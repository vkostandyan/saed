#include <iostream>
#include <string>
#include <utility>
#include <vector>

class Worker {
public:
    std::string name;
    int salary;

    Worker(std::string name, int salary) : name(std::move(name)), salary(salary) {}
};

class Department {
public:
    std::string name;
    std::vector<Worker> workers;
    std::vector<Department> subDepartments;

    explicit Department(std::string name) : name(std::move(name)) {}

    int totalSalary() const {
        int total = 0;
        for (const auto& worker : workers) total += worker.salary;
        for (const auto& department : subDepartments) total += department.totalSalary();
        return total;
    }
};

int main() {
    Department engineering("Engineering");
    engineering.workers.push_back(Worker("Anna", 4000));
    engineering.workers.push_back(Worker("Karen", 3500));

    Department company("Company");
    company.workers.push_back(Worker("Lilit", 6000));
    company.subDepartments.push_back(engineering);

    std::cout << "Total salary: " << company.totalSalary() << "\n";

    return 0;
}
