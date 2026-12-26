#include <bits/stdc++.h>
using namespace std;

int main(){
  int n,k;
  cin>>n>>k;
  priority_queue<int,vector<int>,greater<int>>cookies;
  for (int i = 0; i <n; i++){
   int x;
   cin>>x; 
   cookies.push(x);
  }
  int op=0;
  while(cookies.top()<k){
    if(cookies.size()==1){
      cookies.pop();
      break;  
    }
    int a=cookies.top();
    cookies.pop();
    int b= cookies.top();
    cookies.pop();
    int newval=a*1+b*2;
    cookies.push(newval);
    op++;
  }
  if(cookies.size()==0) cout<<-1<<"\n";
  else cout<<op<<"\n";
  return 0;  
}