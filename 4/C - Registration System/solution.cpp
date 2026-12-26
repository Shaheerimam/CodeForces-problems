#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define endl "
"
map<string,ll>mp;
void solve(){
    string s;
    cin >> s;
    if(mp[s]==0){
        mp[s]=1;
        cout << "OK"<<endl;
    }else{
        cout<< s<<mp[s]++<<endl;
    }
}
int main(){
    int tc;
    cin >> tc;
    while(tc--){
        solve();
    }
}