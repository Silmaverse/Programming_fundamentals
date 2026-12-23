#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
   int t;
   cin>>t;
   while (t--){
    int n;
    cin>>n;
    priority_queue< ll ,vector<ll>,greater<ll>> pq;
    for (int i = 0; i < n; i++){
        int x;
        cin>>x;
        pq.push(x);
    }
    ll ans=0;
    while (pq.size()>1){
      long long x=pq.top();
      pq.pop();
      long long y=pq.top();
      pq.pop();
      ans+=x+y;
      pq.push(x+y);
    }
    cout<<ans<<"\n";
   }
   return 0; 
}