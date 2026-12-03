#include<iostream>
using namespace std;

bool prime(int n) {
	for (int i=2;i*i<=n;i++)
		if (n%i==0)
			return false;
	return n>1;
}

int main() {
	int n,m;
	cin >> n >> m;

	do
	{
		++n;
	} while (!prime(n));

	cout << (n==m ? "YES" : "NO");
	
}