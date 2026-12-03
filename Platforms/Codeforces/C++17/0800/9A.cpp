#include<iostream>
#include<algorithm>
#include<numeric>
using namespace std;

int main() {
	int y,w;
	cin >> y >> w;
	int n=7-max(y,w),g=gcd(n,6);
	cout << n/g << '/' << 6/g;
}