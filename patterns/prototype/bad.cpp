#include <iostream>
#include <string>
#include <utility>
#include <vector>

class Enemy {
public:
    virtual ~Enemy() = default;
    virtual void show() const = 0;
};

class Zombie : public Enemy {
public:
    int health;
    int speed;

    Zombie(int health, int speed) : health(health), speed(speed) {}

    void show() const override {
        std::cout << "Zombie (health: " << health << ", speed: " << speed << ")\n";
    }
};

class Dragon : public Enemy {
public:
    int health;
    int fireDamage;

    Dragon(int health, int fireDamage) : health(health), fireDamage(fireDamage) {}

    void show() const override {
        std::cout << "Dragon (health: " << health << ", fire damage: " << fireDamage << ")\n";
    }
};

int main() {
    std::vector<Enemy*> enemies = {new Zombie(100, 2), new Dragon(500, 80)};
    std::vector<Enemy*> copies;

    for (Enemy* enemy : enemies) {
        if (auto* zombie = dynamic_cast<Zombie*>(enemy)) {
            copies.push_back(new Zombie(zombie->health, zombie->speed));
        } else if (auto* dragon = dynamic_cast<Dragon*>(enemy)) {
            copies.push_back(new Dragon(dragon->health, dragon->fireDamage));
        }
    }

    for (Enemy* copy : copies) copy->show();

    for (Enemy* enemy : enemies) delete enemy;
    for (Enemy* copy : copies) delete copy;

    return 0;
}
