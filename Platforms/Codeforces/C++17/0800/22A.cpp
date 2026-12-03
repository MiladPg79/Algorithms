#include<iostream>
using namespace std;

int main() {
	int n,x,m1=101,m2=101;
	cin >> n;

	while(n--) {
		cin >> x;
		if (x<m1) {
			m2=m1;
			m1=x;
		}
		else if (x>m1 && x<m2)
			m2=x;
	}

	if (m2==101)
		cout << "NO";
	else
		cout << m2;
}