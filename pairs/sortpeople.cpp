#include <bits/stdc++.h>
using namespace std;
int main(){
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin>>n;
  vector<pair<pair<string,string>,int>>namedate;
  for (int i = 0; i <n; i++){
    string name,surname;
    int dob;
    cin>>name>>surname>>dob;
    namedate.push_back({{surname,name},-dob});
  }
  sort(namedate.begin(),namedate.end());
  for (const auto & entry:namedate){
    cout<<entry.first.second<<" "<<entry.first.first <<" "<<-entry.second<<"\n";
  }
  

  return 0;  
}