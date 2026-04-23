#include<bits/stdc++.h>
using namespace std;
#define ll long long
 
int main(){
    string s;
    cin >> s;
    ll i = 0,j = 1;
    ll maxLength = 1;
    while(j < s.size()){
        if(s[i] == s[j]) {
            j++;
            maxLength = max(maxLength, j - i);
        }
        else {
            i = j;
        }
    }
    cout << maxLength << endl;
    return 0;
}