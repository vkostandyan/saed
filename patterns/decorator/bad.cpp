#include <iostream>
#include <string>

class Coffee {
public:
    virtual ~Coffee() = default;
    virtual std::string description() const { return "Coffee"; }
    virtual double cost() const { return 2.0; }
};

class CoffeeWithMilk : public Coffee {
public:
    std::string description() const override { return "Coffee, milk"; }
    double cost() const override { return 2.5; }
};

class CoffeeWithSugar : public Coffee {
public:
    std::string description() const override { return "Coffee, sugar"; }
    double cost() const override { return 2.25; }
};

class CoffeeWithMilkAndSugar : public Coffee {
public:
    std::string description() const override { return "Coffee, milk, sugar"; }
    double cost() const override { return 2.75; }
};

void show(const Coffee& coffee) {
    std::cout << coffee.description() << ": $" << coffee.cost() << "\n";
}

int main() {
    show(Coffee());
    show(CoffeeWithMilk());
    show(CoffeeWithSugar());
    show(CoffeeWithMilkAndSugar());

    return 0;
}
