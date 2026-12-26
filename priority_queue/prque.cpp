#include <bits/stdc++.h>
using namespace std;

int main(){
    priority_queue<pair<int,string>>pq;
    map<string,int> latest_prio;
    string com;
  while (cin>>com){
   if(com=="ADD") {
       string id;
       cin>>id;
       int prio;
       cin>>prio;
       pq.push({prio,id});
       latest_prio[id]=prio;
   }else if(com=="CHANGE"){
     string id;
     int prio;
     cin>>id>>prio;
     pq.push({prio,id});
     latest_prio[id]=prio;
   }else{
     while (latest_prio[pq.top().second]!=pq.top().first){
      pq.pop();
     }
     cout<<pq.top().second<<" "<<pq.top().first<<"\n";
     pq.pop();

   }
  }
}