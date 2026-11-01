#include <iostream>
#include <string>

class ModernChair {
public:
    void show() const { std::cout << "Modern chair\n"; }
};

class ModernSofa {
public:
    void show() const { std::cout << "Modern sofa\n"; }
};

class VintageChair {
public:
    void show() const { std::cout << "Vintage chair\n"; }
};

class VintageSofa {
public:
    void show() const { std::cout << "Vintage sofa\n"; }
};

int main() {
    std::string style = "vintage";

    if (style == "modern") {
        ModernChair chair;
        ModernSofa sofa;
        chair.show();
        sofa.show();
    } else {
        VintageChair chair;
        ModernSofa sofa;
        chair.show();
        sofa.show();
    }

    return 0;
}
