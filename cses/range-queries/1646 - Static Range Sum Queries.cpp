#include<bits/stdc++.h>
using namespace std;
 
int main() {
  int n,q;
  cin>>n>>q;
  vector<long long> pref(n+1);
  vector<int> v(n);
  long long sum=0;
  pref[0]=sum;
  for(int i=0;i<n;i++){
      cin>>v[i];
      sum+=v[i];
      pref[i+1]=sum;
  }
  
  while(q--){
      int l,r;
      cin>>l>>r;
      cout<<pref[r]-pref[l-1]<<"\n";
  }
  return 0;
}