#pragma once
#include "card.h"
#include <tuple>
#include <vector>

class PokemonCard : public Card {
public:
    string pokemonType;
    string familyName;
    int evolutionLevel;
    int maxHP;
    int hp;
    vector<tuple<int, int, string, int>> attacks;

    PokemonCard(string name, string type, string family, int level, int health,
                int cost1, string desc1, int damage1,
                int cost2, string desc2, int damage2)
        : Card(name), pokemonType(type), familyName(family),
          evolutionLevel(level), maxHP(health), hp(health) {
        attacks.push_back(make_tuple(cost1, 0, desc1, damage1));
        attacks.push_back(make_tuple(cost2, 0, desc2, damage2));
    }

    void addEnergy() {
        for (size_t i = 0; i < attacks.size(); i++) {
            get<1>(attacks[i])++;
        }
    }

    void displayInfo() override {
        cout << "Pokemon Card - Name: " << cardName << ", Type: " << pokemonType
             << ", Evolution Level: " << evolutionLevel << " of the family \""
             << familyName << ", HP: " << hp << "\"" << endl;
        cout << "Attacks:" << endl;
        for (size_t i = 0; i < attacks.size(); i++) {
            cout << "Attack #" << i << ":" << endl;
            cout << "Attack cost: " << get<0>(attacks[i]) << endl;
            cout << "Attack current energy storage: " << get<1>(attacks[i]) << endl;
            cout << "Attack description: " << get<2>(attacks[i]) << endl;
            cout << "Attack damage: " << get<3>(attacks[i]) << endl;
        }
    }

};
