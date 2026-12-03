#include<iostream>
#include<string>
using namespace std;

int main() {
	string s;
	getline(cin,s);

	char c=s[s.find_last_not_of(" ?")];
	const string vowels="AEIOUYaeiouy";

	cout << (vowels.find(c)!=string::npos ? "YES" : "NO");
}