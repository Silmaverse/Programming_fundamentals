#include <bits/stdc++.h>
using namespace std;

int main(){
  int t;
  cin>>t;
  while(t--){
    int n;
    cin>>n;
    vector<pair<int,int>>vc;
    priority_queue<int,vector<int>,greater<int>>schedule;
    for(int i=0;i<n;i++){
       int ti , ci;
       cin>>ti>>ci; 
       vc.push_back({
         ti,ci 
       });
    }
    sort(vc.begin(),vc.end());
    for (int i = 0; i <n; i++){
      schedule.push(vc[i].second);
      if(vc[i].first<schedule.size()){
        schedule.pop();

      }  
    }
    long long ans=0;
    while (schedule.size()){
       ans+=schedule.top(); 
       schedule.pop();
    }
    cout<<ans<<"\n";
  }
  return 0;   
}