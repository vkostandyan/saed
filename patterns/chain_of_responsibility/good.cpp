#include <iostream>

struct Withdrawal {
    bool cardActive;
    int balance;
    int amount;
};

class Check {
    Check* next = nullptr;

protected:
    virtual bool verify(const Withdrawal& request) const = 0;

public:
    virtual ~Check() = default;

    void setNext(Check& check) { next = &check; }

    bool handle(const Withdrawal& request) const {
        if (!verify(request)) {
            return false;
        }
        return next == nullptr || next->handle(request);
    }
};

class CardCheck : public Check {
protected:
    bool verify(const Withdrawal& request) const override {
        if (!request.cardActive) {
            std::cout << "Card is blocked\n";
            return false;
        }
        return true;
    }
};

class BalanceCheck : public Check {
protected:
    bool verify(const Withdrawal& request) const override {
        if (request.balance < request.amount) {
            std::cout << "Not enough money\n";
            return false;
        }
        return true;
    }
};

class LimitCheck : public Check {
protected:
    bool verify(const Withdrawal& request) const override {
        if (request.amount > 500) {
            std::cout << "Daily limit exceeded\n";
            return false;
        }
        return true;
    }
};

void withdraw(const Check& chain, const Withdrawal& request) {
    if (chain.handle(request)) {
        std::cout << "Money given\n";
    }
}

int main() {
    CardCheck card;
    BalanceCheck balance;
    LimitCheck limit;

    card.setNext(balance);
    balance.setNext(limit);

    std::cout << "Valid request:\n";
    withdraw(card, {true, 1000, 200});

    std::cout << "Blocked card:\n";
    withdraw(card, {false, 1000, 200});

    std::cout << "Too little money:\n";
    withdraw(card, {true, 100, 200});

    std::cout << "Over the limit:\n";
    withdraw(card, {true, 1000, 700});

    return 0;
}
