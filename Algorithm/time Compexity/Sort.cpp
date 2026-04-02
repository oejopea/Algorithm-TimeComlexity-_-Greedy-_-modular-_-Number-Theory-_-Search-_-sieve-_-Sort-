#include <iostream>
#include <vector>

using namespace std;
//Sort ==> nlog n ==> quick sort

//the first Bubble sort

void sortBubble(int arr[], int n)
{
	int flag = 0;
	for (int i = 0; i < n -1; i++)
	{
		for (int j = 0; j < n -1 - i; j++)
		{
			if (arr[j] > arr[j+1])
			{
				swap(arr[j], arr[j + 1]);
				/*int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;*/
				flag = 1;
			}
		}
		if (flag == 0)
		{
			break;
		}
	}
	for (int i = 0; i < n; i++)
	{
		cout << arr[i] << " ";
	}
}


//Selection Sort

void selectionSort(int arr[], int n)
{
	int min;
	for (int i = 0; i < n - 1; i++)
	{
		min = i;
		for (int j = i +1; j < n; j++) {
			if (arr[min]  > arr[j])
			{
				min = j;
			}
		}
		if ( min != i )
		{
			swap(arr[min], arr[i]);
		}

	}
	for (int i = 0; i < n; i++)
	{
		cout << arr[i] << " ";
	}
}

//insertion Sort
void insertionSort(vector<int>& arr)
{
	for (int i = 1; i < arr.size(); i++)
	{
		int key = arr[i];
		int j = i - 1;
		while (j >= 0 && arr[j] > key)
		{
			arr[j + 1] = arr[j];
			j = j - 1;
		}
		arr[j + 1] = key;
	}

	for (int i = 0; i < arr.size(); i++)
	{
		cout << arr[i] << " ";
	}
}

// Meging Tow Array 
void megingTowArray(vector<int>& arr1 , int size1 , vector<int>&arr2 , int size2 )
{
	int i = 0;
	int j = 0;
	int k = 0;
	vector<int> arr;
	while (i < size1 && j < size2)
	{
		if (arr1[i] < arr2[j])
		{
			arr.push_back(arr1[i]);
			i++;
			k++;
		}
		else 
		{
			arr.push_back(arr2[j]);
			j++;
			k++;
		}

	}
	while (i < size1)
	{
		arr.push_back(arr1[i]);
		i++;
		k++;
	}
	while (j < size2)
	{
		arr.push_back(arr2[j]);
		j++;
		k++;
	}
	for (int i = 0; i < arr.size(); i++)
	{
		cout << arr[i] << " ";
	}
}

//Merging Sort

void merge(int arr[], int l, int m, int r)
{
	int leftSize = m - l + 1;
	int rightSize = r - m;
	int* L = new int[leftSize];
	int* R = new int[rightSize];
	for (int i = 0; i < leftSize; i++)
	{
		L[i] = arr[l + i];
	}
	for (int j = 0; j < rightSize; j++)
	{
		R[j] = arr[m + 1 + j];
	}
	int i = 0;
	int j = 0;
	int k = l;
	while (i < leftSize && j < rightSize)
	{
		if (L[i] < R[j])
		{
			arr[k] = L[i];
			i++;
			k++;
		}
		else
		{
			arr[k] = R[j];
			j++;
			k++;
		}
		
		

	}
	while (i < leftSize)
	{
		arr[k] = L[i];
			i++;
			k++;
	}
	while (j < rightSize)
	{
		arr[k] = R[j];
		j++;
		k++;
	}



}
void MergeSort(int arr[], int l, int r)
{
	if (l < r)
	{
		int m = (l + r) / 2;
		MergeSort(arr, l, m);
		MergeSort(arr, m + 1, r);
		merge(arr, l, m, r);
	}
}



int main()
{
	int n;
	cout << "Enter The Whidth Array : " << endl;
	cin >> n;
	int ele;
	int arr[100];
	for (int i = 0; i < n; i++)
	{
		cin >> ele;
		arr[i] = ele;

	}
	int size = sizeof(arr) / sizeof(int);
	selectionSort(arr, n);

	int ele , n;
	cin >> n;
	vector<int> arr;
	for (int i = 0; i < n; i++)
	{
		cin >> ele;
		arr.push_back(ele);
	}
	insertionSort(arr);

	vector<int> arr1 = { 10,20,30,40,50,60,70 };
	int size1 = arr1.size();
	vector<int> arr2 = { 1,15,25,56,88 };
	int size2 = arr2.size();
	megingTowArray(arr1, size1,  arr2 , size2);

	int arr[] = { 10,9,8,7,6,5,4,3,2,1 };
	MergeSort(arr, 0, 9);
	for (int i = 0; i < 10; i++)
	{
		cout << arr[i] << " ";
	}
}

 