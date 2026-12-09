#include<iostream>
#include<numeric>
using namespace std;

int main() {
	int a[4],d,ans=0;
	for (int &x:a)
		cin >> x;
	cin >> d;
	for (int mask=1;mask<16;++mask) {
		int l=1,cnt=0;

		for (int i=0;i<4;i++) 
			if (mask & (1<<i)) {
				l=lcm(l,a[i]);
				++cnt;
			}
		
		if (cnt%2)
			ans+=d/l;
		else
			ans-=d/l;
				
		
	}

	cout << ans;
}