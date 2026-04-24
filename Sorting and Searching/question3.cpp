#include<bits/stdc++.h>
using namespace std;
 
 
int main(){
    int n,x;
    cin >> n >> x;
    vector<int> a(n);
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }
    sort(a.begin(),a.end());
    int i = 0 ,j = n-1,c = n,ans = 0;
    while(i < j){
        if(a[i] + a[j] <= x){
            ans++;
            i++;
            j--;
            c-=2;
        }else if(a[i] + a[j] > x){
            j--;
        }else{
            i++;
        }
    }
    cout << ans + c << endl;
    return 0;
}