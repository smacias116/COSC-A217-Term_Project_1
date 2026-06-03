// Filename: CWarmBlood.cpp
// Description: WarmBlood class definition
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "CWarmBlood.h"

CWarmBlood::CWarmBlood(void)
{
    setHasShell(NO_DEFAULT);        // By default, all Warm Blood animals have NO Shell
    setHasLimbs(YES_DEFAULT);       // By default, all Warm Blood animals HAVE Limbs
    setHasRegHab(NO_DEFAULT);       // By default, all Warm Blood animals have NO Shell
    setWarmBlood(YES_DEFAULT);      // WarmBlood = true 

    #ifdef _DEBUG
    cout << "WarmBlood class created" << endl;
    #endif      //_DEBUG
}

CWarmBlood::~CWarmBlood(void)
{
    #ifdef _DEBUG
    cout << "WarmBlood class destroyed" << endl;
    #endif      //_DEBUG
}

void CWarmBlood::displayAnimal() 
{
    cout << left << setw(SET_TAB1) << "Physiological class:" << "Warm-Blooded." << endl;
}
