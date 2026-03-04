#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin >> t;
    while(t--){
        int k,x;
        cin >> k >> x;
        while(k--){
            x=x*2;
        }
        cout << x << '\n';
    }
    
    return 0;
}