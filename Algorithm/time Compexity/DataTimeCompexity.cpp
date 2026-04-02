#include <iostream>
#include <string>
using namespace std;
int main()
{
	//int arr[10] = { 1,2,3,4,5,4,3,2,1,2 }; 
	//freqArray(arr, 10);

	string str = "abcdefghijklmnopqrstuvwxyz";
	int count[26] = {};
	int n;
	cin >> n;

	char c;
	for (int i = 0; i < n; i++)
	{
		cin >> c;
		count[c - 'a']++;   
	}

	for (int i = 0; i < 26; i++)
	{
		while (count[i]--)
		{
			cout << char(i + 'a');
		}
	}


}
 
void freqArray(int arr[], int size)
{
	int freq[10] = {};
	for (int i = 0; i < size; i++)
	{
		int ele = arr[i];
		freq[ele]++;
	}
	for (int i = 0; i < size; i++)
	{
		if (freq[i] > 0) {
			cout << i << "  " << freq[i] << endl;
		}
	}
}




