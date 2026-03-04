#include <bits/stdc++.h>
using namespace std;
#define int long long

int flag[200010];
int32_t main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin >> t; 
    while(t--){
        int n;
        cin >> n;
        int cnt=0;
        int cur=(1<<n)-1;
        cout << cur << " ";
        flag[cur]=1;
        cur=(cur>>1);
        while(cur!=0){
            for(int i=0;i<(1<<cnt);i++){
                cout << (cur|(i<<(n-cnt))) << ' ';
                flag[(cur|(i<<(n-cnt)))]=1;
                //cout << (i<<(n-cnt)) << " ";
            }
            //cout << '\n';
            cnt++;
            cur=(cur>>1);
        }
        for(int i=0;i<(1<<n);i++){
            if(flag[i]==0)cout << i << " ";
            flag[i]=0;
        }
        cout << '\n';
    }




    return 0;
}