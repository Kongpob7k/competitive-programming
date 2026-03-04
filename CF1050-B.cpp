#include <bits/stdc++.h>
using namespace std;
#define int long long

int ax[201000],ay[200010];
int32_t main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin >> t;
    while(t--){
         int n,m,x,y;
         cin >> n >> m >> x >> y;
         for(int i=1;i<=n;i++){
            cin >> ax[i];
         }
         for(int i=1;i<=m;i++){
            cin >> ay[i];
         }
         cout << n+m << '\n';
    }
    




    return 0;
}