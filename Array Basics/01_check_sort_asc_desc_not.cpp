#include <bits/stdc++.h>

using namespace std;

int checkSort(vector<int> arr)
{
    int size = arr.size();
    int order = 0;
    bool flag = false;
    for (int i = 0; i < size - 1; i++)
    {
        if (arr[i] > arr[i + 1])
        {
            order = 1;
        }
        else
        {
            order = 0;
            flag = true;
            break;
        }
    }
    if (flag)
    {
        for (int i = 0; i < size - 1; i++)
        {
            if (arr[i] < arr[i + 1])
            {
                order = -1;
            }
            else
            {
                order = 0;
                break;
            }
        }
    }
    return order;
}

int main()
{
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;
    vector<int> arr(n);
    cout << "Enter the elements of the array: \n";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int order = checkSort(arr);
    if(order == -1)
    {
        cout << "Array is sorted in ascending order";
    }
    else if(order == 1)
    {
        cout << "Array is sorted in descending order";
    }
    else
    {
        cout << "Array is not sorted";
    }

    return 0;
}