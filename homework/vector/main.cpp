#include <iostream>
#include <cstring>

template <typename T>
class MyVector {
private:
    T* data;
    size_t size;
    size_t capacity;

    void resize(size_t newCap) 
    {
        T* newData = new T[newCap];
        for (size_t i = 0; i < size; ++i)
            newData[i] = data[i];
        delete[] data;
        data = newData;
        capacity = newCap;
    }

public:
    MyVector() : data(0), size(0), capacity(0) {}
    
    ~MyVector() { delete[] data; }

    void push_back(const T& value) 
    {
        if (size == capacity)
            resize(capacity == 0 ? 1 : capacity * 2);
        data[size++] = value;
    }

    void pop_back() 
    {
        if (size > 0)
            --size;
    }

    size_t size() const { return size; }

    size_t capacity() const { return capacity; }

    T& operator[](size_t index) { return data[index]; }

    const T& operator[](size_t index) const { return data[index]; }

    void clear() { size = 0; }
};

int main() {
    MyVector<int> v;
    for (int i = 0; i < 10; ++i)
        v.push_back(i);
    for (size_t i = 0; i < v.size(); ++i)
        std::cout << v[i] << " ";
    return 0;
}
