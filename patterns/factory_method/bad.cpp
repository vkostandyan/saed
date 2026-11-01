#include <iostream>
#include <string>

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

void runExport(const std::string& format, const std::string& data) {
    Exporter* exporter = nullptr;

    if (format == "pdf") {
        exporter = new PdfExporter();
    } else if (format == "csv") {
        exporter = new CsvExporter();
    }

    if (exporter == nullptr) {
        std::cout << "Unknown format: " << format << "\n";
        return;
    }

    exporter->exportData(data);
    delete exporter;
}

int main() {
    runExport("pdf", "sales report");
    runExport("csv", "customer list");
    runExport("json", "settings");

    return 0;
}
