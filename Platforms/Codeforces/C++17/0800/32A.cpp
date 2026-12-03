#include<iostream>
#include<algorithm>
using namespace std;

int main() {
	int n,d;
	cin >> n >> d;

	int a[1000];
	for (int i=0;i<n;++i)
		cin >> a[i];
	
	sort (a,a+n);

	int l=0,ans=0;
	for (int r=0;r<n;++r) {
		while(a[r]-a[l]>d)
			++l;
		ans+=r-l;
	}

	cout << ans*2;
}