#include<bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7; 
 
int main(){
    int n;
    cin >> n;
    vector<string> arr(n);
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    vector<vector<int>>dp(n,vector<int>(n,0));
    if(arr[n-1][n-1] == '.') dp[n-1][n-1] = 1;
    else dp[n-1][n-1] = 0;
    for(int i = n-1;i>=0;i--){
        for(int j = n-1;j>=0;j--){
            if(i == n-1 && j == n-1) continue;
            if(arr[i][j] == '*') dp[i][j] = 0;
            else{
                int ans1 = i + 1 < n ? dp[i + 1][j] : 0;
                int ans2 = j + 1 < n ? dp[i][j + 1] : 0;
                dp[i][j] = (ans1 + ans2) % MOD;
            }
        }
    }
    cout << dp[0][0] << endl;

    return 0;
}