#include <bits/stdc++.h>
using namespace std;

int main(){
  while (1){
  
      
      int n,m;
      cin>>n>>m;
      if(n==0 && m==0){
          return 0;
        }
        set <int>st;
        while (n--){
            int val;
            cin>>val;
            st.insert(val);
        }
        int ans=0;
        while (m--){
            int val;
            cin>>val;
            auto it =st.find(val);
            if(it!=st.end()){
                ans++;
            }
        }
        cout<<ans<<"\n";

    }
}