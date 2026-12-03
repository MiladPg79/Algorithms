#include<iostream>
#include<cstdlib>
using namespace std;

int main() {
	int n,first,prev;
	cin >> n >> first >> prev;

	int mn=abs(first-prev),ans=1;

	for (int i=3;i<=n;++i) {
		int x;
		cin >> x;

		int d=abs(x-prev);
		if(d<mn) {
			mn=d;
			ans=i-1;
		}

		prev=x;
	}

	if (abs(prev-first)<mn)
		cout << n << ' ' << 1;
	else 
		cout << ans << ' ' << ans+1;
}