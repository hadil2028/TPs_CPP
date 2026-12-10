#include "Pump.h"
#include "Compressor.h"
#include "Conveyor.h"
#include "UncataloguedEquipement.h"
#include "Intervention.h"
#include "Equipement.h"
#include <iostream>
#include <vector>
#include <algorithm>
#include <stdexcept>

int main() {
    Pump p("eqp-001", "KDB-200", "Atelier Nord", "2027-03-14", 2019, 19200.0, 4, false, 2);
    Compressor c("eqp-002", "C500", "Paris", "2027-01-10", 2024, 800.0, 3, true, 3);
    Conveyor v("eqp-003", "B100", "Lille", "2027-06-01", 2015, 30000.0, 2, false, 25);

    Equipement* equipements[3] = {&p, &c, &v};

    for (int i = 0; i < 3; i++) {
        equipements[i]->printInfo();
        equipements[i]->inspect();
        std::cout << std::endl;
    }

    if (c < p) {
        std::cout << c.getEquipementId() << " passe en maintenance avant " << p.getEquipementId() << std::endl;
    }

    Pump p2("eqp-004", "KDB-300", "Atelier Sud", "2027-02-01", 2021, 8000.0, 1.5, false, 3);
    Compressor c2(c);
    c2.setEquipementId("eqp-005");
    c2.setNextMaintenanceDate("2027-04-20");
    UncataloguedEquipement u("eqp-006", "X1", "Nantes", "2027-02-20", 2020, 5000.0, 0.5, false);

    p.addIntervention(Intervention("2026-03-14", "Dupont", 2.5, true));
    p.addIntervention(Intervention("2026-07-02", "Martin", 1.0, false));
    p.addIntervention(Intervention("2026-05-20", "Durand", 3.0, true));
    v.addIntervention(Intervention("2026-01-08", "Bernard", 4.0, false));
    v.addIntervention(Intervention("2026-09-15", "Petit", 6.5, true));
    p2.addIntervention(Intervention("2026-10-01", "Dupont", 1.5, false));
    u.addIntervention(Intervention("2026-11-12", "Moreau", 2.0, true));

    std::vector<Equipement*> maintenancePlan;
    maintenancePlan.push_back(&p);
    maintenancePlan.push_back(&c);
    maintenancePlan.push_back(&v);
    maintenancePlan.push_back(&p2);
    maintenancePlan.push_back(&c2);
    maintenancePlan.push_back(&u);

    std::sort(maintenancePlan.begin(), maintenancePlan.end(),
              [](Equipement* a, Equipement* b) { return *a < *b; });

    std::cout << std::endl << "=== Plan de maintenance ===" << std::endl;
    for (Equipement* e : maintenancePlan) {
        std::cout << e->getNextMaintenanceDate() << " : " << e->getEquipementId()
                  << " (" << e->getType() << ")" << std::endl;
    }

    std::cout << std::endl << "=== Historiques ===" << std::endl;
    for (Equipement* e : maintenancePlan) {
        std::cout << e->getEquipementId() << " - total downtime: " << e->totalDowntime() << "h" << std::endl;
        try {
            Intervention first = (*e)[0];
            std::cout << "  First: " << first << std::endl;
            std::cout << "  Last: " << e->lastIntervention() << std::endl;
        } catch (const std::out_of_range& ex) {
            std::cout << "  Erreur: " << ex.what() << std::endl;
        } catch (const std::runtime_error& ex) {
            std::cout << "  Erreur: " << ex.what() << std::endl;
        }
    }

    std::cout << std::endl << "=== Tests ===" << std::endl;
    Intervention i1("2026-03-14", "Dupont", 2.5, true);
    Intervention i2("2026-07-02", "Martin", 1.0, false);
    std::cout << i1 << std::endl;
    if (i1 < i2) {
        std::cout << "i1 est avant i2" << std::endl;
    }

    std::cout << p[1] << std::endl;

    try {
        std::cout << p[10] << std::endl;
    } catch (const std::out_of_range& ex) {
        std::cout << "Erreur: " << ex.what() << std::endl;
    }

    try {
        std::cout << p[-1] << std::endl;
    } catch (const std::out_of_range& ex) {
        std::cout << "Erreur: " << ex.what() << std::endl;
    }

    try {
        std::cout << c.lastIntervention() << std::endl;
    } catch (const std::runtime_error& ex) {
        std::cout << "Erreur: " << ex.what() << std::endl;
    }

    std::cout << std::endl;
    u.printInfo();
    u.inspect();
    c2.inspect();

    return 0;
}