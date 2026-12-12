#include <bits/stdc++.h>
using namespace std;

int main(){
 ios::sync_with_stdio(false);
 cin.tie(nullptr);   
 int n,m;
  while(cin>>n>>m){
    set<int>s1;
    int val;
    for(int i=0;i<n;i++){
          cin>> val;
          s1.insert(val);
    }
    for(int i=0;i<m;i++){
            int val;
            cin>> val;
            s1.insert(val);
    }      
    for(int x:s1){
      cout<<x<<" ";  
    }
    cout<<endl;
   }  
  return 0;  
}