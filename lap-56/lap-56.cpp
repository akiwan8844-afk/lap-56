// lap-56.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
//find second max number in array 
#include <iostream>
#include <climits>
using namespace std;

int main()
{
	//declare an array of 5 elements
	int arr[5];
	//take input from user
	for (int i = 0;i < 5;++i) {
		cout << "enter the element-" << i << endl;
		cin >> arr[i];
	}
	//declare two variables to hold the max and second max values
	int max = INT_MIN;
	int secondMax = INT_MIN;
	//find the max and second max values
	for (int i = 0;i < 5;++i) {
		if (arr[i] > max)
			secondMax = max;
		max = arr[i];
	}
	//print the second max value
	cout << "the second max number =" << secondMax << endl;

	return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
