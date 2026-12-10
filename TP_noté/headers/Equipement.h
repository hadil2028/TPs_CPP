#ifndef UNTITLED_EQUIPEMENT_H
#define UNTITLED_EQUIPEMENT_H

#include <string>
#include <vector>
#include "Intervention.h"

class Equipement {
private:
    std::string equipementId;
    std::string model;
    std::string site;
    std::string nextMaintenanceDate;
    int commissioningYear;
    double operatingHours;
    double failureRatePerYear;
    bool isUnderWarranty;
    std::vector<Intervention> history;

public:
    Equipement();
    Equipement(const std::string& equipementId, const std::string& model, const std::string& site,
               const std::string& nextMaintenanceDate, int commissioningYear, double operatingHours,
               double failureRatePerYear, bool isUnderWarranty);
    Equipement(const Equipement& other);
    virtual ~Equipement();

    std::string getEquipementId() const;
    std::string getModel() const;
    std::string getSite() const;
    std::string getNextMaintenanceDate() const;
    int getCommissioningYear() const;
    double getOperatingHours() const;
    double getFailureRatePerYear() const;
    bool getIsUnderWarranty() const;

    void setEquipementId(const std::string& equipementId);
    void setModel(const std::string& model);
    void setSite(const std::string& site);
    void setNextMaintenanceDate(const std::string& nextMaintenanceDate);
    void setCommissioningYear(int commissioningYear);
    void setOperatingHours(double operatingHours);
    void setFailureRatePerYear(double failureRatePerYear);
    void setIsUnderWarranty(bool isUnderWarranty);

    void inspect() const;
    virtual void printInfo() const;
    bool operator<(const Equipement& other) const;
    virtual std::string getType() const = 0;

    void addIntervention(const Intervention& intervention);
    const Intervention& operator[](int index) const;
    double totalDowntime() const;
    Intervention lastIntervention() const;
};

#endif