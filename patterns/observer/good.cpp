#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

class Subscriber {
public:
    virtual ~Subscriber() = default;
    virtual void update(const std::string& video) = 0;
};

class PhoneApp : public Subscriber {
public:
    void update(const std::string& video) override {
        std::cout << "Phone notification: new video '" << video << "'\n";
    }
};

class EmailList : public Subscriber {
public:
    void update(const std::string& video) override {
        std::cout << "Email sent: new video '" << video << "'\n";
    }
};

class VideoChannel {
    std::vector<Subscriber*> subscribers;

public:
    void subscribe(Subscriber& subscriber) {
        subscribers.push_back(&subscriber);
    }

    void unsubscribe(Subscriber& subscriber) {
        subscribers.erase(
            std::remove(subscribers.begin(), subscribers.end(), &subscriber),
            subscribers.end());
    }

    void upload(const std::string& video) {
        std::cout << "Channel uploaded '" << video << "'\n";
        for (Subscriber* subscriber : subscribers) {
            subscriber->update(video);
        }
    }
};

int main() {
    PhoneApp phone;
    EmailList email;
    VideoChannel channel;

    channel.subscribe(phone);
    channel.subscribe(email);
    channel.upload("Design Patterns Intro");

    std::cout << "\nEmail list unsubscribed\n";
    channel.unsubscribe(email);
    channel.upload("SOLID Explained");

    return 0;
}
