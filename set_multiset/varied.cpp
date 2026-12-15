#include <bits/stdc++.h>
using namespace std;

int main(){
 string s;
 cin>>s;
 int len=s.length();
 set<char>chars(s.begin(),s.end());
 if(len==chars.size()) cout<<"yes\n";
 else cout<<"no\n"; 
 return 0;  
}