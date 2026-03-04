#include <bits/stdc++.h>
using namespace std;
#define int long long


int32_t main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin >> t;
    while(t--){
        int a,b,ans=-1;
        cin >> a >> b;
        vector<int>test = {1,b};
        if(b%2==0){
            test.push_back(2);
            test.push_back(b/2);
        }
        for(auto e:test){
            if(e==0||b%e!=0)continue;
            int val = a*e+b/e;
            if(val%2==0)ans=max(ans,val);
        }
        cout << ans << '\n';
    }
    
    return 0;
}