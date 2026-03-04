#include <bits/stdc++.h>
using namespace std;
#define int long long

int a[200010];
int flag[200010];
int cnt[200010];
int32_t main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin >> t;
    while(t--){
        int n,k;
        cin >> n >> k;
        vector<int>v;
        for(int i=1;i<=n;i++){
            cin >> a[i];
            if(flag[a[i]]==0)v.push_back(a[i]);
            flag[a[i]]++;
        }
        int can=1;
        for(auto e:v){
            if(flag[e]%k!=0){
                can=0;
            }
        }
        if(can==0)cout << 0 << '\n';
        else{
            int sum=0;
            deque<int>dq;
            for(int i=1;i<=n;i++){
                cnt[a[i]]++;
                //cout << a[i] << " " << cnt[a[i]] << 
                while(!dq.empty()&&cnt[a[i]]>flag[a[i]]/k){
                    //sum++;
                    cnt[dq.front()]--;
                    dq.pop_front();
                }
                dq.push_back(a[i]);
                int sz=dq.size();
                //cout << sz << '\n';
                sum+=sz;
            }
            cout << sum << '\n';
        }
        
        for(auto e:v){
            flag[e]=0;
            cnt[e]=0;
        }
          
    }
    
    return 0;
}