#include <iostream>
using namespace std;

int main() {

    int arr[5] = {1,2,3,4,5};
    int key=4;
    int left = 0;
    int right = 4;

    while (left <= right) {
        int mid = (left + right)/2;
        if(arr[mid] == key) {
            cout << "found at index " << mid;
            break;
        }
        else if (key < arr[mid])   {
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }

    return 0;
}