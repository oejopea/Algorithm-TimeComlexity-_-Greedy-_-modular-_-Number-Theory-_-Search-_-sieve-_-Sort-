#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
using namespace std;
int NumberPrime(int number)
{
	int count= 0;
	vector<bool>Prime(number + 1, true);
	Prime[0] = Prime[1] = false;
	for (int i = 2; i * i <= number; i++)
	{
		if (Prime[i]) {
			for (int j = i*i; j <= number; j = j+i)
			{
				Prime[j] = 0;
			}
		}
	}
	for (int i = 0; i < Prime.size(); i++)
	{
		if (Prime[i]) count++;
	}return count;



}

int sumPrime(int number)
{
	vector<bool>isPrime(number + 1, true);
	isPrime[0] = isPrime[1] = false;
	for (int i = 2; i * i < number; i++)
	{
		if (isPrime[i])
		{
			for (int j = i * i; j <= number; j = j + i) {
				isPrime[j] = false;
			}
		}
	}

	vector<long long> res(number+1, 0);
	long long sum = 0;
	for (int i = 0; i <= number; i++)
	{
		if (isPrime[i])
		{
			sum = sum + i;
		}
		res[i] = sum;
	}
	return sum;

}


int Prime(int number)
{
	long long limit = 1e6;
	vector<bool>isPrime(limit, true);
	isPrime[0] = isPrime[1] = false;
	for (int i = 2; i * i < limit; i++)
	{
		if (isPrime[i])
		{
			for (int j = i * i; j < limit; j = j + i) {
				isPrime[j] = false;
			}
		}
	}

	vector <int> res;
	for (int i = 2; i < limit; i++)
	{
		if (isPrime[i])
		{
			res.push_back(i);
		}
	}return res[number - 1];
	
}
int main()
{
	int n;
	cin >> n;
	while (n--)
	{
		int t;
		cin >> t;
		cout << Prime(t) << endl;
	}
	
}