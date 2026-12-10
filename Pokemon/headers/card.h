#pragma once
#include <iostream>
#include <string>
using namespace std;

class Card {
public:
    string cardName;
    Card(string name);
    virtual ~Card() {}
    virtual void displayInfo() = 0;
};
