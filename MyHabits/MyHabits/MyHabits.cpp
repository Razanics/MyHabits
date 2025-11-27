#include <iostream>
#include <limits>
#include <algorithm>
#include <cmath>

using namespace std;

int f(int* arr, int size) {
	int n = 0;
	while (!cin.fail() && n < size) {
		cin >> arr[n];
		//cout << arr[n] << ' ';
		n++;
	}
	return n - 1;
}

/*int main() {
	const int size = 15;
	int arr[size];
	int s = f(arr, size);
	cout << "S: " << s << endl;
	for (int i = 0; i < s; i++) {
		cout << arr[i] << ' ';
	}/////
}*/

int task10(const int* arr, int size) {
	int count = 0;
	for (int i = 1; i < size - 1; i++) {
		if (arr[i] < arr[i - 1] && arr[i] < arr[i + 1]) {
			count++;
		}
		if (size > 1) {
			count += arr[0] < arr[1] + arr[size - 1] < arr[size - 2];
		}
	}
	return count;
}