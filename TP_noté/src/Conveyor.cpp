#include "Conveyor.h"
#include <iostream>

Conveyor::Conveyor() : Equipement(), betLengthM(0) {}

Conveyor::Conveyor(const std::string& equipementId, const std::string& model, const std::string& site,
           const std::string& nextMaintenanceDate, int commissioningYear, double operatingHours,
           double failureRatePerYear, bool isUnderWarranty, int betLengthM)
    : Equipement(equipementId, model, site, nextMaintenanceDate, commissioningYear,
                 operatingHours, failureRatePerYear, isUnderWarranty),
      betLengthM(betLengthM) {}

Conveyor::Conveyor(const Conveyor& other) : Equipement(other), betLengthM(other.betLengthM) {}

int Conveyor::getBetLengthM() const { return betLengthM; }
void Conveyor::setBetLengthM(int betLengthM) { this->betLengthM = betLengthM; }

std::string Conveyor::getType() const {
    return "Conveyor";
}

void Conveyor::printInfo() const {
    Equipement::printInfo();
    std::cout << "Belt length: " << betLengthM << "m" << std::endl;
}