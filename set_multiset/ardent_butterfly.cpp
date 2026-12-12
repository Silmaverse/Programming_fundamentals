#include <bits/stdc++.h>
using namespace std;

int main(){
  int n;
  set<int>st;  
  cin>>n;
  while (n--){
    int x;
    cin>>x;
    st.insert(x);
  }
  int m;
  cin>>m;
  for (int i = 0; i < m; i++){
    int x;
    cin>>x;
    auto it=st.find(x);
    if(it!=st.end()){
       cout<<"YES\n";  
    }else{
      cout<<"NO\n";   
    }
  }
  
  return 0;  
}