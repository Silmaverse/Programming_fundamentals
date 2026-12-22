#include <bits/stdc++.h>
using namespace std;

int main(){
  int n,m;
  cin>>n>>m;
  queue<int>q;
  bool ans=true;
  for(int j=0;j<m;j++){
    int k;
    cin>>k;
    if(j%2==0){
      for(int i=0;i<k;i++){
            int a;
            cin>>a;
            q.push(a);
      }
    }else{
        for(int i=0;i<k;i++){
            int a;
            cin>>a;
            if(a!=q.front()){
                ans=false;
                break;  
            }
        q.pop();
      }
    }
  }
  if(ans) cout<<"Yes\n";
  else cout<<"No\n";
  return 0;  
}