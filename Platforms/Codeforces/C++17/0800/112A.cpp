#include<iostream>
#include<string>
#include<cctype>
using namespace std;

int main() {
	string a,b;
	cin >> a >> b;

	for (int i=0;i<a.size();++i) {
		int x=tolower(a[i]),y=tolower(b[i]);

		if (x!=y) {
			cout << (x<y ? -1 : 1);
			return 0;
		}
	}

	cout << 0;
}