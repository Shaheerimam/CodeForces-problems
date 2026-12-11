#include <bits/stdc++.h>
/*
|-------------------|
|Solved by,         |
|.  SHAHEER IMAM.   |
|-------------------|
*/
typedef long long ll;
using namespace std;
void solve(){
    ll n,q;
    cin >> n >> q;
    vector<ll> v(n);
    ll sum=0;
    for(auto &i:v){
        cin >> i;
        sum+=i;
    }
    sort(v.begin(),v.end(),greater<ll>());
    vector<ll> pre(n);
    pre[0]=v[0];
    for(int i=1;i<n;i++){
        pre[i]=pre[i-1]+v[i];
    }
    while(q--){
        int val;
        cin >> val;
        if(val>sum){
            cout <<-1 <<endl;
        }else{
            auto it=lower_bound(pre.begin(),pre.end(),val);
            cout << it-pre.begin()+1<<endl;
        }
    }    
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll tc;
    cin >> tc;
    while(tc--){
        solve();
    }
}