#include <bits/stdc++.h>
using namespace std;

int main(){
 int t;
 cin>>t;
 while (t--){
   int n;
   cin>>n;
   multiset<long long>ss;
   long long ans=0;
   for(int i=0;i<n;i++){
     int x;
     cin>>x;
     ss.insert(x); 
   } 
   while (ss.size()>1){
     long long x=*ss.begin();
     ss.erase(ss.begin());
     long long y=*ss.begin();
     ss.erase(ss.begin());
     ans+=x+y;
     ss.insert(x+y);
   }
   cout<<ans<<"\n";
 }
 
 return 0;   
}