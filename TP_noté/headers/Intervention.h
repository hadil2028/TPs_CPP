#ifndef UNTITLED_INTERVENTION_H
#define UNTITLED_INTERVENTION_H

#include <string>
#include <iostream>

class Intervention {
private:
    std::string date;
    std::string technician;
    double durationHours;
    bool isCurative;

public:
    Intervention();
    Intervention(const std::string& date, const std::string& technician, double durationHours, bool isCurative);

    std::string getDate() const;
    std::string getTechnician() const;
    double getDurationHours() const;
    bool getIsCurative() const;

    bool operator<(const Intervention& other) const;
};

std::ostream& operator<<(std::ostream& os, const Intervention& intervention);

#endif