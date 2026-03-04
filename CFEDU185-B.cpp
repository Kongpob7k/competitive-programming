#include <bits/stdc++.h>
using namespace std;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int>v;
        priority_queue<int>pq;
        for(int i=1;i<=n;i++){
            int x;
            cin >> x;
            if(x!=0)pq.push(x);
        }
        int sum=0;
        for(int i=0;i<n-1;i++){
            int x=pq.top();
            pq.pop();
            x--;
            if(x>0)pq.push(x);
        }
        cout << pq.size() << '\n';
    }

    return 0;
}