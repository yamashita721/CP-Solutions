#include <bits/stdc++.h>
using namespace std;

int main() {
	string s;
	cin>>s;
	int count=0;
	for(int i=0;i<s.size();i++){
	    if(s[i]=='A' || s[i]=='E' || s[i]=='I' || s[i]=='O' || s[i]=='U'){
	        count++;
	    }
	}
	int n= s.size()-count;
	int ans=1;
	for(int i=1;i<=n;i++){
	    ans*=i;
	}
	cout<<ans<<"\n";

}
