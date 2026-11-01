#include <iostream>
#include <memory>
#include <vector>

class Enemy {
protected:
    int health;

public:
    explicit Enemy(int health) : health(health) {}
    virtual ~Enemy() = default;

    void setHealth(int value) { health = value; }

    virtual std::unique_ptr<Enemy> clone() const = 0;
    virtual void show() const = 0;
};

class Zombie : public Enemy {
    int speed;

public:
    Zombie(int health, int speed) : Enemy(health), speed(speed) {}

    std::unique_ptr<Enemy> clone() const override {
        return std::make_unique<Zombie>(*this);
    }

    void show() const override {
        std::cout << "Zombie (health: " << health << ", speed: " << speed << ")\n";
    }
};

class Dragon : public Enemy {
    int fireDamage;

public:
    Dragon(int health, int fireDamage) : Enemy(health), fireDamage(fireDamage) {}

    std::unique_ptr<Enemy> clone() const override {
        return std::make_unique<Dragon>(*this);
    }

    void show() const override {
        std::cout << "Dragon (health: " << health << ", fire damage: " << fireDamage << ")\n";
    }
};

int main() {
    std::vector<std::unique_ptr<Enemy>> enemies;
    enemies.push_back(std::make_unique<Zombie>(100, 2));
    enemies.push_back(std::make_unique<Dragon>(500, 80));

    std::vector<std::unique_ptr<Enemy>> copies;
    for (const auto& enemy : enemies) {
        copies.push_back(enemy->clone());
    }

    copies[0]->setHealth(1);

    std::cout << "--- Originals ---\n";
    for (const auto& enemy : enemies) enemy->show();

    std::cout << "\n--- Clones ---\n";
    for (const auto& copy : copies) copy->show();

    return 0;
}
