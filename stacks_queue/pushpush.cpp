#include <bits/stdc++.h>
using namespace std;

int main(){
   int n;
   cin>>n;
   deque<int>dq;
   for (int i = 0; i <n; i++){
       int x;
       cin>>x;
     if(i%2==0){
        dq.push_back(x);
     }else{
       dq.push_front(x); 
     }
   }
   if(n%2==0){
     for(int i=0;i<n;i++){
       cout<<dq[i]<<" ";   
     }
   }else{
     for(int i=n-1;i>=0;i--){
       cout<<dq[i]<<" ";
     }
   }
   return 0; 
}