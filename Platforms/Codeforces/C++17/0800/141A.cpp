#include<iostream>
#include<string>
using namespace std;

int main() {
	string a,b,c;
	cin >> a >> b >> c;

	int cnt[26]={};
	for(char c:a)
		++cnt[c-'A'];
	for(char c:b)
		++cnt[c-'A'];
	for(char c:a)
		--cnt[c-'A'];

	for (int x:cnt) 
		if (x) {
			cout << "NO";
			return 0;
		}

	cout << "YES";
}