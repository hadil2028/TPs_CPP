#include "Equipement.h"
#include <iostream>
#include <stdexcept>

Equipement::Equipement()
    : equipementId(""), model(""), site(""), nextMaintenanceDate(""),
      commissioningYear(0), operatingHours(0.0), failureRatePerYear(0.0), isUnderWarranty(false) {}

Equipement::Equipement(const std::string& equipementId, const std::string& model, const std::string& site,
                       const std::string& nextMaintenanceDate, int commissioningYear, double operatingHours,
                       double failureRatePerYear, bool isUnderWarranty)
    : equipementId(equipementId), model(model), site(site), nextMaintenanceDate(nextMaintenanceDate),
      commissioningYear(commissioningYear), operatingHours(operatingHours),
      failureRatePerYear(failureRatePerYear), isUnderWarranty(isUnderWarranty) {}

Equipement::Equipement(const Equipement& other)
    : equipementId(other.equipementId), model(other.model), site(other.site),
      nextMaintenanceDate(other.nextMaintenanceDate), commissioningYear(other.commissioningYear),
      operatingHours(other.operatingHours), failureRatePerYear(other.failureRatePerYear),
      isUnderWarranty(other.isUnderWarranty), history(other.history) {}

Equipement::~Equipement() {}

std::string Equipement::getEquipementId() const { return equipementId; }
std::string Equipement::getModel() const { return model; }
std::string Equipement::getSite() const { return site; }
std::string Equipement::getNextMaintenanceDate() const { return nextMaintenanceDate; }
int Equipement::getCommissioningYear() const { return commissioningYear; }
double Equipement::getOperatingHours() const { return operatingHours; }
double Equipement::getFailureRatePerYear() const { return failureRatePerYear; }
bool Equipement::getIsUnderWarranty() const { return isUnderWarranty; }

void Equipement::setEquipementId(const std::string& equipementId) { this->equipementId = equipementId; }
void Equipement::setModel(const std::string& model) { this->model = model; }
void Equipement::setSite(const std::string& site) { this->site = site; }
void Equipement::setNextMaintenanceDate(const std::string& nextMaintenanceDate) { this->nextMaintenanceDate = nextMaintenanceDate; }
void Equipement::setCommissioningYear(int commissioningYear) { this->commissioningYear = commissioningYear; }
void Equipement::setOperatingHours(double operatingHours) { this->operatingHours = operatingHours; }
void Equipement::setFailureRatePerYear(double failureRatePerYear) { this->failureRatePerYear = failureRatePerYear; }
void Equipement::setIsUnderWarranty(bool isUnderWarranty) { this->isUnderWarranty = isUnderWarranty; }

void Equipement::inspect() const {
    if (isUnderWarranty) {
        std::cout << "Equipement " << equipementId << " is under warranty" << std::endl;
    } else {
        std::cout << "Inspecting " << equipementId << " after " << operatingHours << "h" << std::endl;
    }
}

bool Equipement::operator<(const Equipement& other) const {
    return nextMaintenanceDate < other.nextMaintenanceDate;
}

void Equipement::printInfo() const {
    std::cout << getType() << ":" << std::endl;
    std::cout << "EquipementID: " << equipementId << std::endl;
    std::cout << "Model: " << model << std::endl;
    std::cout << "Site: " << site << std::endl;
    std::cout << "Next maintenance: " << nextMaintenanceDate << std::endl;
    std::cout << "Commissioned in: " << commissioningYear << std::endl;
    std::cout << "Operating hours: " << operatingHours << "h" << std::endl;
    std::cout << "Failure rate: " << failureRatePerYear << std::endl;
}

void Equipement::addIntervention(const Intervention& intervention) {
    history.push_back(intervention);
}

const Intervention& Equipement::operator[](int index) const {
    if (index < 0 || index >= (int)history.size()) {
        throw std::out_of_range("Index out of range");
    }
    return history[index];
}

double Equipement::totalDowntime() const {
    double total = 0.0;
    for (const Intervention& i : history) {
        total += i.getDurationHours();
    }
    return total;
}

Intervention Equipement::lastIntervention() const {
    if (history.empty()) {
        throw std::runtime_error("History is empty");
    }
    Intervention last = history[0];
    for (const Intervention& i : history) {
        if (last < i) {
            last = i;
        }
    }
    return last;
}