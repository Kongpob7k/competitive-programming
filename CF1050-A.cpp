#include <bits/stdc++.h>
using namespace std;
#define int long long

int a[1010];
int32_t main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin >> t;
    while(t--){
        int x,n;
        cin >> x >> n;
        int sum=0;
        for(int i=1;i<=n;i++){
            if(i%2)sum+=x;
            else sum+=-x;
        }
        cout << sum << '\n';
    }
    




    return 0;
}