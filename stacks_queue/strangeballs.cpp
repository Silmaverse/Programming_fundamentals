#include <bits/stdc++.h>
using namespace std;

int main(){
 int n;
 cin>>n;
 stack<pair<int,int>> balls;
 int ans=0;
 int cnt=1;
 for (int i = 0; i <n; i++){
   int x;
   cin>>x;
   ans++;
   if(balls.empty()){
     balls.push({x,1});
     cout<<ans<<"\n";
   }else{
     auto[y,cnt]=balls.top();
     if(y==x){
       cnt++;
       balls.pop();
       if(cnt==x){
         ans-=x;
       }else{
         balls.push({x,cnt});
       } 
     }else{
       balls.push({x,1}); 
     }
     cout<<ans<<"\n";
   }
 }
 return 0;   
}