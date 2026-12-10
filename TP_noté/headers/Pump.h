#ifndef UNTITLED_PUMP_H
#define UNTITLED_PUMP_H

#include "Equipement.h"

class Pump : public Equipement {
private:
    int impellerCount;

public:
    Pump();
    Pump(const std::string& equipementId, const std::string& model, const std::string& site,
         const std::string& nextMaintenanceDate, int commissioningYear, double operatingHours,
         double failureRatePerYear, bool isUnderWarranty, int impellerCount);
    Pump(const Pump& other);

    int getImpellerCount() const;
    void setImpellerCount(int impellerCount);

    std::string getType() const override;
    void printInfo() const override;

};

#endif