#include <iostream>
#include <cmath>
#include <vector>
using namespace std;

//Number theory
//prime ot not prime


void chekNumber(int number) {
	int count = 0;
	for (int i = 1; i <= number; i++)
	{
		if (number % i == 0)
		{
			count++;
		}
	}
	if (count == 2)
	{
		cout << "The Number :  " << number << "  Is Prime" << endl;
	}
	else
	{ 
		cout << "The Number Is :  " << number << "  Is Not Prime ! " << endl;
	}
}



void chekNumberpart2(int number) {
	int count = 0;
	for (int i = 2; i < number; i++)
	{
		if (number % i == 0)
		{
			count++;
		}
	}
	if (count == 0)
	{
		cout << "The Number :  " << number << "  Is Prime" << endl;
	}
	else
	{
		cout << "The Number Is :  " << number << "  Is Not Prime ! " << endl;
	}
}

void chekNumberpart3(int number) {
	int count = 0;
	for (int i = 1; i <= number/2; i++)
	{
		if (number % i == 0)
		{
			count++;
		}
	}
	if (count == 2)
	{
		cout << "The Number :  " << number << "  Is Prime" << endl;
	}
	else
	{
		cout << "The Number Is :  " << number << "  Is Not Prime ! " << endl;
	}
}

void chekNumberpart4(int number) {
	int count = 0;
	if (number <= 1)
	{
		cout << "Not Prime" << endl;
		return;
	}
	for (int i = 2; i < number/2; i++)
	{
		if (number % i == 0)
		{
			count++;
		}
	}
	if (count == 0)
	{
		cout << "The Number :  " << number << "  Is Prime" << endl;
	}
	else
	{
		cout << "The Number Is :  " << number << "  Is Not Prime ! " << endl;
	}
}

void chekNumberpart5(int number)
{


	int flaq = 0;
	for (int i = 2; i <= sqrt(number); i++)
	{
		if (number % i == 0)
		{
			flaq = 1;
			break;
		}
	}
	if (flaq == 1) { cout << "Not prime"; }
	else { cout << "Prime"; }
}

void chekNumberpart6(int number)
{
	int flaq = 0;
	for (int i = 2; i*i <= number; i++)
	{
		if (number % i == 0)
		{
			flaq = 1;
			break;
		}
	}
	if (flaq == 1) { cout << "Not prime"; }
	else { cout << "Prime"; }
}


vector<bool>sieve(int number)
{
	
	vector<bool>isPrime(number + 1, true);
	isPrime[0] = 0;
	isPrime[1] = 0;
	for (int i = 2; i * i <= number  ; i++)
	{
		if (isPrime[i])
		{
			for (int j = i * i; j <= number; j = j + i)
			{
				isPrime[j] = 0;
			}
		}
	}
	return isPrime;
}


int main()
{
	int number;
	cout << "Enter Your Number : " << endl;
	cin >> number;
	chekNumberpart4(number);


	vector<bool> res = sieve(30);
	for (int i = 0; i < 30; i++)
	{
		if (res[i]) {
			cout << i << endl;
		}
	}


}