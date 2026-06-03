// Filename: CReptile.cpp
// Description: Reptile class definition
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "CReptile.h"

CReptile::CReptile(void)
{
    #ifdef _DEBUG
    cout << "Reptile class created" << endl;
    #endif      //_DEBUG
}

CReptile::~CReptile(void)
{
    #ifdef _DEBUG
    cout << "Reptile class destroyed" << endl;
    #endif      //_DEBUG
}

void CReptile::displayAnimal()
{
    cout << "----- [ " << getName() << " ] -----" << endl << endl;
    
    cout << left << setw(SET_TAB1) << "Scientific name:"    << getScienceName() << "." << endl;
    cout << left << setw(SET_TAB1) << "Animal class:"       << "Reptile." << endl;
    CColdBlood::displayAnimal();        // Only includes Cold Blood classification     
    CVertebrate::displayAnimal();       // This includes the main information
    
    // Only Reptiles (and No-Joint animals) might have Shell
    if ( shell.getSizeV() != 0.0)
    {
        cout << "Additional No Joint information for the " << getName() << ":" << endl;
        cout << STRING_TAB2 << "Has Shell --> ";
        shell.displayShellColor();
        cout << ", ";
        shell.displayShellSize();
        cout << endl;
    }

    cout << "----- End of " << getName() << " -----" << endl << endl << endl;
}

bool CReptile::show()
{
    cout << "Showing a Reptile animal" << endl;
    return true;
}