#include<iostream>
#include<string>
using namespace std;

int main() {
	string s;
	cin >> s;

	int p=s.find('.');

	if(s[p-1]=='9')
		cout << "GOTO Vasilisa.";
	else {
		if(s[p+1]>='5')
			++s[p-1];
		cout.write(s.data(),p);
	}
}