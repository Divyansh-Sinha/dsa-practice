#include <bits/stdc++.h>

using namespace std;

bool checkPairMap(vector<int> &arr, int target)
{
    unordered_set<int> st;
    int l = 0;
    while (l < arr.size() - 1)
    {
        int comp = target - (arr[l] + arr[l + 1]);
        if (st.find(comp) != st.end())
        {
            cout << "Pair found: " << arr[l] << "," << arr[l+1] << " and " << comp << endl;
            return true;
        }
        st.insert(arr[l++]);
    }
    return false;
}

int main()
{
    vector<int> arr = {1, 2, 3, 4, 5, 6};
    int target = 6;
    if (checkPairMap(arr, target))
    {
        cout << "There is a pair that sums to " << target << " using map" << endl;
    }
    else
    {
        cout << "No pair found that sums to " << target << endl;
    }
    return 0;
}