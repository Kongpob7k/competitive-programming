#include <bits/stdc++.h>
using namespace std;
#define int long long

pair<int,int> a[200010];
int32_t main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int sum=0;
        int sumeven=0;
        vector<int>v;
        for(int i=1;i<=n;i++){
            int x;
            cin >> x;
            if(x%2)v.push_back(x);
            else sumeven+=x;
        }
        sort(v.begin(),v.end(),greater<int>());
        if(v.size()>0){
            sum+=sumeven;
            int sz=ceil(1.0*v.size()/2);
            
            for(int i=0;i<sz;i++)sum+=v[i];
            
            cout << sum << '\n';
        }
        else{
            cout << 0 << '\n';
        }
    }
    
    return 0;
}