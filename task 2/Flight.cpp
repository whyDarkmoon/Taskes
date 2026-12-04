#include "flight.h"
using namespace std;

int Flight::objectCount = 0;

Flight::Flight() : flightNumber("XX000"), destination("Unknown"), distance(0) {
    objectCount++;
}

Flight::Flight(string num, string dest, int dist)
    : flightNumber(num), destination(dest), distance(dist) {
    objectCount++;
}

Flight::Flight(const Flight& other)
    : flightNumber(other.flightNumber), destination(other.destination), distance(other.distance) {
    objectCount++;
}

Flight::~Flight() {
    objectCount--;
}

string Flight::getFlightNumber() const { return flightNumber; }
string Flight::getDestination() const { return destination; }
int Flight::getDistance() const { return distance; }

void Flight::setFlightNumber(string num) {
    flightNumber = num;
}
void Flight::setDestination(string dest) {
    destination = dest;
}
void Flight::setDistance(int dist) {
    distance = dist;
}

int Flight::getObjectCount() { return objectCount; }

bool isLongerRoute(const Flight& f1, const Flight& f2) {
    return f1.distance > f2.distance;
}

ostream& operator<<(ostream& out, const Flight& f) {
    out << "Flight " << f.flightNumber << " to " << f.destination << " (" << f.distance << " km)";
    return out;
}