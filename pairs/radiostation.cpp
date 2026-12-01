#include <bits/stdc++.h>
using namespace std;
int main(){
  int n,m;
  cin>>n>>m;
  map<string,string>ips;
  while (n--){
    string name,ip;
    cin>>name>>ip;
    pair<string ,string> nameip;
    nameip=make_pair(ip,name);
    ips.insert(nameip);
  }
  for (int i = 0; i <m; i++){
    string name,ip;
    cin>>name>>ip;
    ip.pop_back();
    auto it =ips.find(ip);
    cout<< name<<" "<<ip<<";" <<" #"<<it->second<<"\n";  
    
  }
  
  
  return 0;  
}