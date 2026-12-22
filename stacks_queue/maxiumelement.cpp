#include <bits/stdc++.h>
using namespace std;

int main(){
  int n;
  cin>>n;
  stack<int>st;
  stack<int>maxst;
  while (n--){
    int type;
    cin>>type;
    if(type==1){
      int x;
      cin>>x;
      st.push(x);    
      if(maxst.empty() || x>=maxst.top()){
        maxst.push(x);
      }else{
        maxst.push(maxst.top());
      }
    }else if(type==2){
       st.pop();
       maxst.pop();
    }else{
      cout<<maxst.top()<<"\n";
    }
  }
  return 0;  
}