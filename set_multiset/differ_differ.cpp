#include <bits/stdc++.h>
using namespace std;

int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  set<int>st;
  int n;
  cin>>n;
  while (n--){
    int x;
    cin>>x;
    st.insert(x);
  }
  cout<<st.size()<<"\n";
  return 0;  
}