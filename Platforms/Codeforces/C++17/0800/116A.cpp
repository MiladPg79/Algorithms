#include<iostream>
#include<algorithm>
using namespace std;

int main() {
	int n,cnt=0,ans=0;
	cin >> n;

	while (n--) {
		int a,b;
		cin >> a >> b;

		cnt+=b-a;
		ans=max(ans,cnt);
	}

	cout << ans;
}