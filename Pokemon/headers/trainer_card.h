#pragma once
#include "card.h"

class TrainerCard : public Card {
public:
    string trainerEffect;

    TrainerCard(string name, string effect) : Card(name), trainerEffect(effect) {}

    void displayInfo() override {
        cout << "Trainer Card - Name: " << cardName << ", Effect: " << trainerEffect << endl;
    }
};
