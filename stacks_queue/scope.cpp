#include <bits/stdc++.h>
using namespace std;

int main(){
  string ss;
  cin>>ss;
  stack<char>goodstr;
  set<char>uniquestr;
  bool ans=true;
  for(auto x:ss){
    if(x=='('){
      goodstr.push(x);
    }else if(x==')'){
      while (!goodstr.empty() && goodstr.top()!='('){
        uniquestr.erase(goodstr.top());
        goodstr.pop();
      }
      if(!goodstr.empty() && goodstr.top()=='('){
        goodstr.pop();
      }
    }else{
      if(uniquestr.count(x)){
        ans=false;
        break;
      }else{
        goodstr.push(x);
        uniquestr.insert(x);
      }
    }
  }
  if(ans)cout<<"Yes\n";
  else cout<<"No\n";
  return 0;  
} 