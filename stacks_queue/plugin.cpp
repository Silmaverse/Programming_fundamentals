#include <bits/stdc++.h>
using namespace std;

int main(){
  stack <char>st;
  string text;
  cin>>text;
  for(char c:text){
    if(st.empty()) st.push(c);
    else{
        char top=st.top();
        if(top==c) st.pop();
        else st.push(c);
    }

  }
  stack<char>temp;
  while (!st.empty()){
    temp.push(st.top());
    st.pop();
  }
  while (!temp.empty()){
    cout<<temp.top();
    temp.pop();
  }
  
  return 0;  
}