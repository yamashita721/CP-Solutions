#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
	cin>>t;
	while(t--){
	    int n,m;
	    cin>>n>>m;
	    vector<int> f(n);
	    vector<int> c(m);
	    for(int i=0;i<n;i++){
	        cin>>f[i];
	    }
	    for(int i=0;i<m;i++){
	        cin>>c[i];
	    }
	    int i=0,j=0;
	    int curr=1;
	    int ans=0;
	    
	    while(i<n && j<m){
	        if(f[i]<c[j]){
	            if(curr!=1){
	                ans++;
	                curr=1;
	            }
	            i++;
	        }
	        else{
	            if(curr!=2){
	                ans++;
	                curr=2;
	            }
	            j++;
	        }
	    }
	    while(i<n){
	        if(curr!=1){
	            ans++;
	            curr=1;
	        }
	        i++;
	    }
	    while(j<m){
	        if(curr!=2){
	            ans++;
	            curr=2;
	        }
	        j++;
	    }
	    cout<<ans<<"\n";
	}

}
