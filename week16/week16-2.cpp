///week16-2.cpp SOIT108_Advance_012
#include <iostream>
using namespace std;
int main()
{
	int k;
	cin >> k;
	int total=0;
	int ans=0;
	for (int i=1; i<=1000; i++){
		total+=i;
		if (total>k){
			ans=i;
			break;
		}
	}
	cout << ans;
}
