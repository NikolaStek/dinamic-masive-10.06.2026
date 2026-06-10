#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void rndAr(vector<int>& arr, int size) {
    arr.resize(size);
    for (int i = 0; i < size; i++) {
        arr[i] = 1 + rand() % 100;  
    }
}

void numAr(vector <int>& arr, int size) {
    for (auto i : arr) cout << i << ' ';
    cout << endl;
}

void sortAr(vector <int>& arr, int size) {
     sort(arr.begin(),arr.end());
}

int main()
{
    cout << "dinamic masive vector\n";

    //vector<int> arr1, arr2;
    //rndAr(arr1, 10);
    //rndAr(arr2, 12);
    //numAr(arr1, 10);
    //numAr(arr1, 12);
    //cout << endl << endl;
    //sortAr(arr1, 10);
    //sortAr(arr2, 12);
    //numAr(arr1, 10);
    //numAr(arr2, 12);
    //cout << endl << endl;
    //vector<int>arr3;
    //arr3.insert(arr3.begin(), arr1.begin(),arr1.end());
    //arr3.insert(arr3.end(), arr2.begin(), arr2.end());
    //numAr(arr3, 10+12);
    //sortAr(arr3, 10 + 12);
    //numAr(arr3, 10 + 12);

    // 2
}
