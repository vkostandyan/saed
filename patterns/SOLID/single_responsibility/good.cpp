#include <iostream>
#include <string>
#include <utility>

class Article {
    std::string title;
    std::string body;

public:
    Article(std::string title, std::string body)
        : title(std::move(title)), body(std::move(body)) {}

    const std::string& getTitle() const { return title; }
    const std::string& getBody() const { return body; }
};

class HtmlFormatter {
public:
    std::string format(const Article& article) const {
        return "<h1>" + article.getTitle() + "</h1><p>" + article.getBody() + "</p>";
    }
};

class FileStorage {
public:
    void save(const Article& article) const {
        std::cout << "Saving '" << article.getTitle() << "' to disk\n";
    }
};

class WebPublisher {
public:
    void publish(const Article& article) const {
        std::cout << "Publishing '" << article.getTitle() << "' to the website\n";
    }
};

int main() {
    Article article("Design Patterns", "Patterns solve common problems.");

    HtmlFormatter formatter;
    FileStorage storage;
    WebPublisher publisher;

    std::cout << formatter.format(article) << "\n";
    storage.save(article);
    publisher.publish(article);

    return 0;
}
