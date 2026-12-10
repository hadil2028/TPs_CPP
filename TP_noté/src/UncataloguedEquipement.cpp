#include "UncataloguedEquipement.h"

UncataloguedEquipement::UncataloguedEquipement() : Equipement() {}

UncataloguedEquipement::UncataloguedEquipement(const std::string& equipementId, const std::string& model,
                                               const std::string& site, const std::string& nextMaintenanceDate,
                                               int commissioningYear, double operatingHours,
                                               double failureRatePerYear, bool isUnderWarranty)
    : Equipement(equipementId, model, site, nextMaintenanceDate, commissioningYear,
                 operatingHours, failureRatePerYear, isUnderWarranty) {}

UncataloguedEquipement::UncataloguedEquipement(const UncataloguedEquipement& other) : Equipement(other) {}

std::string UncataloguedEquipement::getType() const {
    return "Unknown";

}