#ifndef UNTITLED_COMPRESSOR_H
#define UNTITLED_COMPRESSOR_H

#include "Equipement.h"

class Compressor : public Equipement {
private:
    int stageCount;

public:
    Compressor();
    Compressor(const std::string& equipementId, const std::string& model, const std::string& site,
         const std::string& nextMaintenanceDate, int commissioningYear, double operatingHours,
         double failureRatePerYear, bool isUnderWarranty, int stageCount);
    Compressor(const Compressor& other);

    int getStageCount() const;
    void setStageCount(int stageCount);

    std::string getType() const override;
    void printInfo() const override;
};

#endif