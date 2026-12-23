#include <bits/stdc++.h>
using namespace std;

int main(){
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);


  int n,m;
  cin>>n>>m;
  vector<queue<int>>cylinder(m);
  for(int j=0;j<m;j++){
    int k;
    cin>>k;
    for(int i=0;i<k;i++){
      int a;
      cin>>a;
      cylinder[j].push(a);
    }
  }
  // at_front[c] holds up to 2 cylinder indices whose front ball has color c
  vector<vector<int>>at_front(n+1);
  queue<int>can_pop;
  //colors currently at the front of 2 cylinders
  auto check_front=[&](int j){
    if(cylinder[j].empty()) return;
    int c=cylinder[j].front();
    at_front[c].push_back(j);
    if((int)at_front[c].size()==2){
      can_pop.push(c);
    }
  };
  //checking cylinder for pair ball
  for(int j=0;j<m;j++){
    check_front(j);
  }
  int popped_pairs=0;
  while (!can_pop.empty()){
    int c=can_pop.front();
    can_pop.pop();

    int j1=at_front[c][0];
    int j2=at_front[c][1];
    at_front[c].clear();

    // Pop the matching pair from both cylinders
    cylinder[j1].pop();
    cylinder[j2].pop();
    popped_pairs++;

    // Each cylinder exposes its next ("second") ball at the front
    check_front(j1);
    check_front(j2);  

  }
  if(popped_pairs==n){
    cout<<"Yes\n";
  }else{
    cout<<"No\n";
  }
  return 0;  
}