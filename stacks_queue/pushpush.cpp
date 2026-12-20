#include <bits/stdc++.h>
using namespace std;

int main(){
  int n;
  cin>>n;
  queue<int> b;
  stack<int> reverseb;
  // ধাপ ১: সব n টি উপাদান queue-তে নেওয়া -> O(n)
  for(int i=0;i<n;i++){
    int a;
    cin>>a;
    b.push(a);
  }
  // ধাপ ২: queue থেকে সব উপাদান stack-এ নেওয়া -> O(n) 
   while (!b.empty()){
        reverseb.push(b.front());
        b.pop();
    }
    // ধাপ ৩: stack থেকে popped উপাদানগুলো আবার queue-তে নেওয়া -> O(n)
    while (!reverseb.empty()){
        b.push(reverseb.top());
        reverseb.pop();
    }
 // ধাপ ৪: ফলাফল প্রিন্ট করা -> O(n)
  while(!b.empty()){
    cout<<b.front()<<" ";
    b.pop();
  }
  return 0;  
}