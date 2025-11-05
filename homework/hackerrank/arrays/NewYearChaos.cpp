void minimumBribes(vector<int> v) 
{
    int bribes = 0;
    bool flag = false;
    int size = v.size();

    for (int i = size - 1; i >= 0; i--) 
    {
        if (v[i] - (i + 1) > 2) {
            flag = true;
            break;
        }
        for (int j = max(0, v[i] - 2); j < i; j++) 
        {
            if (v[j] > v[i])
                bribes++;
        }
    }
    if (flag)
        cout << "Too chaotic" << endl;
    else
        cout << bribes << endl;
}