#include <bits/stdc++.h>
using namespace std;

int a[200010];
int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin >> t;
    while(t--){
        int n,cnt=0;
        cin >> n;
        for(int i=1;i<=n;i++){
            cin >> a[i];
            if(a[i]==-1)cnt++;
        }
        if(a[1]==-1&&a[n]==-1){
            a[1]=0;
            a[n]=0;
        }
        else if(a[1]==-1)a[1]=a[n];
        else if(a[n]==-1)a[n]=a[1];
        cout << abs(a[n]-a[1]) << '\n';
        for(int i=1;i<=n;i++){
            if(a[i]==-1)a[i]=0;
            cout << a[i] << ' ';
        }
        cout << '\n';
    }

    return 0;
}