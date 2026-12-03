#include<iostream>
using namespace std;

int main() {
	int n,m;
	cin >> n >> m;

	char a[101],prev='\0';

	for (int i=0;i<n;++i) {
		cin >> a;

		int j=1;
		while (j<m && a[j]==a[0])
			++j;
		
		if (j<m || a[0]==prev) {
			cout << "NO";
			return 0;
		}
		
		prev=a[0];
	}

	cout << "YES";
}