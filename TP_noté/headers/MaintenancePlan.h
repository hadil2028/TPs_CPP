#ifndef UNTITLED_MAINTENANCEPLAN_H
#define UNTITLED_MAINTENANCEPLAN_H

#include <string>
#include <vector>
#include "Equipement.h"

class MaintenancePlan {
private:
    std::string name;
    static int MAX_EQUIPEMENTS;
    std::vector<Equipement*> equipements;
};

#endif