#include <iostream>
#include <memory>
#include <string>
#include <utility>
#include <vector>

class OrgUnit {
public:
    virtual ~OrgUnit() = default;
    virtual int totalSalary() const = 0;
    virtual void print(int indent = 0) const = 0;
};

class Worker : public OrgUnit {
    std::string name;
    int salary;

public:
    Worker(std::string name, int salary) : name(std::move(name)), salary(salary) {}

    int totalSalary() const override { return salary; }

    void print(int indent = 0) const override {
        std::cout << std::string(indent, ' ') << name << " (" << salary << ")\n";
    }
};

class Department : public OrgUnit {
    std::string name;
    std::vector<std::unique_ptr<OrgUnit>> members;

public:
    explicit Department(std::string name) : name(std::move(name)) {}

    void add(std::unique_ptr<OrgUnit> member) {
        members.push_back(std::move(member));
    }

    int totalSalary() const override {
        int total = 0;
        for (const auto& member : members) total += member->totalSalary();
        return total;
    }

    void print(int indent = 0) const override {
        std::cout << std::string(indent, ' ') << name << " [" << totalSalary() << "]\n";
        for (const auto& member : members) member->print(indent + 2);
    }
};

int main() {
    auto engineering = std::make_unique<Department>("Engineering");
    engineering->add(std::make_unique<Worker>("Anna", 4000));
    engineering->add(std::make_unique<Worker>("Karen", 3500));

    auto design = std::make_unique<Department>("Design");
    design->add(std::make_unique<Worker>("Mariam", 3000));

    Department company("Company");
    company.add(std::move(engineering));
    company.add(std::move(design));
    company.add(std::make_unique<Worker>("Lilit", 6000));

    company.print();
    std::cout << "Total salary: " << company.totalSalary() << "\n";

    return 0;
}
