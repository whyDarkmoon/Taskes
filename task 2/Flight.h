#pragma once

#include <string>
#include <iostream>
using namespace std;

class Flight {
private:
    string flightNumber;
    string destination;
    int distance;
    static int objectCount;

public:
    Flight();
    Flight(string num, string dest, int dist);
    Flight(const Flight& other);
    ~Flight();

    string getFlightNumber() const;
    string getDestination() const;
    int getDistance() const;

    void setFlightNumber(string num);
    void setDestination(string dest);
    void setDistance(int dist);

    static int getObjectCount();

    friend bool isLongerRoute(const Flight& f1, const Flight& f2);
    friend ostream& operator<<(ostream& out, const Flight& f);
};