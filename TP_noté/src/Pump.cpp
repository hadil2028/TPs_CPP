#include "Pump.h"
#include <iostream>

Pump::Pump() : Equipement(), impellerCount(0) {}

Pump::Pump(const std::string& equipementId, const std::string& model, const std::string& site,
           const std::string& nextMaintenanceDate, int commissioningYear, double operatingHours,
           double failureRatePerYear, bool isUnderWarranty, int impellerCount)
    : Equipement(equipementId, model, site, nextMaintenanceDate, commissioningYear,
                 operatingHours, failureRatePerYear, isUnderWarranty),
      impellerCount(impellerCount) {}

Pump::Pump(const Pump& other) : Equipement(other), impellerCount(other.impellerCount) {}

int Pump::getImpellerCount() const { return impellerCount; }
void Pump::setImpellerCount(int impellerCount) { this->impellerCount = impellerCount; }

std::string Pump::getType() const {
    return "Pump";
}

void Pump::printInfo() const {
    Equipement::printInfo();
    std::cout << "Impellers: " << impellerCount << std::endl;
}