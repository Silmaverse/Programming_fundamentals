#include <bits/stdc++.h>
using namespace std;

int main(){

 ios_base::sync_with_stdio(false);
 cin.tie(nullptr);

  int n,m;
  cin>>n;
  vector<int>arr(n);
  for (int i = 0; i <n; i++){
    cin>>arr[i];
  }
  set<int>st;
  cin>>m;
  for (int i = 0; i <m; i++){
    int x;
    cin>>x;
    st.insert(x);
  }
  vector<int>ans;
  for(int i =0;i<n;i++){
     if(st.count(arr[i])==0){
       ans.push_back(arr[i]); 
     }   
  }
  cout<<ans.size()<<"\n";
  for(auto x:ans){
   cout<<x<<" "; 
  }
  cout<<"\n";
  return 0;  
}