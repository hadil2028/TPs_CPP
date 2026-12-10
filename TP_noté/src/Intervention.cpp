#include "Intervention.h"

Intervention::Intervention() : date(""), technician(""), durationHours(0.0), isCurative(false) {}

Intervention::Intervention(const std::string& date, const std::string& technician, double durationHours, bool isCurative)
    : date(date), technician(technician), durationHours(durationHours), isCurative(isCurative) {}

std::string Intervention::getDate() const { return date; }
std::string Intervention::getTechnician() const { return technician; }
double Intervention::getDurationHours() const { return durationHours; }
bool Intervention::getIsCurative() const { return isCurative; }

bool Intervention::operator<(const Intervention& other) const {
    return date < other.date;
}

std::ostream& operator<<(std::ostream& os, const Intervention& intervention) {
    os << "[" << intervention.getDate() << "] " << intervention.getTechnician() << "-"
       << intervention.getDurationHours() << "h ("
       << (intervention.getIsCurative() ? "curative" : "preventive") << ")";
    return os;
}