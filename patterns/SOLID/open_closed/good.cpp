#include <iostream>
#include <memory>
#include <string>
#include <vector>

class ShippingMethod {
public:
    virtual ~ShippingMethod() = default;
    virtual std::string name() const = 0;
    virtual double cost(double weight) const = 0;
};

class StandardShipping : public ShippingMethod {
public:
    std::string name() const override { return "Standard"; }
    double cost(double weight) const override { return 5.0 + 0.5 * weight; }
};

class ExpressShipping : public ShippingMethod {
public:
    std::string name() const override { return "Express"; }
    double cost(double weight) const override { return 10.0 + 1.0 * weight; }
};

class OvernightShipping : public ShippingMethod {
public:
    std::string name() const override { return "Overnight"; }
    double cost(double weight) const override { return 25.0 + 2.0 * weight; }
};

class DroneShipping : public ShippingMethod {
public:
    std::string name() const override { return "Drone"; }
    double cost(double weight) const override { return 15.0 + 0.8 * weight; }
};

class ShippingCalculator {
public:
    void printCosts(const std::vector<std::unique_ptr<ShippingMethod>>& methods, double weight) const {
        for (const auto& method : methods) {
            std::cout << method->name() << ": $" << method->cost(weight) << "\n";
        }
    }
};

int main() {
    std::vector<std::unique_ptr<ShippingMethod>> methods;
    methods.push_back(std::make_unique<StandardShipping>());
    methods.push_back(std::make_unique<ExpressShipping>());
    methods.push_back(std::make_unique<OvernightShipping>());
    methods.push_back(std::make_unique<DroneShipping>());

    ShippingCalculator calculator;
    calculator.printCosts(methods, 4.0);

    return 0;
}
