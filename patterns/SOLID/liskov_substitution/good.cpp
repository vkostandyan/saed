#include <iostream>
#include <memory>
#include <string>
#include <utility>
#include <vector>

class ReadableDocument {
protected:
    std::string title;

public:
    explicit ReadableDocument(std::string title) : title(std::move(title)) {}
    virtual ~ReadableDocument() = default;

    void read() const {
        std::cout << "Reading " << title << "\n";
    }
};

class EditableDocument : public ReadableDocument {
public:
    using ReadableDocument::ReadableDocument;

    void save() const {
        std::cout << "Saving " << title << "\n";
    }
};

class TextDocument : public EditableDocument {
public:
    using EditableDocument::EditableDocument;
};

class ArchivedDocument : public ReadableDocument {
public:
    using ReadableDocument::ReadableDocument;
};

void readAll(const std::vector<std::unique_ptr<ReadableDocument>>& documents) {
    for (const auto& document : documents) {
        document->read();
    }
}

void saveAll(const std::vector<std::unique_ptr<EditableDocument>>& documents) {
    for (const auto& document : documents) {
        document->save();
    }
}

int main() {
    std::vector<std::unique_ptr<ReadableDocument>> readable;
    readable.push_back(std::make_unique<TextDocument>("notes.txt"));
    readable.push_back(std::make_unique<ArchivedDocument>("2019_report.txt"));

    std::vector<std::unique_ptr<EditableDocument>> editable;
    editable.push_back(std::make_unique<TextDocument>("notes.txt"));
    editable.push_back(std::make_unique<TextDocument>("todo.txt"));

    std::cout << "--- Read ---\n";
    readAll(readable);

    std::cout << "\n--- Save ---\n";
    saveAll(editable);

    return 0;
}
