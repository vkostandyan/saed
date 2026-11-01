#include <iostream>
#include <string>

class DiskStorage {
public:
    void store(const std::string& data) {
        std::cout << "Disk: " << data << "\n";
    }
};

class BackupService {
    DiskStorage storage;

public:
    void backup(const std::string& data) {
        storage.store(data);
    }
};

int main() {
    BackupService service;
    service.backup("family_photos.zip");

    return 0;
}
