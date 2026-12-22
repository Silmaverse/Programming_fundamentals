#include <bits/stdc++.h>
using namespace std;

int main(){
 

  int t;
  cin>>t;
  stack<int>st;
  while (t--){
    int type;
    cin>>type;
    if(type==1){
      int x;
      cin>>x;
      st.push(x);
    }else if(type==2){
      if(!st.empty()){
        st.pop();  
      }  
    }else if(type==3){
      if(!st.empty()){
        int top=st.top();
        cout<<top<<'\n';  
      }else{
        cout<<"Empty!"<<"\n";
      }  
    }
  }
  
  return 0;  
}