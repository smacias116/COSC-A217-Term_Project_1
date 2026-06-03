// Filename: CMammal.cpp
// Description: Mammal class definition
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "CMammal.h"

CMammal::CMammal(void)
{
    #ifdef _DEBUG
    cout << "Mammal class created" << endl;
    #endif      //_DEBUG
}

CMammal::~CMammal(void)
{
    #ifdef _DEBUG
    cout << "Mammal class destroyed" << endl;
    #endif      //_DEBUG
}

void CMammal::displayAnimal()
{
    cout << "----- [ " << getName() << " ] -----" << endl << endl;
    
    cout << left << setw(SET_TAB1) << "Scientific name:"    << getScienceName() << "." << endl;
    cout << left << setw(SET_TAB1) << "Animal class:"       << "Mammal." << endl;
    CWarmBlood::displayAnimal();        // Only includes Warm Blood classification     
    CVertebrate::displayAnimal();       // This includes the main information  
    
    cout << "----- End of " << getName() << " -----" << endl << endl << endl;
}

bool CMammal::show()
{
    cout << "Showing a Mammal animal" << endl;
    return true;
}