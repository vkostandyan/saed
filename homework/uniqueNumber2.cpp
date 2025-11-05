    #include <iostream>

    int main()
    {
        int arr[] = {1, 2, 3, 4, 5, 3, 2, 1};
        const int size = sizeof(arr) / sizeof(arr[0]);
        int result = 0;
        for (int i = 0; i < size; ++i)
            result ^= arr[i];
        int first = 0;
        int second = 0;
        const int a = result & -result;
        for (int i = 0; i < size; ++i) 
        {
            if ((arr[i] & a) != 0)  
            {
                first ^= arr[i];
                continue;
            }
            second ^= arr[i];
        }
        std::cout << "first = " << first << "\nsecond = " << second << '\n'; 
        return 0;
    }
