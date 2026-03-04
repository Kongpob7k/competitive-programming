#include <bits/stdc++.h>
using namespace std;
#define int long long

int a[200010];
int32_t main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin >> t; 
    while(t--){
        int n,mn=1e18,ans=1e18;
        cin >> n;
        for(int i=1;i<=n;i++){
            cin >> a[i];
            mn=min(mn,a[i]);
        }
        for(int i=1;i<=n;i++){
            if(mn!=a[i]){
                ans=min(ans,a[i]-mn);
            }
        }
        if(ans<mn)cout << mn << '\n';
        else cout << ans << '\n';
    }




    return 0;
}