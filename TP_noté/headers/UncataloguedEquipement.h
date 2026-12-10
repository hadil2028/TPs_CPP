#ifndef UNTITLED_UNCATALOGUEDEQUIPEMENT_H
#define UNTITLED_UNCATALOGUEDEQUIPEMENT_H

#include "Equipement.h"

class UncataloguedEquipement : public Equipement {
public:
    UncataloguedEquipement();
    UncataloguedEquipement(const std::string& equipementId, const std::string& model, const std::string& site,
                           const std::string& nextMaintenanceDate, int commissioningYear, double operatingHours,
                           double failureRatePerYear, bool isUnderWarranty);
    UncataloguedEquipement(const UncataloguedEquipement& other);

    std::string getType() const override;
};

#endif