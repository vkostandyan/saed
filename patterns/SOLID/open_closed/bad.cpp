#include <iostream>

enum class Method { Standard, Express, Overnight };

class ShippingCalculator {
public:
    double cost(Method method, double weight) const {
        if (method == Method::Standard) {
            return 5.0 + 0.5 * weight;
        }
        if (method == Method::Express) {
            return 10.0 + 1.0 * weight;
        }
        if (method == Method::Overnight) {
            return 25.0 + 2.0 * weight;
        }
        return 0.0;
    }
};

int main() {
    ShippingCalculator calculator;

    std::cout << "Standard: $" << calculator.cost(Method::Standard, 4.0) << "\n";
    std::cout << "Express: $" << calculator.cost(Method::Express, 4.0) << "\n";
    std::cout << "Overnight: $" << calculator.cost(Method::Overnight, 4.0) << "\n";

    return 0;
}
