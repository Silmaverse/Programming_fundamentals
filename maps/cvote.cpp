#include <bits/stdc++.h>
using namespace std;
int main(){
 int n,m;
 cin>>n>>m;
 map<string,int>countrycnt;;
 map<string,int>chefcnt;
 for (int i = 0; i < n; i++){
   string chefname,countryname;
   cin>>chefname>>countryname; 
   countrycnt[countryname]++; 
 }
 for (int i = 0; i <m; i++){
   string chefname;
   cin>>chefname; 
   countrycnt[chefname]++; 
 }
 int maxchef=0,maxcnty=0;
 for(int i=0;i<n;i++){
 }
 return 0;   
}