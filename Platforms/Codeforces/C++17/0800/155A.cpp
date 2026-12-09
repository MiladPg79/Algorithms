#include<iostream>
using namespace std;

int main() {
	int n,x;
	cin >> n >> x;

	int mn=x,mx=x,ans=0;

	for (int i=1;i<n;++i) {
		cin >> x;

		if (x>mx) {
			mx=x;
			++ans;
		}
		if (x<mn) {
			mn=x;
			++ans;
		}
	}

	cout << ans;
}