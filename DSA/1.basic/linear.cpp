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


    int key;
    cout << "which number you want to find?" << endl;
    cin >> key;

    int found = 0;
    for (int i=0; i<n; i++) {
        if (arr[i] == key) {
            found++;
            cout << "found in line " << i+1 << endl;
        }
    }

     if (found > 0) {
            cout << "found " << found << " times" << endl;
 } else {
    cout << "not found" << endl;
 }
}
