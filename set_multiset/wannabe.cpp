#include <bits/stdc++.h>
using namespace std;

int main(){
  int n;
  cin>>n;
  int p,q;
  cin>>p;
  set<int>st;
  for (int i = 0; i <p; i++){
    int x;
    cin>>x;
    st.insert(x);
  }
  cin>>q; 
  for (int i = 0; i <q; i++){
    int x;
    cin>>x;
    st.insert(x);
  }
  if(st.size()==n) cout<<"I become the guy.\n";
  else cout<<"Oh, my keyboard!\n";  
}