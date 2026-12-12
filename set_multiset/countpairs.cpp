#include <bits/stdc++.h>
using namespace std;

int main(){
  int n,k;
  cin>>n>>k;
  set<int>ss;
  for (int i = 0; i < n; i++){
    int x;
    cin>>x;
    ss.insert(x);
  }
  int ans=0;
  for(auto x:ss){
     ans+=ss.count(x-k);
  }
  cout<<ans<<'\n';
  return 0;  
}