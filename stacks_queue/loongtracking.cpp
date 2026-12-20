#include <bits/stdc++.h>
using namespace std;

int main(){
  int n,q;
  cin>>n>>q;
  deque<pair<int,int>> dq;
  for (int i = 1; i <=n; i++){
    dq.push_back({i,0});
  }
  while (q--){
    int t;
    cin>>t;
    if(t==1){
       char c;
       cin>>c;
       int x=dq.front().first;
       int y =dq.front().second;
       if(c=='L') dq.push_front({x-1,y});
       if(c=='R') dq.push_front({x+1,y});
       if(c=='U') dq.push_front({x,y+1});
       if(c=='D') dq.push_front({x,y-1}); 
    }else{
        int p;
        cin>>p;
        p--;
        cout<<dq[p].first<<" "<<dq[p].second<<"\n";
    }   
  }
  
  
  return 0;  
}