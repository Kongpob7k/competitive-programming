#include <bits/stdc++.h>
using namespace std;
#define int long long

int a[200010];
int32_t main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin >> t; 
    while(t--){
        int n;
        cin >> n;
        for(int i=1;i<=n;i++){
            cin >> a[i];
        }
        int sum=0,mn=1e18;
        for(int i=2;i<=n;i++){
            sum+=abs(a[i]-a[i-1]);
        }
        for(int i=1;i<=n;i++){
            if(i==1)mn=min(mn,sum-abs(a[i]-a[i+1]));
            else if(i==n)mn=min(mn,sum-abs(a[i]-a[i-1]));
            else{
                mn=min(mn,sum-abs(a[i]-a[i+1])-abs(a[i]-a[i-1])+abs(a[i-1]-a[i+1]));
            }
        }
        cout << mn << '\n';
    }



    return 0;
}