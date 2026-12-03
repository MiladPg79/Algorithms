#include<iostream>
#include<algorithm>
using namespace std;

int main() {
	int n,m;
	cin >> n >> m;

	char a[50][51];
	int t=n,b=0,l=m,r=0;

	for (int i=0;i<n;++i) {
		cin >> a[i];
		for (int j=0;j<m;++j) 
			if (a[i][j]=='*') {
			t=min(t,i);
			b=max(b,i);
			l=min(l,j);
			r=max(r,j);
			}
	}

	for (int i=t;i<=b;i++)
		cout.write(a[i]+l,r-l+1) << '\n';
}