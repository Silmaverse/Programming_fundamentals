#include <bits/stdc++.h>
using namespace std;

int main(){
  int t;
  cin>>t;
  while (t--){
      stack<char>st;
      string paran;
      cin>>paran;
      bool ans=true;
      for(char c:paran){
          if(c=='(' || c=='{' || c=='['){
              st.push(c); 
            }
            else if(c=='}'|| c==')'|| c==']'){
                if(st.empty()){
                    ans=false;
                    break;
                }  
                char top=st.top();
                if((c==')'&& top!='(')||(c=='}'&& top!='{')||(c==']'&& top!='[')){
                    ans=false;
                    break;
                }
                st.pop();
            }
        }
        if(!st.empty()) ans=false;
        cout<<(ans?"YES\n":"NO\n");
    }
  return 0;  
}