#include <bits/stdc++.h>
using namespace std;

int main(){
  int t;
  cin>>t;
  while (t--){
      int n;
      cin>>n;
      multiset<pair<int,int>> ss;
   for (int i = 0; i<n; i++){
    int a,b;
    cin>>a>>b;
    auto it=ss.find({b,a});
    if(it==ss.end()){
      ss.insert({a,b});  
    }else{
      ss.erase(it);  
    }
   }
   if(ss.size()==0) cout<<"YES\n";
   else cout<<"NO\n"; 
  }
  
  return 0;  
}