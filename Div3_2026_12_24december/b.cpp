#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
    ll t;
    cin >> t;
    while(t--){
        ll n,m;
        cin >> n >> m;
        vector<string> v(n);
        vector<pair<ll,ll>> vp;
        for(int i=0;i<n;i++){
            cin >> v[i];
            ll cnt=0;
            for(int j=0;j<m;j++){
                if(v[i][j]=='#') cnt++;
            }
            vp.push_back({cnt,i});
        }
        sort(vp.begin(),vp.end());
        bool ok=1;
        for(int i=1;i<n;i++){
            ll x=vp[i-1].second;
            ll y=vp[i].second;
            for(int j=0;j<m;j++){
                if(v[x][j]=='#' && v[y][j]=='.'){
                    ok=0;
                }
            }
        }
        if(ok) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
}
