#include <iostream>
#include <algorithm>
using namespace std;


//Search

//Linear Search
//Binary Search


int LinearSearch(int arr[], int size, int target)
{
	for (int i = 0; i < size; i++)
	{
		if (target == arr[i])
		{
			return i;
		}
	}
	return -1;
}

int binarySearch(int arr[] , int size , int target)
{
	int left = 0;
	int right = size - 1;
	while (left <= right)
	{
		int mid = (left + right) / 2;
		if (arr[mid] == target)
		{
			return mid;
		}
		else if (target < arr[mid])
		{
			right = mid - 1;
		}
		else
		{
			left = mid + 1;
		}
	}
	return -1;
}

int main()
{
	int array[10] = { 1,2,3,4,5,6,7,8,9,10 };
	int target;
	cout << "Enter Your Number Search !" << endl;
	cin >> target;
	int size = sizeof(array) / sizeof(int);
	sort(array, array + size);
	//cout << LinearSearch(array, size, target);
	cout << binarySearch(array, size, target);



}