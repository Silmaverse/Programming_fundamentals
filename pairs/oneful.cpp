#include <bits/stdc++.h>
using namespace std;
int main(){
  int a,b;
  cin>>a>>b;
  pair<int,int>p2=make_pair(a,b);
  int ans=p2.first+p2.second+(p2.first*p2.second);
  if(ans==111)cout<<"Yes\n";
  else cout<<"No\n";
  return 0;   
}