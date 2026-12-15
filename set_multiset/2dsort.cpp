#include <bits/stdc++.h>
using namespace std;

struct comparator{
    bool operator()(const pair<int,int> &f,const pair<int,int> &s)const{
      if(f.first!=s.first) return f.first<s.first;  
      return f.second>s.second;
    }
};

int main(){
 ios_base::sync_with_stdio(false);
 cin.tie(nullptr);

  int t;
  cin>>t;
  while (t--){
    int n;
    cin>>n;
    multiset<pair<int,int>,comparator>ss;
    for (int i = 0; i<n; i++){
      int x,y;
      cin>>x>>y;  
      ss.insert(make_pair(x,y));
    }

    for(auto [x,y]:ss){
      cout<<x<<" "<<y<<"\n";  
    }
    
  }
  
  return 0;  
}