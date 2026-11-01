#include <iostream>
#include <memory>
#include <stdexcept>
#include <string>
#include <utility>
#include <vector>

class Document {
protected:
    std::string title;

public:
    explicit Document(std::string title) : title(std::move(title)) {}
    virtual ~Document() = default;

    virtual void read() const {
        std::cout << "Reading " << title << "\n";
    }

    virtual void save() const {
        std::cout << "Saving " << title << "\n";
    }
};

class TextDocument : public Document {
public:
    using Document::Document;
};

class ArchivedDocument : public Document {
public:
    using Document::Document;

    void save() const override {
        throw std::logic_error(title + " is archived and cannot be saved");
    }
};

void saveAll(const std::vector<std::unique_ptr<Document>>& documents) {
    for (const auto& document : documents) {
        document->save();
    }
}

int main() {
    std::vector<std::unique_ptr<Document>> documents;
    documents.push_back(std::make_unique<TextDocument>("notes.txt"));
    documents.push_back(std::make_unique<ArchivedDocument>("2019_report.txt"));
    documents.push_back(std::make_unique<TextDocument>("todo.txt"));

    try {
        saveAll(documents);
    } catch (const std::exception& error) {
        std::cout << "Error: " << error.what() << "\n";
    }

    return 0;
}
