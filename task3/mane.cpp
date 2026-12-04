#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include "international.h"
using namespace std;

int main() {
    try {
        ifstream file("flights.csv");
        if (!file.is_open()) {
            throw runtime_error("Cannot open flights.csv");
        }

        int count = 0;
        string line;
        while (getline(file, line)) {
            if (!line.empty()) count++;
        }

        file.clear();
        file.seekg(0);

        InternationalFlight* flights = new InternationalFlight[count];
        int idx = 0;

        while (getline(file, line)) {
            if (line.empty()) continue;
            stringstream ss(line);
            string num, hourStr, distStr, country, fareStr;

            getline(ss, num, ',');
            getline(ss, hourStr, ',');
            getline(ss, distStr, ',');
            getline(ss, country, ',');
            getline(ss, fareStr, ',');

            flights[idx++] = InternationalFlight(
                num, stoi(hourStr), stoi(distStr), country, stod(fareStr)
            );
        }
        file.close();

        for (int i = 0; i < count - 1; ++i) {
            for (int j = 0; j < count - i - 1; ++j) {
                if (flights[j].calculateTotalCost() > flights[j + 1].calculateTotalCost()) {
                    InternationalFlight temp = flights[j];
                    flights[j] = flights[j + 1];
                    flights[j + 1] = temp;
                }
            }
        }

        ofstream out("report.txt");
        for (int i = 0; i < count; ++i) {
            out << flights[i].getFlightNumber() << " | "
                << flights[i].getCountry() << " | "
                << flights[i].calculateTotalCost() << " EUR\n";
        }
        out.close();

        cout << "Done! Saved to report.txt\n";
        delete[] flights;

    }
    catch (const exception& e) {
        cerr << "Error: " << e.what() << "\n";
    }

    return 0;
}