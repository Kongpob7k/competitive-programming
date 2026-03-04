#include <bits/stdc++.h>
using namespace std;

int a[101];
int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin >> t;
    while(t--){
        int n,s,x;
        cin >> n >> s >> x;
        int sum=0;
        for(int i=1;i<=n;i++){
            cin >> a[i];
            sum+=a[i];
        }
        if(sum>s)cout << "NO\n";
        else{
            if((sum-s)%x==0)cout << "YES\n";
            else cout << "NO\n";
        }
    }



    return 0;
}