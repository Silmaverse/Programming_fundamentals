#include <bits/stdc++.h>
using namespace std;

int main(){
 
  ios::sync_with_stdio(false);  
  cin.tie(nullptr);
  
  int q;
  cin>>q;
  set<int>st;
  while (q--){
   int type,x;
   cin>>type>>x;
   if(type==1){
    st.insert(x);
   }else if(type==2){
     st.erase(x);
   }else{
     auto it=st.find(x);
     if(it!=st.end()){
        cout<<"Yes\n";
     }else{
       cout<<"No\n"; 
     }
   }
  }
  return 0; 
}