// Filename: CFish.cpp
// Description: Fish class definition
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "CFish.h"

CFish::CFish(void)
{
    setHasShell(NO_DEFAULT);        // By default, all Fish have NO Shell
    setHasLimbs(NO_DEFAULT);        // By default, all Fish have NO Limbs
    setHasFins(YES_DEFAULT);        // By default, all Fish HAVE Fins

    #ifdef _DEBUG
    cout << "Fish class created" << endl;
    #endif      //_DEBUG
}

CFish::~CFish(void)
{
    #ifdef _DEBUG
    cout << "Fish class destroyed" << endl;
    #endif      //_DEBUG
}

void CFish::displayAnimal()
{
    cout << "----- [ " << getName() << " ] -----" << endl << endl;
    
    cout << left << setw(SET_TAB1) << "Scientific name:"    << getScienceName() << "." << endl;
    cout << left << setw(SET_TAB1) << "Animal class:"       << "Fish." << endl;
    CColdBlood::displayAnimal();        // Only includes Cold Blood classification     
    CVertebrate::displayAnimal();       // This includes the main information

    cout << "----- End of " << getName() << " -----" << endl << endl << endl;
}

bool CFish::show()
{
    cout << "Showing a Fish animal" << endl;
    return true;
}