#include<bits/stdc++.h>

using namespace std;

int main(){
    string str;
    int k;
    cin >> str;
    cin >> k;
    int size = str.size();
    for(int i = 0; i < size; i += 2 * k)
    {
        int l = i;
        int r = min(i+k-1, size-1);
        // reverse(str.begin() + l, str.begin() + r + 1);
        while(l<r)
            {
                char temp = str[l];
                str[l] = str[r];
                str[r] = temp;
                l++;
                r--;
            }
    }
    cout << str << endl;
}