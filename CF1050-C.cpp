#include <bits/stdc++.h>
using namespace std;
#define int long long

pair<int,int> a[200010];
int32_t main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin >> t;
    while(t--){
        int n,m;
        cin >> n >> m;

        for(int i=1;i<=n;i++)cin >> a[i].first >> a[i].second;

        int last=0,ans=0;
        for(int i=1;i<=n;i++){
            int d=a[i].first-1-a[i-1].first;
            ans+=d;
            if((d+last)%2!=a[i].second)ans++;
            last=a[i].second;
        }
        ans+=(m-a[n].first);
        cout << ans << '\n';
    }
    




    return 0;
}