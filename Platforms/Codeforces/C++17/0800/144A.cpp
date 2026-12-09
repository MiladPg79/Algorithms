#include<iostream>
using namespace std;

int main() {
	int n;
	cin >> n;

	int mn=101,mx=0,l=0,r=0;

	for (int i=0;i<n;i++) {
		int x;
		cin >> x;

		if (x>mx) {
			mx=x;
			l=i;
		}

		if (x<=mn) {
			mn=x;
			r=i;
		}
	}

	cout << l+n-1-r-(l>r);
}