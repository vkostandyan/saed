#include <iostream>
#include <memory>
#include <string>
#include <vector>

class Exporter {
public:
    virtual ~Exporter() = default;
    virtual void exportData(const std::string& data) const = 0;
};

class PdfExporter : public Exporter {
public:
    void exportData(const std::string& data) const override {
        std::cout << "PDF file with: " << data << "\n";
    }
};

class CsvExporter : public Exporter {
public:
    void exportData(const std::string& data) const override {
        std::cout << "CSV file with: " << data << "\n";
    }
};

class JsonExporter : public Exporter {
public:
    void exportData(const std::string& data) const override {
        std::cout << "JSON file with: " << data << "\n";
    }
};

class ExportJob {
public:
    virtual ~ExportJob() = default;
    virtual std::unique_ptr<Exporter> createExporter() const = 0;

    void run(const std::string& data) const {
        auto exporter = createExporter();
        exporter->exportData(data);
    }
};

class PdfJob : public ExportJob {
public:
    std::unique_ptr<Exporter> createExporter() const override {
        return std::make_unique<PdfExporter>();
    }
};

class CsvJob : public ExportJob {
public:
    std::unique_ptr<Exporter> createExporter() const override {
        return std::make_unique<CsvExporter>();
    }
};

class JsonJob : public ExportJob {
public:
    std::unique_ptr<Exporter> createExporter() const override {
        return std::make_unique<JsonExporter>();
    }
};

int main() {
    std::vector<std::unique_ptr<ExportJob>> jobs;
    jobs.push_back(std::make_unique<PdfJob>());
    jobs.push_back(std::make_unique<CsvJob>());
    jobs.push_back(std::make_unique<JsonJob>());

    std::vector<std::string> data = {"sales report", "customer list", "settings"};

    for (std::size_t i = 0; i < jobs.size(); ++i) {
        jobs[i]->run(data[i]);
    }

    return 0;
}
