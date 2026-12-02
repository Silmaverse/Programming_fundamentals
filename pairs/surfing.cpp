#include <bits/stdc++.h>
using namespace std;
int main(){
 int t;
 cin>>t;
 while (t--){
   int n,m,l;
   cin>>n>>m>>l;
   int ans=0,k=1; 
   vector<pair<pair<int,int>,int>>vp;
   for (int i = 0; i < n; i++){
     int l,r;
     cin>>l>>r;
     vp.push_back({{l,r},0});
   }
   for (int i = 0; i<m; i++){
     int x,v;
     cin>>x>>v;
     vp.push_back({{x,v},1});
   }
   sort(vp.begin(),vp.end());
   multiset<int,greater<int>>ms;
   for(const auto [p,c]:vp){
     if(c==0){
        int dis=p.second-p.first+2;
        while (k<dis){
            if(ms.empty()){
                ans=-1;
                break;
            }
            k+=*ms.begin();
            ms.erase(ms.begin());
            ans++;
        }
     }else{
        ms.insert(p.second);
     }
     if(ans==-1) break;
   }
    cout<<ans<<endl;
 }
 
 return 0;   
}