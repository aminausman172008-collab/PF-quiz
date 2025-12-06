#include<iostream>
using namespace std;
int main()
{
	int n, pages;
	float cost, total=0;
	cin >> n;
	for(int i=0; i<n; i++)
	{
		cin >> pages;
		cost = pages*3;
		if(pages >100)
			cost -= cost*0.12;
		cout << cost << endl;
		total += cost;
	}
	cout << total;
	return 0;
}
