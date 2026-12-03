#include<iostream>
#include<cmath>
using namespace std;

int main() {
	int n;
	cin >> n;

	n*=2;
	int r=sqrt(n);
	cout << (r*(r+1)==n ? "YES" : "NO");
}