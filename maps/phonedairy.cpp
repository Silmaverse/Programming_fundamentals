#include <bits/stdc++.h>
using namespace std;
int main(){
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);  
  int n;
  cin>>n;
  map<string ,int>phonedirection;
  for (int i=0;i<n;i++){
    string name;
    int phone;
    cin>>name>>phone;
    phonedirection[name]=phone;
  }
  string name;
  while(cin>>name){
    auto it=phonedirection.find(name);
    if(it==phonedirection.end()){
       cout<<"Not found\n"; 
    }
    else{
      cout<< name<<"="<<phonedirection[name]<<"\n"; 
    }
  }
  return 0;  
}