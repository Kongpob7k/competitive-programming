#include <bits/stdc++.h>
using namespace std;

int a[110][110];
int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int cnt=1,mx=0;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                a[i][j]=cnt;
                cnt++;
            }
        }
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                mx=max(mx,a[i][j]+a[i-1][j]+a[i][j-1]+a[i+1][j]+a[i][j+1]);
            }
        }
        cout << mx << '\n';
    }

    return 0;
}