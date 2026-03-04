#include <bits/stdc++.h>
using namespace std;
#define int long long

int a[200010],b[200010];
int32_t main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin >> t;
    while(t--){

        int n;
        cin >> n;
        for(int i=1;i<=n;i++)cin >> a[i];
        for(int j=1;j<=n;j++){
            cin >> b[j];
            b[j]+=b[j-1];
        }
        sort(a+1,a+n+1);
        int mx=0;
        for(int i=1;i<=n;i++){
            int x=a[i];
            int cnt=n-i+1;
            int idx=upper_bound(b+1,b+n,cnt)-b;
            if(b[idx]>cnt)idx--;
            //cout << idx << " ";
            mx=max(mx,x*idx);
        }
        cout << mx << '\n';
    }
    return 0;
}