#include <bits/stdc++.h>
using namespace std;

int main() {
	int x,y;
	cin>>x>>y;
	int first=x-(x/10);
	first-=y;
	
	int second=x-y;
	second-=(second/10);
	cout<<min(first,second)<<"\n";

}
