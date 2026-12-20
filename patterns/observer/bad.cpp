#include <iostream>
#include <string>

class PhoneApp {
public:
    void notify(const std::string& video) const {
        std::cout << "Phone notification: new video '" << video << "'\n";
    }
};

class EmailList {
public:
    void notify(const std::string& video) const {
        std::cout << "Email sent: new video '" << video << "'\n";
    }
};

class VideoChannel {
    PhoneApp phone;
    EmailList email;

public:
    void upload(const std::string& video) const {
        std::cout << "Channel uploaded '" << video << "'\n";
        phone.notify(video);
        email.notify(video);
    }
};

int main() {
    VideoChannel channel;

    channel.upload("Design Patterns Intro");

    return 0;
}
