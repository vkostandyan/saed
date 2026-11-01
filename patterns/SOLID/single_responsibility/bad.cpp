#include <iostream>
#include <string>
#include <utility>

class Article {
    std::string title;
    std::string body;

public:
    Article(std::string title, std::string body)
        : title(std::move(title)), body(std::move(body)) {}

    std::string toHtml() const {
        return "<h1>" + title + "</h1><p>" + body + "</p>";
    }

    void saveToFile() const {
        std::cout << "Saving '" << title << "' to disk\n";
    }

    void publish() const {
        std::cout << "Publishing '" << title << "' to the website\n";
    }
};

int main() {
    Article article("Design Patterns", "Patterns solve common problems.");

    std::cout << article.toHtml() << "\n";
    article.saveToFile();
    article.publish();

    return 0;
}
