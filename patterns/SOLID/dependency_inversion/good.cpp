#include <iostream>
#include <memory>
#include <string>
#include <utility>

class Storage {
public:
    virtual ~Storage() = default;
    virtual void store(const std::string& data) = 0;
};

class DiskStorage : public Storage {
public:
    void store(const std::string& data) override {
        std::cout << "Disk: " << data << "\n";
    }
};

class CloudStorage : public Storage {
public:
    void store(const std::string& data) override {
        std::cout << "Cloud: " << data << "\n";
    }
};

class UsbStorage : public Storage {
public:
    void store(const std::string& data) override {
        std::cout << "USB: " << data << "\n";
    }
};

class BackupService {
    std::unique_ptr<Storage> storage;

public:
    explicit BackupService(std::unique_ptr<Storage> storage)
        : storage(std::move(storage)) {}

    void backup(const std::string& data) {
        storage->store(data);
    }
};

int main() {
    BackupService toDisk(std::make_unique<DiskStorage>());
    BackupService toCloud(std::make_unique<CloudStorage>());
    BackupService toUsb(std::make_unique<UsbStorage>());

    toDisk.backup("family_photos.zip");
    toCloud.backup("family_photos.zip");
    toUsb.backup("family_photos.zip");

    return 0;
}
