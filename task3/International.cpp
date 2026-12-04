#include "international.h"
using namespace std;

BaseFlight::BaseFlight(string num, int hour, int dist) {
    if (hour < 0 || hour > 23) {
        throw out_of_range("Hour must be between 0 and 23");
    }
    if (dist <= 0) {
        throw invalid_argument("Distance must be positive");
    }
    flightNumber = num;
    departureHour = hour;
    distance = dist;
}

InternationalFlight::InternationalFlight(string num, int hour, int dist, string cntry, double fare)
    : BaseFlight(num, hour, dist) {
    if (cntry.empty()) {
        throw invalid_argument("Country cannot be empty");
    }
    if (fare <= 0) {
        throw invalid_argument("Base fare must be positive");
    }
    country = cntry;
    baseFare = fare;
}

double InternationalFlight::calculateTotalCost() const {
    double cost = baseFare;
    if (departureHour >= 0 && departureHour <= 5) {
        cost *= 0.90;
    }
    if (distance > 3000) {
        cost += 25.0;
    }
    return cost;
}