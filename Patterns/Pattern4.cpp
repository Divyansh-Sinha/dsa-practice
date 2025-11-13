#include<bits/stdc++.h>
using namespace std;
// n=4 space = 6
// // 1      1
// // 12    21
// // 123  321
// // 12344321
// n=5 space =8
// 1        1
// 1234554321

// n=6 space=10
// 1          1
// 123456654321

int main()
{

    int  n;
    cin>>n;
    int space =  n*2-2;
    int jTravel = n*2;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=jTravel;j++){
            if(j<=i){
                cout<<j;
            }
            else if(j>i&&j<=space+1){
                cout<<" ";
            }
            else{
                cout<<n*2-j+1;
            }
        
        }
            cout<<endl;
            space=space-1;
            //jTravel=jTravel-2;
    }
    return 0;
}