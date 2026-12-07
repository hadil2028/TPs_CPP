#pragma once
#include "pokemon_card.h"
#include "energy_card.h"
#include "trainer_card.h"

class Player {
public:
    string playerName;
    vector<Card*> benchCards;
    vector<PokemonCard*> actionCards;

    Player(string name) : playerName(name) {}

    ~Player() {
        for (Card* c : benchCards) delete c;
        for (PokemonCard* p : actionCards) delete p;
    }

    void addCardToBench(Card* card) {
        benchCards.push_back(card);
    }

    void activatePokemonCard(int benchIndex) {
        PokemonCard* p = dynamic_cast<PokemonCard*>(benchCards[benchIndex]);
        if (p == nullptr) return;
        cout << playerName << " is activating a Pokemon Card: " << p->cardName << endl;
        actionCards.push_back(p);
        benchCards.erase(benchCards.begin() + benchIndex);
    }

    void attachEnergyCard(int benchIndex, int actionIndex) {
        EnergyCard* e = dynamic_cast<EnergyCard*>(benchCards[benchIndex]);
        if (e == nullptr) return;
        PokemonCard* p = actionCards[actionIndex];
        cout << playerName << " is attaching Energy Card of type " << e->energyType
             << " to the Pokemon " << p->cardName << endl;
        p->addEnergy();
        delete e;
        benchCards.erase(benchCards.begin() + benchIndex);
    }

    void displayBench() {
        cout << "Bench cards for Player " << playerName << ":" << endl;
        for (Card* c : benchCards) c->displayInfo();
    }

    void displayAction() {
        cout << "Action cards for Player " << playerName << ":" << endl;
        for (PokemonCard* p : actionCards) p->displayInfo();
    }

    void attack(int actionIndex, int attackIndex, Player& opponent, int targetIndex) {
        // Affiche a chaque attaque, comme dans la sortie demandee
        cout << "Only 2 attacks exist." << endl;
        if (attackIndex < 0 || attackIndex > 1) return;

        PokemonCard* attacker = actionCards[actionIndex];
        PokemonCard* target = opponent.actionCards[targetIndex];
        auto a = attacker->attacks[attackIndex];

        if (get<1>(a) < get<0>(a)) {
            cout << "Not enough energy." << endl;
            return;
        }

        cout << playerName << " attacking " << opponent.playerName << "'s Pokemon "
             << target->cardName << " with the Pokemon " << attacker->cardName
             << " with its attack: " << get<2>(a) << endl;
        cout << "Reducing " << get<3>(a) << " from " << opponent.playerName
             << "'s Pokemon's HP" << endl;
        target->hp -= get<3>(a);

        if (target->hp > 0) {
            cout << "Pokemon " << target->cardName << " is still alive" << endl;
        } else {
            cout << "Pokemon " << target->cardName << " is dead" << endl;
            delete target;
            opponent.actionCards.erase(opponent.actionCards.begin() + targetIndex);
        }
    }

    void useTrainer(int benchIndex) {
        TrainerCard* t = dynamic_cast<TrainerCard*>(benchCards[benchIndex]);
        if (t == nullptr) return;
        cout << playerName << " is using the Trainer Card to \"" << t->trainerEffect << "\"" << endl;
        if (t->trainerEffect == "heal all your action pokemon") {
            for (PokemonCard* p : actionCards) p->hp = p->maxHP;
        }
        delete t;
        benchCards.erase(benchCards.begin() + benchIndex);
    }
};
