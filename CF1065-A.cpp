#include <bits/stdc++.h>
using namespace std;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        if(n%2==1)cout << 0 << '\n';
        else if(n==2)cout << 1 << '\n';
        else cout << n/4+1 << '\n'; 
    }





    return 0;
}