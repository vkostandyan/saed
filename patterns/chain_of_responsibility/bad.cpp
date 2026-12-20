#include <iostream>

struct Withdrawal {
    bool cardActive;
    int balance;
    int amount;
};

bool canWithdraw(const Withdrawal& request) {
    if (!request.cardActive) {
        std::cout << "Card is blocked\n";
        return false;
    }
    if (request.balance < request.amount) {
        std::cout << "Not enough money\n";
        return false;
    }
    if (request.amount > 500) {
        std::cout << "Daily limit exceeded\n";
        return false;
    }
    return true;
}

int main() {
    std::cout << "Valid request:\n";
    if (canWithdraw({true, 1000, 200})) std::cout << "Money given\n";

    std::cout << "Blocked card:\n";
    if (canWithdraw({false, 1000, 200})) std::cout << "Money given\n";

    std::cout << "Too little money:\n";
    if (canWithdraw({true, 100, 200})) std::cout << "Money given\n";

    std::cout << "Over the limit:\n";
    if (canWithdraw({true, 1000, 700})) std::cout << "Money given\n";

    return 0;
}
