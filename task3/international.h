#pragma once

#include <string>
#include <stdexcept>
using namespace std;

class BaseFlight {
private:
    string flightNumber;
protected:
    int departureHour;
    int distance;
public:
    BaseFlight() : flightNumber(""), departureHour(0), distance(1) {}
    BaseFlight(string num, int hour, int dist);
    string getFlightNumber() const { return flightNumber; }
};

class InternationalFlight : public BaseFlight {
private:
    string country;
    double baseFare;
public:
    InternationalFlight() : BaseFlight(), country("Unknown"), baseFare(1.0) {}
    InternationalFlight(string num, int hour, int dist, string cntry, double fare);

    double calculateTotalCost() const;
    string getCountry() const { return country; }
};#pragma once
