#include<iostream>
using namespace std;

int main() {
	string s;
	cin >> s;

	int n=s.size(),upper=0;
	for(char c:s)
		if(isupper(c))
			++upper;
	
	if (upper>n/2) 
		for(char &c:s)
			c=toupper(c);
	else 
		for(char &c:s)
			c=tolower(c);

	cout << s;
}