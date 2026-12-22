#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> a(n);
        for(auto &i : a) cin >> i;
        int mx = 0;
        for(auto i : a){
            mx=max(mx,i);
        }
        int cnt=0;
        for(auto i : a){
            if(i==mx) cnt++;
        }
        if(cnt==1){
            if(a[0]==mx || a[n-1]==mx) cout << mx-1 << endl;
            else cout << mx-2 << endl;
        }
        else{
            if(a[0]==mx || a[n-1]==mx) cout << mx-1 << endl;
            else cout << mx-2 << endl;
            
        }
    }
}
