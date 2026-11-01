#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

class PizzaBuilder;

class Pizza {
    friend class PizzaBuilder;

    std::string size;
    std::string crust;
    std::string sauce = "None";
    std::vector<std::string> toppings;

    Pizza() = default;

public:
    void show() const {
        std::cout << "Size: " << size << ", crust: " << crust << ", sauce: " << sauce << "\n";
        std::cout << "Toppings: ";
        if (toppings.empty()) {
            std::cout << "None";
        }
        for (std::size_t i = 0; i < toppings.size(); ++i) {
            std::cout << (i > 0 ? ", " : "") << toppings[i];
        }
        std::cout << "\n";
    }
};

class PizzaBuilder {
    Pizza pizza;

public:
    PizzaBuilder& withSize(const std::string& size) {
        pizza.size = size;
        return *this;
    }

    PizzaBuilder& withCrust(const std::string& crust) {
        pizza.crust = crust;
        return *this;
    }

    PizzaBuilder& withSauce(const std::string& sauce) {
        pizza.sauce = sauce;
        return *this;
    }

    PizzaBuilder& addTopping(const std::string& topping) {
        pizza.toppings.push_back(topping);
        return *this;
    }

    Pizza build() const {
        if (pizza.size.empty() || pizza.crust.empty()) {
            throw std::invalid_argument("Pizza needs a size and a crust");
        }
        return pizza;
    }
};

int main() {
    Pizza margherita = PizzaBuilder()
        .withSize("Large")
        .withCrust("Thin")
        .withSauce("Tomato")
        .addTopping("Cheese")
        .addTopping("Olives")
        .build();

    Pizza plain = PizzaBuilder()
        .withSize("Small")
        .withCrust("Thick")
        .build();

    std::cout << "--- Margherita ---\n";
    margherita.show();

    std::cout << "\n--- Plain ---\n";
    plain.show();

    try {
        Pizza broken = PizzaBuilder().withSauce("BBQ").build();
        broken.show();
    } catch (const std::exception& error) {
        std::cout << "\nError: " << error.what() << "\n";
    }

    return 0;
}
