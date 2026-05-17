#include "utils.h"
#include <iostream>
using namespace std;

void printMessage(const string &msg)
{
    cout << "[INFO] " << msg << endl;
}

int getVersion()
{
    return 1;
}
// B3: added debug logging to utils
// B2: added utility function comment
// C4: enhanced printMessage function
