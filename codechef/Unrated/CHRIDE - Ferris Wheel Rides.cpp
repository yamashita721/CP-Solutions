#include <bits/stdc++.h>
using namespace std;

int main() {
	int x,p,m;
	cin>>x>>p>>m;
	
	if(x>=5){
	    x--;
	    if((x*p)<=m){
	        cout<<"YES"<<"\n";
	    }
	    else{
	        cout<<"NO"<<"\n";
	    }
	}
	else{
	    if((x*p)<=m){
	        cout<<"YES"<<"\n";
	    }
	    else{
	        cout<<"NO"<<"\n";
	    }
	}
	
	
}
