#include <iostream>
#include <string>
#include <utility>

class Pizza {
    std::string size;
    std::string crust;
    std::string sauce;
    bool cheese;
    bool pepperoni;
    bool mushrooms;
    bool olives;

public:
    Pizza(std::string size, std::string crust, std::string sauce,
          bool cheese, bool pepperoni, bool mushrooms, bool olives)
        : size(std::move(size)), crust(std::move(crust)), sauce(std::move(sauce)),
          cheese(cheese), pepperoni(pepperoni), mushrooms(mushrooms), olives(olives) {}

    void show() const {
        std::cout << "Size: " << size << ", crust: " << crust << ", sauce: " << sauce << "\n";
        std::cout << std::boolalpha
                  << "Cheese: " << cheese << ", pepperoni: " << pepperoni
                  << ", mushrooms: " << mushrooms << ", olives: " << olives << "\n";
    }
};

int main() {
    Pizza margherita("Large", "Thin", "Tomato", true, false, false, true);
    margherita.show();

    std::cout << "\n";

    Pizza broken("", "", "", false, false, false, false);
    broken.show();

    return 0;
}
