#include<bits/stdc++.h>
using namespace std;
 
 
int main(){
    int n,m,k;
    cin >> n >> m >> k;
    vector<int>students(n),appartments(m);
    for(int i =0;i<n;i++) cin >> students[i];
    for(int i =0;i<m;i++) cin >> appartments[i];
    sort(students.begin(),students.end());
    sort(appartments.begin(),appartments.end());
    int i =0,j=0,ans = 0;
    while(i < n && j < m){
        if(abs(students[i] - appartments[j]) <= k){
            ans++;
            i++;
            j++;
        }else if(students[i] < appartments[j] -k){
            i++;
        }else{
            j++;
        }
    }
    cout << ans << endl;
    return 0;
}