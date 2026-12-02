#include <iostream>
#include <vector>
using namespace std;
int INFINITE = INT_MAX;
int Max(int a, int b)
{
	if (a > b)
		return a;
	return b;
}
int CutRod(vector<int> prices,int length)
{
	vector<int> memory(length+1,0);
	for (int j = 1;j < length+1;j++)
	{
		int q = -INFINITE;
		for (int i = 1;i < j+1;i++)
			q = Max(q,prices[i]+memory[j-i]);
		memory[j] = q;
	}
	return memory[length];
}
int main() {
	vector<int> prices = { 0,1,5,8,9,10,17,17,20 };
	int rodLenght = 8;
	cout << CutRod(prices,rodLenght);
	return 0;
}
