// Filename: CColdBlood.cpp
// Description: ColdBlood class definition
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "CColdBlood.h"

CColdBlood::CColdBlood(void)
{
    setHasWings(NO_DEFAULT);        // By default, all Cold Blood animals have NO Wings
    setWarmBlood(NO_DEFAULT);       // WarmBlood = false

    #ifdef _DEBUG
    cout << "ColdBlood class created" << endl;
    #endif      //_DEBUG
}

CColdBlood::~CColdBlood(void)
{
    #ifdef _DEBUG
    cout << "ColdBlood class destroyed" << endl;
    #endif      //_DEBUG
}

void CColdBlood::displayAnimal() 
{
    cout << left << setw(SET_TAB1) << "Physiological class:" << "Cold-Blooded." << endl;
}