#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
    int t;
    cin >> t;
    while(t--){
        ll n;
        ll s;
        cin >> n >> s;
        ll sum=n*(n+1);
        sum/=2;
        if(sum>s){
             cout << -1 << endl;
             continue;
        }
        vector<ll> di;
        for(ll i=1;i<=n;i++) di.push_back(i);
        ll tim = (s-sum)/n;
        ll rem = (s-sum)%n;
        for(ll i=0;i<n;i++) di[i]+=tim;
        for(ll i=n-1;i>=n-rem;i--) di[i]++;
        for(int i=0;i<n;i++) cout << di[i] << " ";
        cout << endl;
    }
}
