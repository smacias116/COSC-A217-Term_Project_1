// Filename: CNoJoint.cpp
// Description: No-Joint class definition
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "CNoJoint.h"

CNoJoint::CNoJoint(void)
{
    setHasLimbs(NO_DEFAULT);        // By default, all No-Joint animals have NO Limbs
    setHasWings(NO_DEFAULT);        // By default, all No-Joint animals have NO Wings
    setHasFins(NO_DEFAULT);         // By default, all No-Joint animals have NO Fins
    
    #ifdef _DEBUG
    cout << "No-Joint class created" << endl;
    #endif      //_DEBUG
}

CNoJoint::~CNoJoint(void)
{
    #ifdef _DEBUG
    cout << "No-Joint class destroyed" << endl;
    #endif      //_DEBUG
}

void CNoJoint::displayAnimal()
{
    cout << "----- [ " << getName() << " ] -----" << endl << endl;

    cout << left << setw(SET_TAB1) << "Scientific name:"    << getScienceName() << "." << endl;
    cout << left << setw(SET_TAB1) << "Animal class:"       << "No-Joint." << endl;
    CInvertebrate::displayAnimal();     // This includes the main information
    
    // Only No-Joint animals (and Reptiles) might have Shell
    if ( shell.getSizeV() != 0.0)
    {
        cout << "Additional No-Joint animal information for the " << getName() << ":" << endl;
        cout << STRING_TAB2 << "Has Shell --> ";
        shell.displayShellColor();
        cout << ", ";
        shell.displayShellSize();
        cout << "." << endl;
        cout << endl;
    }
    
    cout << "----- End of " << getName() << " -----" << endl << endl << endl;
}

bool CNoJoint::show()
{
    cout << "Showing a No-Joint animal" << endl;
    return true;
}