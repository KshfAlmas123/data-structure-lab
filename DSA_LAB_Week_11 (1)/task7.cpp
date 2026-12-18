
#include <iostream>
using namespace std;

// Find the largest element recursively
int findLargest(int arr[], int n, int index = 0) {
    if (index == n - 1)
        return index;

    int largestIndex = findLargest(arr, n, index + 1);

    if (arr[index] > arr[largestIndex])
        return index;

    return largestIndex;
}

// Recursive subset sum function
bool subsetSum(int arr[], int n, int index, int target) {

    if (target == 0)
        return true;

    if (index == n || target < 0)
        return false;

    // Include current element
    if (subsetSum(arr, n, index + 1,
        target - arr[index]))
        return true;

    // Exclude current element
    return subsetSum(arr, n, index + 1, target);
}

// Find magic number recursively
int findMagicNumber(int arr[], int n) {

    if (n < 2)
        return -1;

    int largestIndex = findLargest(arr, n);

    int largest = arr[largestIndex];

    int temp[100];
    int j = 0;

    for (int i = 0; i < n; i++) {
        if (i != largestIndex) {
            temp[j] = arr[i];
            j++;
        }
    }

  
    if (subsetSum(temp, j, 0, largest)) {
        return largest;
    }
    return findMagicNumber(temp, j);
}

int main() {
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[100];

    cout << "Enter array elements: ";

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int result = findMagicNumber(arr, n);

    if (result != -1) {
        cout << "Magic Number: " << result;
    }
    else {
        cout << "No Magic Number Found.";
    }

    return 0;
}
