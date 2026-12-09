#include<iostream>
using namespace std;

int main() {
	int n;
	cin >> n;
	int row[30]={},col[30]={};

	for (int i=0;i<n;++i)
		for (int j=0;j<n;j++) {
			int x;
			cin >> x;
			row[i]+=x;
			col[j]+=x;
		}
	
	int ans=0;
	for (int i=0;i<n;++i)
		for (int j=0;j<n;++j)
			ans+=col[j]>row[i];

	cout << ans;
}