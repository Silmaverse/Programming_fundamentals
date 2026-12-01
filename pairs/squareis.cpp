#include <bits/stdc++.h>
using namespace std;
int main(){
  int t;
  cin>>t;
  while (t--){
    int a,b,c,d;
    pair<int,int>r1,r2;
    cin>>a>>b;
    cin>>c>>d;
    r1=make_pair(a,b);
    r2=make_pair(c,d);
    int mx1=max(r1.first,r1.second); 
    int mx2=max(r2.first,r2.second);
    int mn1=min(r1.first,r1.second);
    int mn2=min(r2.first,r2.second);
    if(mx1==mx2 && mn1+mn2==mx1){
       cout<<"Yes\n"; 
    }else{
       cout<<"No\n";  
    }
  }
  
  return 0;  
}