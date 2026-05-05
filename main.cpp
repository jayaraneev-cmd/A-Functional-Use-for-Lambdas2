#include <iostream>
#include <array>
#include <algorithm>
#include <functional>

using namespace std;

struct CustomLess {
    bool operator()(int a, int b) const {
        return a < b;
    }
};

struct CustomGreater {
    bool operator()(int a, int b) const {
        return a > b;
    }
};

void printArray(const array<int, 10>& arr) {
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;
}

int main() {

    array<int, 10> my_numbers = {5, 7, 4, 2, 8, 6, 1, 9, 0, 3};

    cout << "Default sort:" << endl;
    sort(my_numbers.begin(), my_numbers.end());
    printArray(my_numbers);

    my_numbers = {5, 7, 4, 2, 8, 6, 1, 9, 0, 3};

    cout << "\nstd::greater<int>:" << endl;
    sort(my_numbers.begin(), my_numbers.end(), greater<int>());
    printArray(my_numbers);

    my_numbers = {5, 7, 4, 2, 8, 6, 1, 9, 0, 3};

    cout << "\nstd::less<int>:" << endl;
    sort(my_numbers.begin(), my_numbers.end(), less<int>());
    printArray(my_numbers);

    my_numbers = {5, 7, 4, 2, 8, 6, 1, 9, 0, 3};

    cout << "\nLambda (a > b):" << endl;
    sort(my_numbers.begin(), my_numbers.end(),
         [](int a, int b) { return a > b; });
    printArray(my_numbers);

    my_numbers = {5, 7, 4, 2, 8, 6, 1, 9, 0, 3};

    cout << "\nLambda (a < b):" << endl;
    sort(my_numbers.begin(), my_numbers.end(),
         [](int a, int b) { return a < b; });
    printArray(my_numbers);

    my_numbers = {5, 7, 4, 2, 8, 6, 1, 9, 0, 3};

    CustomLess cl;
    cout << "\nCustom struct (ascending):" << endl;
    sort(my_numbers.begin(), my_numbers.end(), cl);
    printArray(my_numbers);

    my_numbers = {5, 7, 4, 2, 8, 6, 1, 9, 0, 3};

    CustomGreater cg;
    cout << "\nCustom struct (descending):" << endl;
    sort(my_numbers.begin(), my_numbers.end(), cg);
    printArray(my_numbers);

    return 0;
}