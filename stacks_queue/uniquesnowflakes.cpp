#include <bits/stdc++.h>
using namespace std;


int main(){
  int t;
  cin>>t;
  while (t--){
   set<int>st;
   queue<int>qp;
   int n;
   cin>>n;
   int ans=0;
    for(int i=0;i<n;i++){
      int x;
      cin>>x;
      while(st.count(x)){
        st.erase(qp.front());
        qp.pop();
      }
      st.insert(x);
      qp.push(x);
      ans=max(ans,(int)qp.size());
    }
    cout<<ans<<"\n";
  }
  return 0; 
}