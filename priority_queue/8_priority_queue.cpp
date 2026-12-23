#include <bits/stdc++.h>
using namespace std;

int main(){

  ios::sync_with_stdio(false);
  cin.tie(nullptr);

 int t;
 cin>>t;
 while (t--){
  int n;
  cin>>n;
  priority_queue<int>pq;
  for(int i=0;i<n;i++){
    int a;
    cin>>a;
    pq.push(a);
  }
  while (!pq.empty()){
    int maxval= pq.top();
    pq.pop();
    cout<<maxval<<" ";
    maxval=maxval/2;
    if(maxval>0){
        pq.push(maxval);
    } 
  }
  
 }
 
 return 0; 
}