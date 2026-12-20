#include <iostream>
#include <memory>
#include <string>
#include <utility>

class Drink {
public:
    virtual ~Drink() = default;
    virtual std::string description() const = 0;
    virtual double cost() const = 0;
};

class Coffee : public Drink {
public:
    std::string description() const override { return "Coffee"; }
    double cost() const override { return 2.0; }
};

class MilkDecorator : public Drink {
    std::unique_ptr<Drink> drink;

public:
    explicit MilkDecorator(std::unique_ptr<Drink> drink) : drink(std::move(drink)) {}

    std::string description() const override { return drink->description() + ", milk"; }
    double cost() const override { return drink->cost() + 0.5; }
};

class SugarDecorator : public Drink {
    std::unique_ptr<Drink> drink;

public:
    explicit SugarDecorator(std::unique_ptr<Drink> drink) : drink(std::move(drink)) {}

    std::string description() const override { return drink->description() + ", sugar"; }
    double cost() const override { return drink->cost() + 0.25; }
};

void show(const Drink& drink) {
    std::cout << drink.description() << ": $" << drink.cost() << "\n";
}

int main() {
    std::unique_ptr<Drink> drink = std::make_unique<Coffee>();
    show(*drink);

    drink = std::make_unique<MilkDecorator>(std::move(drink));
    show(*drink);

    drink = std::make_unique<SugarDecorator>(std::move(drink));
    show(*drink);

    return 0;
}
