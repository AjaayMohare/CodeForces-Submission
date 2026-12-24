#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
    ll t;
    cin >> t;
    while(t--){
        ll n;
        cin >> n;
        map<pair<ll,ll>,ll> mp;
        ll cur=1,pr=0,ans=0;
        mp[{1,0}]=1;
        for(int i=0;i<n;i++){
            char ch;
            cin >> ch;
            if(ch=='S'){
                cur=-cur;
                pr=-pr;
            }
            else{
                ll x;
                cin >> x;
                pr+=2*x;
            }
            ans+=mp[{cur,pr}];
            mp[{cur,pr}]++;
        }
        cout << ans << endl;
    }
}
