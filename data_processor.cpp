#include "data_processor.h"
#include <iostream>
using namespace std;

int processData(int input) {
    return input * 2;
}

double calculateAverage(int arr[], int size) {
    if (size == 0) return 0;
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return (double)sum / size;
}

void displayResult(double value) {
    cout << "Result: " << value << endl;
}
// C4: optimized processData algorithm
