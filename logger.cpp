#include "logger.h"
#include <iostream>
#include <ctime>
using namespace std;

void log(const string& message) {
    time_t now = time(0);
    cout << "[LOG " << now << "] " << message << endl;
}

void logError(const string& message) {
    cout << "[ERROR] " << message << endl;
}
