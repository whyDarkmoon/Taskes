#include <iostream>
#include <string>
using namespace std;
enum Status { OnTime, Delayed, Boarding, Cancelled };

struct FlightEntry {
    string flightNumber;
    string destination;
    Status status;
    int gate;
};

bool isValidFlightNumber(const string& num) {
    if (num.length() < 5 || num.length() > 6) return false;
    if (num[0] < 'A' || num[0] > 'Z' || num[1] < 'A' || num[1] > 'Z') return false;
    for (size_t i = 2; i < num.length(); ++i) {
        if (num[i] < '0' || num[i] > '9') return false;
    }
    return true;
}
int fFlight(const FlightEntry* arr, int n, const string& target);
void countDAndC(const FlightEntry* arr, int n, int& delayedCount, int& cancelledCount);

int main() {
    int n = 3;
    FlightEntry* flights = new FlightEntry[n];

    flights[0] = { "LO752", "Warsaw", OnTime, 12 };
    flights[1] = { "PS101", "Kyiv", Delayed, 5 };
    flights[2] = { "LH1490", "Munich", Cancelled, 8 };

  
   cout << "LO752 valid: " << isValidFlightNumber("LO752") << "\n";
    cout << "l075 valid: " << isValidFlightNumber("l075") << "\n";

    int idx = fFlight(flights, n, "PS101");
    if (idx != -1) {
        cout << "Found: " << flights[idx].flightNumber << " -> " << flights[idx].destination << "\n";
    }

    int delayed = 0, cancelled = 0;
    countDAndC(flights, n, delayed, cancelled);
    cout << "Delayed: " << delayed << ", Cancelled: " << cancelled << "\n";

    delete[] flights;
    return 0;
}
int fFlight(const FlightEntry* arr, int n, const std::string& target) {
    for (int i = 0; i < n; ++i) {
        if (arr[i].flightNumber == target) return i;
    }
    return -1;
}

void countDAndC(const FlightEntry* arr, int n, int& delayedCount, int& cancelledCount) {
    delayedCount = 0;
    cancelledCount = 0;
    for (int i = 0; i < n; ++i) {
        if (arr[i].status == Delayed) delayedCount++;
        else if (arr[i].status == Cancelled) cancelledCount++;
    }
}
