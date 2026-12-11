#include<bits/stdc++.h>
using namespace std;
 
int main() {
  int t;
  cin>>t;
  while(t--){
      int n;
      cin>>n;
      vector<int> v(n);
      int ans=INT_MAX;
      for(int i=0;i<n;i++){
          cin>>v[i];
          if(v[i]%3==2){
              continue;
          }
          else{
              ans=min(ans,v[i]);
          }
      }
      if(ans==INT_MAX){
          cout<<-1<<"\n";
      }
      else{
          cout<<ans<<"\n";
      }
  }
  return 0;
}