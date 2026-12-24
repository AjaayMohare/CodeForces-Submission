#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
    ll t;
    cin >> t;
    while(t--){
        ll a,d,l,r,k;
        cin >> a >> d >> l >> r >> k;
        ll cur=a;
        for(int i=1;i<=k;i++){
            if(cur>=l && cur<=r) cur=r+1;
            if(i==k) cout << cur << endl;
            cur+=d;
        }
    }
}
