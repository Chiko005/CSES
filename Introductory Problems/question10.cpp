#include<bits/stdc++.h>
using namespace std;
#define ll long long
 
int main(){
    int n;
    cin >> n;
    ll zeros = 0;
    while(n >= 5){
        zeros += n/5;
        n/= 5;
    }
    cout << zeros << endl;
    return 0;
}