#include<iostream>
#include<string>
using namespace std;

int main() {
	int n;
	cin >> n;

	while (n--) {
		string s;
		cin >> s;
		int l=s.size();

		if (l>10)
			cout << s.front() << l-2 << s.back() << '\n';
		else
			cout << s << '\n';
	}
}