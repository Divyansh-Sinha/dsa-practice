#include <bits/stdc++.h>

using namespace std;

bool binarySearch (int l, int r ,int search, vector<int> &arr)
{
    while (l <= r)
    {
        int mid = l + (r - l) /2;
        if(search == arr[mid])
            return true;
        else if(search < arr[mid])
            r = mid - 1;
        
        else
            l = mid + 1;
    }
    return false;
    
}

bool checkPairBinary(vector<int> &arr,int target)
{
    sort(arr.begin(), arr.end());
    int l = 0; int r = arr.size();
    while(l < r)
    for(int i=0;i<arr.size();i++){
        int search =  target -  arr[i];
        if(binarySearch(l , r-1 ,  search , arr)){
            cout << "Pair found: " << arr[i] << " and " << search << endl;
            return true;
        }
    }

    return false;
}

bool checkPairTwoPointer(vector<int> &arr, int target)
{
    sort(arr.begin(),arr.end());
    int l = 0;
    int r = arr.size() - 1;
    while(l<r)
    {
        if(arr[l] + arr[r] == target)
        {
            cout << "Pair found: " << arr[l] << " and " << arr[r] << endl;
            return true;
        }
        if(arr[l] + arr[r] > target)
        {
            r--;
        }
        else
        {
            l++;
        }
    }
    return false;
}

bool checkPairMap(vector<int> &arr, int target)
{
    unordered_set<int> st;
    int l = 0;
    while(l < arr.size())
    {
        int comp = target - arr[l];
        if(st.find(comp) != st.end())
            return true;
        st.insert(arr[l]);
        l++;
        
    }
    return false;
}


int main()
{

    // Give me input to check if there is a pair in array that sums to a target value
    vector<int> arr = {1, 2, 3, 4, 5, 6};
    int target = 10;
    if (checkPairBinary(arr, target))
    {
        cout << "There is a pair that sums to " << target << " using binary search" <<endl;
    }
    else
    {
        cout << "No pair found that sums to " << target << endl;
    }

    if (checkPairTwoPointer(arr, target))
    {
        cout << "There is a pair that sums to " << target << " using two pointer" <<endl;
    }
    else
    {
        cout << "No pair found that sums to " << target << endl;
    }

    if (checkPairMap(arr, target))
    {
        cout << "There is a pair that sums to " << target << " using map" <<endl;
    }
    else
    {
        cout << "No pair found that sums to " << target << endl;
    }

    return 0;
}
