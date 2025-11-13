#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    for(int i = n-1 ; i>=0; i--)
    {
        for(int l = 0; l<n-i; l++)
        {
            cout << " ";
        }
        for(int j = (i * 2 )+ 1; j>0; j--)
        {
            cout << "*";
        }
        for(int r = 0; r<n-i; r++)
        {
            cout << " ";
        }
        cout <<endl;
    }
}