#include <iostream>
#include <vector>
#include <chrono>
#include <string>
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
	int q = prices[length];
	for (int i = 1;i < length;i++)
		q = Max(q, CutRodDC(prices,i) + CutRodDC(prices, length - i));
	return q;
}
void Validate(vector<int>& prices)
{
	for (int& p : prices)
		if (p < 0) p = 0;
}
void Comparator(vector<int> prices,int rodLength)
{
	vector<double> time;
	vector<int> quality;
	int maxProfit;
	for (int i = 1;i <= rodLength;i++)
	{
		//cout << "i=" << i << " iniciado" << endl;
		auto start = std::chrono::steady_clock::now();
		//cout << "PD: " << CutRodDP(prices, rodLenght) << endl;
		maxProfit = CutRodDP(prices, i);
		auto end = std::chrono::steady_clock::now();
		double duration = std::chrono::duration<double, std::milli>(end - start).count();
		//cout << "Tiempo: " << duration << " ms" << endl;
		time.push_back(duration);
		quality.push_back(0);

		start = std::chrono::steady_clock::now();
		//cout << "Divide and Conquer:" << CutRodDC(prices, rodLenght) << endl;
		int profit = CutRodDC(prices, i);
		end = std::chrono::steady_clock::now();
		duration = std::chrono::duration<double, std::milli>(end - start).count();
		//cout << "Tiempo: " << duration << " ms" << endl;
		time.push_back(duration);
		quality.push_back((((float)(maxProfit)-profit) / maxProfit) * 100);

		start = std::chrono::steady_clock::now();
		//cout << "Greedy:" << CutRodG(prices, rodLenght) << endl;
		profit = CutRodG(prices, i);
		end = std::chrono::steady_clock::now();
		duration = std::chrono::duration<double, std::milli>(end - start).count();
		//cout << "Tiempo: " << duration << " ms" << endl;
		time.push_back(duration);
		quality.push_back((((float)(maxProfit)-profit) / maxProfit) * 100);
		cout << "i=" << i << " terminado" << endl;
	}
	cout << endl;
	cout << "idx,dp,dc,greed" << endl;
	for (int i = 0;i < time.size();i += 3)
	{
		cout << i / 3 + 1 << "," << time[i] << "," << time[i + 1] << "," << time[i + 2] << endl;
	}
	cout << endl;
	cout << "idx,dp,dc,greed" << endl;
	for (int i = 0;i < quality.size();i += 3)
	{
		cout << i / 3 + 1 << "," << quality[i] << "," << quality[i + 1] << "," << quality[i + 2] << endl;
	}
}
void Test(vector<int> prices,int rodLength)
{
	cout << "PD: " << CutRodDP(prices, rodLength) << endl;
	cout << "PD: " << CutRodDC(prices, rodLength) << endl;
	cout << "PD: " << CutRodG(prices, rodLength) << endl;
}
int main() {
	vector<int> prices = { 0,1,   5,   8,   9,  12,  15,  21,  22,  24,  27,
	 29,  32,  34,  36,  39,  42,  45,  47,  50,  53,
	 55,  58,  60,  63,  65,  68,  70,  73,  75,  78,
	 80,  83,  85,  88,  90,  93,  95,  98, 100, 103,
	105, 108, 110, 113, 115, 118, 120, 123, 125, 128,
	130, 133, 135, 138, 140, 143, 145, 148, 150, 153,
	155, 158, 160, 163, 165, 168, 170, 173, 175, 178,
	180, 183, 185, 188, 190, 193, 195, 198, 200, 203,
	205, 208, 210, 213, 215, 218, 220, 223, 225, 228,
	230, 233, 235, 238, 240, 243, 245, 248, 250, 253 };
	//prices = { 0,1, 5, 8, 9};
	int rodLenght =20;
	if (prices.size() < rodLenght - 1)
		prices.insert(prices.end(), rodLenght-prices.size()+1, 0);
	Validate(prices);
	Comparator(prices,rodLenght);
	//Test(prices, rodLenght);
	
	return 0;
}
