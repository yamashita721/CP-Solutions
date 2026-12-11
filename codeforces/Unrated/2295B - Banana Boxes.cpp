#include<bits/stdc++.h>
using namespace std;
 
int main() {
  int t;
  cin>>t;
  while(t--){
      int n;
      cin>>n;
      vector<int> v(n+1);
      vector<int> pos(n+1);
      for(int i=1;i<=n;i++){
          cin>>v[i];
          pos[v[i]]=i;
      }
      long long ans=0;
      int curr=1;
      for(int i=n;i>=1;i--){
          ans+=abs(curr-pos[i]);
          curr=pos[i];
      }
      cout<<ans<<"\n";
      
      
  }
  return 0;
}