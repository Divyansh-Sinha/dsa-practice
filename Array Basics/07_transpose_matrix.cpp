#include <bits/stdc++.h>

using namespace std;

void transposeMatrix(vector<vector<int>> &matrix)
{
    int n = matrix.size();
    int m = matrix[0].size();

    for(int i= 0 ; i < n ; i++)
    {
        for(int j = i+1; j < m ; j++)
        {
            int temp = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = temp;
        }
    }

    for(int i = 0 ; i < n ; i++)
    {
        for(int j = 0 ; j < m ; j++)
        {
            cout << matrix[i][j];
        }
        cout << endl;
    }
}

int main(){
    vector<vector<int>> matrix = {{1,2,3},{4,5,6},{7,8,9}};

    transposeMatrix(matrix);


}