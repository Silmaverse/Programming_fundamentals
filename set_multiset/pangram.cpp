#include <bits/stdc++.h>
using namespace std;

int main(){
  int n;
  cin>>n;
  set<char>alpha;
  for (int i = 0; i <n; i++){
    char x;
    cin>>x;
    x=tolower(x);
    alpha.insert(x);
  }
  if(alpha.size()==26) cout<<"YES\n";
  else cout<<"NO\n";
  return 0;  
}