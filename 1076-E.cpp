#include <bits/stdc++.h>
using namespace std;
#define int long long

int a[300010];
int flag[300010];
int dp[300010];
int32_t main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        for(int i=1;i<=n;i++){
            cin >> a[i];
            flag[a[i]]=1;
            dp[i]=1e18;
        }
        for(int i=n;i>=1;i--){
            if(flag[i]){
                dp[i]=1;
                for(int j=i;j<=n/i;j++){
                    dp[j*i]=min(dp[j]+1,dp[j*i]);
                }
            }
        }
        for(int i=1;i<=n;i++){
            if(dp[i]==1e18)cout << -1 << " ";
            else cout << dp[i] << " ";
            flag[i]=0;
        }
        cout << '\n';
    }
    return 0;
}