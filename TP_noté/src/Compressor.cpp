#include "Compressor.h"
#include <iostream>

Compressor::Compressor() : Equipement(), stageCount(0) {}

Compressor::Compressor(const std::string& equipementId, const std::string& model, const std::string& site,
           const std::string& nextMaintenanceDate, int commissioningYear, double operatingHours,
           double failureRatePerYear, bool isUnderWarranty, int stageCount)
    : Equipement(equipementId, model, site, nextMaintenanceDate, commissioningYear,
                 operatingHours, failureRatePerYear, isUnderWarranty),
      stageCount(stageCount) {}

Compressor::Compressor(const Compressor& other) : Equipement(other), stageCount(other.stageCount) {}

int Compressor::getStageCount() const { return stageCount; }
void Compressor::setStageCount(int stageCount) { this->stageCount = stageCount; }

std::string Compressor::getType() const {
    return "Compressor";
}

void Compressor::printInfo() const {
    Equipement::printInfo();
    std::cout << "Stages: " << stageCount << std::endl;
}