#include<iostream>
#include<string>
#include<cstring>
using namespace std;

main() {
	int a[]={5,7,5};

	string s;
	for(int i=0;i<3;++i) {
		getline(cin,s);

		int cnt=0;
		for(char c:s)
			if(strchr("aeiou",c))
				++cnt;
		
		if (cnt!=a[i]) {
			cout << "NO";
			return 0;
		}
	}

	cout << "YES";
}