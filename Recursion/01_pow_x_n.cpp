#include<bits/stdc++.h>
using namespace std;

double powerHelper(double x, int n, double ans) {
    if(x == 0) return 0;
    if(n == 0) return 1;
    if( n == 1) return x;
    if(n > 1) {
        ans = x * powerHelper(x, n-1, ans);
        return ans;
    }
    if(n < 0) {
        ans = powerHelper(x, n+1, ans) / x;
        return ans;
    }
    return ans;
}

double myPow(double x, int n) {
        
    return powerHelper(x, n, 1);
}

int main() {
	// your code goes here
    double x;
    int n;
    cin >> x >> n;
    cout << myPow(x, n);
	return 0;
}
