#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int type;
    set<pair<int,int>>dp;
  while (1){
    cin>>type;
    if(type==0) break;
    else if(type==1){
       int k,p;
       cin>>k>>p;
       dp.insert({p,k});
    }else if(type==2){
      if(dp.size()==0){
        cout<<0<<"\n";
      }else{
          auto it=*dp.rbegin();
          cout<<it.second<<"\n";
          dp.erase(it);
      }  
    }else{
      if(dp.size()==0){
        cout<<0<<"\n";
      }else{
          auto it=*(dp.begin());
          cout<<it.second<<"\n";
          dp.erase(it);
      }  
    }
  }
  return 0;  
}