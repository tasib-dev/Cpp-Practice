#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int binary(int n) {
    vector<int> arr(n);
    cout << "print the numbers" << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end());
        int key;
        cout << "which to find?" << endl;
        cin >> key;

        int left = 0, right = n-1;
         while (left <= right) {
        int mid = (left + right)/2;
        if(arr[mid] == key) {
            cout << "found at index " << mid << endl;
            break;
        }
        else if (key < arr[mid])   {
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }

return -1;
}

int main () {

     int n;
    cout << "what is the total number? ";
    cin >> n;
    
    binary(n);

    return 0;
}