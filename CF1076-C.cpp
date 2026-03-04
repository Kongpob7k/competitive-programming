#include <bits/stdc++.h>
using namespace std;
#define int long long

int a[200010],b[200010],qs[200010];
int32_t main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin >> t;
    while(t--){
        int n,q;
        cin >> n >> q;
        for(int i=1;i<=n;i++)cin >> a[i];
        for(int i=1;i<=n;i++)cin >> b[i];

        for(int i=n;i>=1;i--){
            if(i!=n)a[i]=max({a[i+1],b[i],a[i]});
            if(i==n)a[i]=max(b[i],a[i]);
        }
        for(int i=1;i<=n;i++){
            qs[i]=qs[i-1]+a[i];
        }
        while(q--){
            int l,r;
            cin >> l >> r;
            cout << qs[r]-qs[l-1] << " ";
        }
        cout << '\n';
        for(int i=1;i<=n;i++){
            a[i]=0;
            b[i]=0;
        }
    }
    return 0;
}