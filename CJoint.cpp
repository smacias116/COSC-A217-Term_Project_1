// Filename: CJoint.cpp
// Description: Joint class definition
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "CJoint.h"

CJoint::CJoint(void)
{
    setHasShell(NO_DEFAULT);        // By default, all Joint animals have NO Shell
    setHasLimbs(YES_DEFAULT);       // By default, all Joint animals HAVE Limbs
    setHasTentacles(NO_DEFAULT);    // By default, all Joint animals have NO Tentacles
    setLayEggs(YES_DEFAULT);        // By default, all Joint animals LAY Eggs
    
    #ifdef _DEBUG
    cout << "Joint class created" << endl;
    #endif      //_DEBUG
}

CJoint::~CJoint(void)
{
    #ifdef _DEBUG
    cout << "Joint class destroyed" << endl;
    #endif      //_DEBUG
}

void CJoint::displayAnimal()
{
    cout << "----- [ " << getName() << " ] -----" << endl << endl;
    
    cout << left << setw(SET_TAB1) << "Scientific name:"    << getScienceName() << "." << endl;
    cout << left << setw(SET_TAB1) << "Animal class:"       << "Joint." << endl;
    CInvertebrate::displayAnimal();       // This includes the main information
    
    cout << "----- End of " << getName() << " -----" << endl << endl << endl;
}

bool CJoint::show()
{
    cout << "Showing a Joint animal" << endl;
    return true;
}