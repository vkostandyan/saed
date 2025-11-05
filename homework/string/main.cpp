#include <iostream>
#include <cstring>

struct dyn_str 
{
    size_t size;
    size_t capacity;
    char* data;
};

union storage 
{
    dyn_str dynamic;
    char small[24];
};

class mystring 
{
private:
    storage buf;
    size_t length;

    bool small_string() const 
    {
        return length <= 23;
    }

public:
    mystring(const char* str) 
    {
        length = std::strlen(str);
        if (small_string()) 
        {
            std::strcpy(buf.small, str);
            buf.dynamic.data = NULL;
        } 
        else 
        {
            buf.dynamic.size = length;
            buf.dynamic.capacity = length;
            buf.dynamic.data = new char[length + 1];
            std::strcpy(buf.dynamic.data, str);
        }
    }

    ~mystring() 
    {
        if (!small_string() && buf.dynamic.data != NULL) 
        {
            delete[] buf.dynamic.data;
        }
    }

    void print() const 
    {
        if (small_string())
            std::cout << buf.small << std::endl;
        else
            std::cout << buf.dynamic.data << std::endl;
    }

    void where() const 
    {
        if (small_string())
            std::cout << "Saved in Stack (SSO)" << std::endl;
        else
            std::cout << "Saved in Heap" << std::endl;
    }
};

int main() 
{
    char text[100];
    std::cout << "Enter Text: ";
    std::cin.getline(text, sizeof(text));

    mystring str(text);
    str.print();
    str.where();

    return 0;
}
