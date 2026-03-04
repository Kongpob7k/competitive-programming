#include <bits/stdc++.h>
using namespace std;
#define int long long

int a[200010];
int b[200010];
int32_t main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin >> t;
    while(t--){
        int n,k;
        cin >> n >> k;
        priority_queue<int>pq;
        for(int i=1;i<=n;i++){
            cin >> a[i];
            pq.push(a[i]);
        }
        for(int i=1;i<=n;i++)cin >> b[i];
        sort(b+1,b+n+1);
        int ans=0;
        for(int i=1;i<=n;i++){
            if(pq.empty())continue;
            while(!pq.empty()){
                int cur=(b[i]+1)*pq.top()+b[i];
                pq.pop();
                if(cur<=k){
                    ans++;
                    break;
                }
            }
            
        }
        cout << ans << '\n';
    }

    return 0;
}