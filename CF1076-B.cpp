#include <bits/stdc++.h>
using namespace std;

int a[200010];
int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        for(int i=1;i<=n;i++)cin >> a[i];
        for(int i=1;i<=n;i++){
            if(a[i]!=n-i+1){
                int ptr1=i,ptr2=0;
                for(int j=i;j<=n;j++){
                    if(a[j]==n-i+1){
                        ptr2=j;
                        break;
                    }
                }
                while(ptr1<ptr2){
                    swap(a[ptr1],a[ptr2]);
                    ptr1++;
                    ptr2--;
                }
                break;
            }
        }
        for(int i=1;i<=n;i++)cout << a[i] << " ";
        cout << '\n';
    }
    return 0;
}