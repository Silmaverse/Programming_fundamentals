#include<bits/stdc++.h>
using namespace std;

int main(){
   long long n,m;
   cin>>n>>m;
   set<long long>r,c;
   for (int i = 0; i <m; i++){
      long long x,y;
      cin>>x>>y;
      r.insert(x);
      c.insert(y);
      cout<<(n-r.size())*(n-c.size())<<" ";  
   }
   
   return 0; 
}