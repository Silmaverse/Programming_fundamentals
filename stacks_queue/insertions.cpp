#include <bits/stdc++.h>
using namespace std;

int main(){
  int n;
  cin>>n;
  string s;
  cin>>s;
  stack<char>st;
  deque<char>ss;
  string temp;
  for(auto x:s){
    if(x=='('){
       st.push(x); 
    }else{
        if(st.empty()){
          ss.push_front('(');  
        }else{
         st.pop();
        }
    }
    // )))())
    // (
    //(((())))()) 
    //
  }

  for (auto x:s){
    ss.push_back(x);
  }
  while (!st.empty()){
    ss.push_back(')');
    st.pop();
  }
  for(auto x:ss){
    cout<<x; 
  }
  cout<<"\n";
  return 0;  
}