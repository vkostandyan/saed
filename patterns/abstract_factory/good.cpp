#include <iostream>
#include <memory>

class Chair {
public:
    virtual ~Chair() = default;
    virtual void show() const = 0;
};

class Sofa {
public:
    virtual ~Sofa() = default;
    virtual void show() const = 0;
};

class CoffeeTable {
public:
    virtual ~CoffeeTable() = default;
    virtual void show() const = 0;
};

class ModernChair : public Chair {
public:
    void show() const override { std::cout << "Modern chair\n"; }
};

class ModernSofa : public Sofa {
public:
    void show() const override { std::cout << "Modern sofa\n"; }
};

class ModernCoffeeTable : public CoffeeTable {
public:
    void show() const override { std::cout << "Modern coffee table\n"; }
};

class VintageChair : public Chair {
public:
    void show() const override { std::cout << "Vintage chair\n"; }
};

class VintageSofa : public Sofa {
public:
    void show() const override { std::cout << "Vintage sofa\n"; }
};

class VintageCoffeeTable : public CoffeeTable {
public:
    void show() const override { std::cout << "Vintage coffee table\n"; }
};

class FurnitureFactory {
public:
    virtual ~FurnitureFactory() = default;
    virtual std::unique_ptr<Chair> makeChair() const = 0;
    virtual std::unique_ptr<Sofa> makeSofa() const = 0;
    virtual std::unique_ptr<CoffeeTable> makeCoffeeTable() const = 0;
};

class ModernFactory : public FurnitureFactory {
public:
    std::unique_ptr<Chair> makeChair() const override {
        return std::make_unique<ModernChair>();
    }
    std::unique_ptr<Sofa> makeSofa() const override {
        return std::make_unique<ModernSofa>();
    }
    std::unique_ptr<CoffeeTable> makeCoffeeTable() const override {
        return std::make_unique<ModernCoffeeTable>();
    }
};

class VintageFactory : public FurnitureFactory {
public:
    std::unique_ptr<Chair> makeChair() const override {
        return std::make_unique<VintageChair>();
    }
    std::unique_ptr<Sofa> makeSofa() const override {
        return std::make_unique<VintageSofa>();
    }
    std::unique_ptr<CoffeeTable> makeCoffeeTable() const override {
        return std::make_unique<VintageCoffeeTable>();
    }
};

void furnishRoom(const FurnitureFactory& factory) {
    auto chair = factory.makeChair();
    auto sofa = factory.makeSofa();
    auto table = factory.makeCoffeeTable();

    chair->show();
    sofa->show();
    table->show();
}

int main() {
    std::cout << "Modern room:\n";
    ModernFactory modern;
    furnishRoom(modern);

    std::cout << "\nVintage room:\n";
    VintageFactory vintage;
    furnishRoom(vintage);

    return 0;
}
