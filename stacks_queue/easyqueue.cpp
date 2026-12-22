#include <bits/stdc++.h>
using namespace std;

int main(){
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin>>t;
  queue<int>qu;
  while (t--){
    int type;
    cin>>type;
    if(type==1){
      int x;
      cin>>x;
      qu.push(x);  
    }else if(type==2){
       if(!qu.empty()){
         qu.pop();
       } 
    }else if(type==3){
       if(qu.empty()){
         cout<<"Empty!\n";
       }else{
           cout<<qu.front()<<"\n"; 
        } 
    }
  }
    
  return 0;  
}