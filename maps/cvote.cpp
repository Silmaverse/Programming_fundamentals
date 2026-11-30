#include <bits/stdc++.h>
using namespace std;
int main(){
 int n,m;
 cin>>n>>m;
 map<string,string>persontoCountry;
 map<string,int>chefcnt;
 map<string,int>countrycnt;
 for (int i = 0; i < n; i++){
   string chefname,countryname;
   cin>>chefname>>countryname; 
   persontoCountry[chefname]=countryname; 
 }
 for (int i = 0; i <m; i++){
   string chefname;
   cin>>chefname; 
   chefcnt[chefname]++; 
   countrycnt[persontoCountry[chefname]]++;
 }
 int maxchef=0,maxcnty=0;
 string maxCname ="",maxPname="";
 for(const auto p:chefcnt){
    if(maxchef<p.second){
      maxchef=p.second;
      maxPname=p.first;
    }
 }
 for(const auto c:countrycnt){
    if(maxcnty<c.second){
      maxcnty=c.second;
      maxCname=c.first;
    }
 }
 cout<<maxCname<<'\n'<<maxPname;
 return 0;   
}