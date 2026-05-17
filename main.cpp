#include <iostream>
#include "utils.h"
#include "calculator.h"
using namespace std;

int main() {
    cout << "=== Simple Application ===" << endl;
    
    int result = add(10, 20);
    cout << "10 + 20 = " << result << endl;
    
    printMessage("Application finished.");
    return 0;
}
