#include <iostream>
#include "Flight.h"
using namespace std;

int main() {
    Flight f1("LO752", "Warsaw", 680);
    Flight f2("PS231", "New York", 7500);
    Flight f3 = f1;

    cout << f1 << "\n";
    cout << f2 << "\n";
    cout << "Total objects: " << Flight::getObjectCount() << "\n";

    if (isLongerRoute(f2, f1)) {
        cout << f2.getFlightNumber() << " is longer than " << f1.getFlightNumber() << "\n";
    }

    return 0;
}