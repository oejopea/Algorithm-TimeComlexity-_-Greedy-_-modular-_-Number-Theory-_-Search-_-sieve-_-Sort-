#include <iostream>
#include <cmath>
#include <vector>
using namespace std;
//modular ==>mood
void modularNumber() {
	long long a;
	long long b;
	long long c;
	long long d;
	cin >> a >> b >> c >> d;
	long long res = ((a % 100) * (b % 100) * (c % 100) * (d % 100)) % 100;
	if (res < 10)
	{
		cout << 0 << res << endl;
	}
	else
	{
		cout << res;
	}
}

int modularone(int n)
{
	int res = 0;
	for (int i = 1; i <= n; i++)
	{
		res = ((res * 10) + 1)%n;
		if (res == 0)
		{
			return i;
		}
	}
	return -1;
}
void modularpower()
{
	int n, m;
	cin >> n >> m;
	cout << (m % (int)pow(2, n)) << endl;
}

void nameDay(int numofdays)
{
	string days[] = { "sat" , "sun" , "mon" , "tues" , "wed" , "thurs" , "friday" };
	string today = "mon";
	int index;
	for (int i = 0; i < 7; i++)
	{
		if (days[i] == today)
		{
			index = i;
		}
	}
	int resindex = (index + numofdays) % 7;
	cout << days[resindex] << endl;
}

bool solve(vector<int>& arr, int target) {
	int l = 0;
	int r = arr.size() - 1;
	while (l < r)
	{
		int sum = arr[l] + arr[r];
		if (sum == target)
		{
			return true;
		}
		else if (sum > target)
		{
			r--;
		}
		else
		{
			l++;
		}
	}
	return false;
}

void sumtwoIndex(vector<int>& arr, int target)
{
	int l = 0;
	int r = arr.size() - 1;
	while( l < r )
	{
		int sum = arr[l] + arr[r] ;
		if (sum == target) {
			cout << "[" << l + 1 << "," << r + 1 << "]";
			return;

		}
		else if (sum > target)
		{
			r--;
		}
		else
		{
			l++;
		}

	}
	cout << "Not Found !" << endl;
	return;
}

bool squareNumberinstedLoop(int number)
{
	for (long long i = 0; i * i <= number; i++)
	{
		for (int j = 0; j*j < number; j++)
		{
			if (((i * i) + (j * j)) == number)
			{
				return true;
			}
		}
	}
	return false;
}
bool squareNumber(int number)
{
	long long i = 0;
	long long j = sqrt(number);
	long long sum;
	while (i <= j)
	{
		sum = ((i * i) + (j * j));
		if (sum == number)
		{
			return true;
		}
		else if (sum > number)
		{
			j--;
		}
		else
		{
			i++;
		}
	}
	return false;
}

int main()
{
	 sum = (a+b)%m ==>(a%m + b%m)%m
	multi = (a*b)==> (a*b)%m ==> (a % m * b%m)%m
	sub ==> (a-b)%m ==> (a%m - b%m + m) %m
	modularNumber();
	modularpower();
	cout << modularone(5) << endl;
	nameDay(9);

	vector<int> arr = { 1,2,3,4,6 };
	int target = 6;
	sumtwoIndex(arr, target);

	cout << squareNumber(5) << endl;

	

}