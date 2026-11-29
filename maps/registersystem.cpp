#include <bits/stdc++.h>
using namespace std;

int main(){
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin>>n;
  map<string,int>regi;
  while(n--){
     string name;
     cin>>name;
     auto it=regi.find(name);
     if(it==regi.end()){
       cout<<"OK"<<endl;
       regi[name]=1; 
     }else{
         cout<<name<<regi[name]<<endl;
         regi[name]+=1;
     }
  }
  return 0;  
}