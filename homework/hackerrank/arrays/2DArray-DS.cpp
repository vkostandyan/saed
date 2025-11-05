int hourglassAt(const std::vector<std::vector<int>>& v, int row, int col) 
{
    return v[row][col] + v[row][col + 1] + v[row][col + 2]
         + v[row + 1][col + 1] + v[row + 2][col] 
         + v[row + 2][col + 1] + v[row + 2][col + 2];
}

int hourglassSum(std::vector<std::vector<int>> v) 
{
    int max = INT_MIN;

    for (int i = 0; i <= 3; ++i) 
    {
        for (int j = 0; j <= 3; ++j) 
        {
            int sum = hourglassAt(v, i, j);
            if (sum > max)
                max = sum;
        }
    }

    return max;
}