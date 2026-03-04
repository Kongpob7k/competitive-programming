#include <bits/stdc++.h>
using namespace std;
#define int long long


int a[200010];
int32_t main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        for(int i=1;i<=n;i++){
            int x;
            cin >> x;
            cout << (n-x+1) << " ";
        }
        cout << '\n';
    }
    
    return 0;
}