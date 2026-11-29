#include <bits/stdc++.h>
using namespace std;
int main(){
  int t;
  cin>>t;
  while (t--){
    int n;
    cin>>n;
    vector<int> ara(n);
    for(int i=0;i<n;i++){
      cin>>ara[i];
    }
    long long sum=0;
    map<long long,long long> pref;
    bool flag=0;
    pref[0]=1;
    for (int i = 0; i <n; i++){
      int x;
      ara[i]*=((i%2)?-1:1);
      sum+=ara[i];
      if(pref[sum]){
        flag=1;
      }
      pref[sum]++;
    }
    if(flag) cout<<"Yes\n";
    else cout<<"No\n";
  }
  return 0;  
}