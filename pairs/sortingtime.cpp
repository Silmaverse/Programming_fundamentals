#include <bits/stdc++.h>
using namespace std;
int main(){
  int n;
  cin>>n;
  vector <pair<int,pair<int,int>>>vc;
  for(int i=0;i<n;i++){
    int h,m,s;
    cin>>h>>m>>s;
    vc.push_back({
        h,{m,s}
    });
  }
  sort(vc.begin(),vc.end());
  for (int i = 0; i <n; i++){
    cout<<vc[i].first<<" "<<vc[i].second.first<<" "<<vc[i].second.second<<"\n";
  }
  return 0;  
}