#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
    int t;
    cin >> t;
    while(t--){
        string s;
        cin >> s;
        ll l=1,r=1;
        bool ok=true;
        for(int i=s.size()-1;i>=0;i--){
            if(s[i]=='S'){
                l=2*l+1;
                r=0;
            }
            else{
                if(r!=0 && r<2){
                    ok=false;
                    break;
                }
                l=max(l,1LL*2)+1;
                if(r!=0) r=2*r-1;
            }
        }
        if(!ok) cout << -1 << endl;
        else cout << l << endl;
    }
}
