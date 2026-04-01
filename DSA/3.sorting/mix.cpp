#include <iostream>
#include <vector>
using namespace std;

int main () {

     int n;
    cout << "what is the total number? ";
    cin >> n;
   
    vector<int> arr(n);
    cout << "print the numbers" << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    for(int i = 0; i < n-1; i++) {
        int minIndex = i;

        for(int j = i+1; j < n; j++) {
            if(arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }

        swap(arr[i], arr[minIndex]);
    }

    cout << "sorted list : " << endl;

       for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    int key;

    cout << "which number you want to find?" << endl;
    cin >> key;

    int left = 0;
    int right = 4;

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



    return 0;
}