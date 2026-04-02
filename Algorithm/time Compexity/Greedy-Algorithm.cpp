#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

void findMin(int amount)
{
	vector <int> res;
	int coins[] = { 1,2,5,10,20,50,100,200,500,100 };
	int n = sizeof(coins) / sizeof(int);
	sort(coins, coins + n);
	reverse(coins, coins + n);
	for (int i = 0; i < n; i++)
	{
		while (amount >= coins[i]) {
			amount = amount - coins[i];
			res.push_back(coins[i]);
		}
	}
	for (int i = 0; i < res.size(); i++)
	{
		cout << res[i] << "  ";
	}


}
int maxgifts(vector<int> price, int k)
{
	int count = 0;
	sort(price.begin(), price.end());
	for (int i = 0; i < price.size(); i++)
	{
		if (k >= price[i]) {
			k = k - price[i];
			count++;
		}
	}
	return count;
}

int largperimeter(vector<int> nums)
{
	int res = 0;
	sort(nums.begin(), nums.end());
	reverse(nums.begin(), nums.end());
	for (int i = 0; i < nums.size() - 2; i++)
	{
		int a = nums[i];
		int b = nums[i+1];
		int c = nums[i+2];
		if (b + c > a && a + b > c && a + c > b)
		{
			int max = (a + b + c);
			return max;
		}

	}
	return res;

}

int main()
{
	int t; 
	cout << "enter your number" << endl;
	cin >> t;
	findMin(t);

	int n, k;
	cout << "Enter Your Size and avarage" << endl;
	cin >> n >> k;
	vector<int> price;
	for (int i = 0; i < n; i++)
	{
		int num;
		cin >> num;
		price.push_back(num);
	}
	cout << maxgifts(price, k);

	int n;
	cout << "Enter Your Number Size of vector" << endl;
	cin >> n;
	vector <int> number;
	for (int i = 0; i < n; i++)
	{
		int num;
		cin >> num;
		number.push_back(num);
	}
	cout << largperimeter(number) << endl;


}
