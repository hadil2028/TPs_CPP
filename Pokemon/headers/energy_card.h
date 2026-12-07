#pragma once
#include "card.h"

class EnergyCard : public Card {
public:
    string energyType;

    EnergyCard(string type) : Card("Energy"), energyType(type) {}

    void displayInfo() override {
        cout << "Energy Card - Type: " << energyType << endl;
    }
};
