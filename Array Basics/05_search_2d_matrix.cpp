#include <bits/stdc++.h>

using namespace std;

bool binarySearch(vector<int> array, int n)
{
    int left = 0;
    int right = array.size() - 1;
    while (left <= right)
    {
        int mid = (left + right) / 2;
        if (array[mid] == n)
            return true;
        else if (n > array[mid])
            left = mid + 1;
        else
            right = mid - 1;
    }
    return false;
}
bool searchMatrix(vector<vector<int>> &matrix, int target)
{
    int n = matrix.size();
    int m = matrix[0].size();
    cout << "Size of the matrix" << n << endl;
    cout << "Size of the first row" << m << endl;

    for (int i = 0; i < n; i++)
    {
        if (target >= matrix[i][0] && target <= matrix[i][m - 1])
        {
            return binarySearch(matrix[i], target);
        }
    }

    return false;
}

int main()
{
    // Create a 2d vector having only one element

    vector<vector<int>> matrix = {{1,3}};
    int target = 3;
    if (searchMatrix(matrix, target))
    {
        cout << "Element found" << endl;
    }
    else
    {
        cout << "Element not found" << endl;
    }

    return 0;
}