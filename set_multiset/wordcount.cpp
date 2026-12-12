#include <bits/stdc++.h>
using namespace std;

int main(){
  while (1){
  
      string sentence;
      getline(cin,sentence);
      if(sentence=="#") return 0;
      stringstream  ss(sentence);
      string word;
      set<string>st;
      while (ss>>word){
          st.insert(word);
        }
        cout<<st.size()<<"\n";
    }    
}