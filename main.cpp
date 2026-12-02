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
int CutRodDP(const vector<int>& prices,int length)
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
int CutRodG(const vector<int>& prices, int length)
{
	int profit = 0;
	while (length > 0)
	{
		int bestLength=-1;
		float bestDensity=-1.f;
		for (int i = 1;i < length + 1;i++)
		{
			float density = (float)prices[i] / i;
			if (density > bestDensity)
			{
				bestDensity = density;
				bestLength = i;
			}
		}
		profit += prices[bestLength];
		length -= bestLength;
	}
	return profit;
}
int CutRodDC(const vector<int>& prices, int length)
{
	if (length == 0)
		return 0;
	int q = -INFINITE;
	for (int i = 1;i < length+1;i++)
		q = Max(q,prices[i]+CutRodDC(prices,length-i));
	return q;
}
int main() {
	vector<int> prices = { 0,1,5,8,9,10,17,17,20 };
	prices = { 0,1,5,7,9,10 };
	int rodLenght = 5;
	cout << "Divide and Conquer:" << CutRodDC(prices, rodLenght) << endl;
	cout << "PD: " << CutRodDP(prices, rodLenght) << endl;
	cout << "Greedy:"<<CutRodG(prices, rodLenght) << endl;

	return 0;
}
