#include <bits/stdc++.h>

using namespace std;

unordered_map<int, int> countUniqueDuplicate(vector<int> arr)
{
    unordered_map<int, int> mp;
    for (int i = 0; i < arr.size(); i++)
    {
        mp[arr[i]]++;
    }
    return mp;
}

int main()
{
    vector<int> arr = {1,2,3,1,2,3,5};
    unordered_map<int, int> mp = countUniqueDuplicate(arr);
    for (auto it : mp)
    {
        cout << "Frequency of " << it.first << " is " << it.second << endl;
    }
    int uni = 0, dup = 0;
    for (auto it : mp)
    {
        if (it.second > 1)
        {
            dup++;
        }
        else
        {
            uni++;
        }
    }
    cout << "Number of unique elements are " << uni << endl;
    cout << "Number of duplicate elements are " << dup << endl;


    return 0;
}