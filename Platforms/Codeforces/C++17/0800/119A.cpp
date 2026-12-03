#include<iostream>
#include<numeric>
using namespace std;

int main() {
	int n,a,b,p=0;
	cin >> a >> b >> n;
	while (n) {
		n-=gcd(p==0 ? a : b,n);
		p^=1;
	}

	cout << (p^1);
}