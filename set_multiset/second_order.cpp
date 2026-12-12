#include <bits/stdc++.h>
using namespace std;

int main(){
  int n;
  cin>>n;
  set<int>st;
  for (int i = 0; i <n; i++){
     int x;
     cin>>x;
     st.insert(x);
  }
  if(st.size()==1) cout<<"NO\n";
  else{ 
    auto it=next(st.begin(),1);
    cout<<*it;
  } 
  return 0; 
}