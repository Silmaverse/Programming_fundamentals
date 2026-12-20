#include <bits/stdc++.h>
using namespace std;

int main(){
  int n;
  cin>>n;
  vector<int>arr(n+1);
  for (int i =1; i <=n;i++){
    cin>>arr[i];
  }
  stack<int>prevsmall;
  for(int i=1;i<=n;i++){
    
    while (!prevsmall.empty() && arr[prevsmall.top()]>=arr[i]){
       prevsmall.pop();
    }
    if(prevsmall.empty()){
      cout<<0<<" ";  
    }else{
      cout<<prevsmall.top()<<" ";  
    }
      prevsmall.push(i);
  }  
  return 0;  
}