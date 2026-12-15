#include <bits/stdc++.h>
using namespace std;

int main(){
  int n,q;
  multiset<int>s2;
  cin>>n>>q;
  for (int i = 0; i <n; i++){
    int x;
    cin>>x;
    s2.insert(x);
  }
  while (q--){
    int t;
    cin>>t;
    if(t==0){
      int x;
      cin>>x;
      s2.insert(x);  
    }else if(t==1){
      int minnum=*(s2.begin());
      s2.erase(s2.begin());  
      cout<<minnum<<"\n";
    }else{
      int maxnum=*prev(s2.end());
      s2.erase(prev(s2.end()));  
      cout<<maxnum<<"\n";
    } 
  }
  return 0;  
}