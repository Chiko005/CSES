#include<bits/stdc++.h>
using namespace std;
#define ll long long 
 
int main(){
    int n;
    cin >> n;
    ll moves = 0;
    vector<int> a(n);
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }
    for(int i =1;i<n;i++){
        if(a[i] < a[i-1]){
            moves += a[i-1] - a[i];
            a[i] += a[i-1] - a[i];
        }
    }
    cout << moves << endl;
    return 0;
}