#include <bits/stdc++.h>
using namespace std;

int main(){
  int n,k;
  cin>>n>>k;
  vector<int>vc(n);
  for (int i = 0; i <n; i++){
    cin>>vc[i];
  }
  priority_queue<int,vector<int>,greater<int>>pc;
  for (int i = 0; i <k; i++){
    pc.push(vc[i]);
  }
  cout<<pc.top()<<"\n";
  for (int i = k; i <n; i++){
    if(pc.top()<vc[i]){
        pc.pop();
        pc.push(vc[i]);
    }
    cout<<pc.top()<<"\n";
  }
    
  return 0;  
}