#include<iostream>
#include<string>
using namespace std;

int main() {
	int n;
	string s;
	cin >> n >> s;

	int sum=0;
	for (int i=0;i<n/2;++i) {
		char a=s[i],b=s[i+n/2];

		if ((a!='4' && a!='7') || (b!='4' && b!='7')) {
			cout << "NO";
			return 0;
		}

		sum+=a-b;
	}

	cout << (sum==0 ? "YES" : "NO");
}