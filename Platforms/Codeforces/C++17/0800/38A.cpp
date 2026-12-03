#include<iostream>
using namespace std;

int main() {
	int n;
	cin >> n;

	int d[100];
	for (int i=1;i<n;++i)
		cin >> d[i];

	int a,b,ans=0;
	cin >> a >> b;

	for (int i=a;i<b;++i) 
		ans+=d[i];

	cout << ans;
}