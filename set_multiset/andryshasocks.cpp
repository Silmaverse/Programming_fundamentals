#include <bits/stdc++.h>
using namespace std;

int main(){
  int n;
  cin>>n;
  n=2*n;
  set<int>ss;
  int ans=0;
  while (n--){
    int sock;
    cin>>sock;
    if(ss.count(sock)){
      ss.erase(sock);
    }else{
       ss.insert(sock);
    }if(ss.size()>ans) ans=ss.size();
  } 
  cout<<ans<<"\n";
  return 0;  
}