#ifndef UNTITLED_CONVEYOR_H
#define UNTITLED_CONVEYOR_H

#include "Equipement.h"

class Conveyor : public Equipement {
private:
    int betLengthM;

public:
    Conveyor();
    Conveyor(const std::string& equipementId, const std::string& model, const std::string& site,
         const std::string& nextMaintenanceDate, int commissioningYear, double operatingHours,
         double failureRatePerYear, bool isUnderWarranty, int betLengthM);
    Conveyor(const Conveyor& other);

    int getBetLengthM() const;
    void setBetLengthM(int betLengthM);

    std::string getType() const override;
    void printInfo() const override;
};

#endif