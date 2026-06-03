// Filename: CAmphibian.cpp
// Description: Amphibian class definition
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "CAmphibian.h"

CAmphibian::CAmphibian(void)
{
    setHasShell(NO_DEFAULT);        // By default, all Amphibian have NO Shell
    setHasLimbs(YES_DEFAULT);       // By default, all Amphibian HAVE Limbs

    #ifdef _DEBUG
    cout << "CAmphibian class created" << endl;
    #endif      //_DEBUG
}

CAmphibian::~CAmphibian(void)
{
    #ifdef _DEBUG
    cout << "CAmphibian class destroyed" << endl;
    #endif      //_DEBUG
}

void CAmphibian::displayAnimal()
{
    cout << "----- [ " << getName() << " ] -----" << endl << endl;
    
    cout << left << setw(SET_TAB1) << "Scientific name:"    << getScienceName() << "." << endl;
    cout << left << setw(SET_TAB1) << "Animal class:"       << "Amphibian." << endl;
    CColdBlood::displayAnimal();        // Only includes Cold Blood classification     
    CVertebrate::displayAnimal();       // This includes the main information

    cout << "----- End of " << getName() << " -----" << endl << endl << endl;
}

bool CAmphibian::show()
{
    cout << "Showing a Amphibian animal" << endl;
    return true;
}