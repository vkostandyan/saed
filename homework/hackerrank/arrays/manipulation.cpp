

long arrayManipulation(int n, std::vector<std::vector<int>> queries) {
    std::vector<long> diff(n + 1, 0);
    
    for (int i = 0; i < queries.size(); i++) 
    {
        int start = queries[i][0];
        int end = queries[i][1];
        int value = queries[i][2];
        
        diff[start] += value;
        if (end + 1 <= n)
            diff[end + 1] -= value;
    }

    long max_sum = LONG_MIN;
    long running_sum = 0;

    for (int i = 1; i <= n; i++) {
        running_sum += diff[i];
        if (running_sum > max_sum)
            max_sum = running_sum;
    }

    return max_sum;
}
