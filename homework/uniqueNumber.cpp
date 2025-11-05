#include <iostream>

int main()
{
    int arr[] = {1, 2, 3, 4, 5, 4, 3, 2, 1};
    const int size = sizeof(arr) / sizeof(arr[0]);

    int result = 0;
    for (int i = 0; i < size; ++i)
        result ^= arr[i];

    std::cout << result << std::endl;
    return 0;
}
