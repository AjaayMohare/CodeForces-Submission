#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
    ll t;
    cin >> t;
    while(t--){
        ll n;
        cin >> n;
        vector<ll> v(n),l(n),r(n);
        for(int i=0;i<n;i++) cin >> v[i];
        bool ok=1;
        for(int i=1;i<n;i++){
            if(abs(v[i]-v[i-1])>1) ok=0;
        }
        if(!ok){
            cout << -1 << endl;
            continue;
        }
        for(int i=0;i<n;i++){
            if(i>0 && v[i]+i==v[i-1]+i-1) l[i]=l[i-1];
            else l[i]=i;
        }
        for(int i=n-1;i>=0;i--){
            if(i+1<n && v[i]-i==v[i+1]-(i+1)) r[i]=r[i+1];
            else r[i]=i;
        }
        vector<pair<ll,ll>> vp;
        for(int i=0;i<n;i++){
            vp.push_back({l[i],r[i]});
        }
        sort(vp.begin(),vp.end());
        ll cur=0,ans=0,i=0;
        while(cur<n){
            ll mx=-1;
            while(i<n && vp[i].first<=cur){
                mx=max(mx,vp[i].second);
                i++;
            }
            if(mx<cur){
                ok=0;
                break;
            }
            ans++;
            cur=mx+1;
        }
        if(ok) cout << ans << endl;
        else cout << -1 << endl;
    }
}
