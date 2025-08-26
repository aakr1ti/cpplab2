#include <iostream>
using namespace std;
int main() {
    int n, key;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[n];
    cout << "Enter " << n << " sorted elements: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter element to search: ";
    cin >> key;

    int low = 0, high = n - 1, mid, pos = -1;

    while(low <= high) {
        mid = (low + high) / 2;

        if(arr[mid] == key) {
            pos = mid;  // found
            break;
        }
        else if(key < arr[mid]) {
            high = mid - 1;  // search left
        }
        else {
            low = mid + 1;   // search right
        }
    }

    if(pos != -1)
        cout << "Element found at index " << pos << endl;
    else
        cout << "Element not found" << endl;

    return 0;
}
