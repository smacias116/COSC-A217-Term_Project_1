// Filename: CBird.cpp
// Description: Bird class definition
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "CBird.h"

CBird::CBird(void)
{
    setHasWings(YES_DEFAULT);       // By default, all Birds have Wings
    setHasFins(NO_DEFAULT);         // By default, all Birds have NO Fins
    setLayEggs(YES_DEFAULT);        // By default, all Birds LAY Eggs

    #ifdef _DEBUG
    cout << "Bird class created" << endl;
    #endif      //_DEBUG
}

CBird::~CBird(void)
{
    #ifdef _DEBUG
    cout << "Bird class destroyed" << endl;
    #endif      //_DEBUG
}

void CBird::displayAnimal()
{
    cout << "----- [ " << getName() << " ] -----" << endl << endl;
    
    cout << left << setw(SET_TAB1) << "Scientific name:"    << getScienceName() << "." << endl;
    cout << left << setw(SET_TAB1) << "Animal class:"       << "Bird." << endl;
    CWarmBlood::displayAnimal();        // Only includes Warm Blood classification     
    CVertebrate::displayAnimal();       // This includes the main information
    
    // Specific diplay for Bird:
    cout << "Additional Bird information for the " << getName() << ":" << endl;
    cout << STRING_TAB2 << "Feathers of length " << getFeatherLength() << "cm, and color ";
            featherColor.displayColor();
    cout << "." << endl;
    cout << STRING_TAB2 << "Beak of length " << getBeakLength() << "cm, and color "; 
            beakColor.displayColor();
    cout << "." << endl;
    cout << endl;

    cout << "----- End of " << getName() << " -----" << endl << endl << endl;
}

bool CBird::show()
{
    cout << "Showing a Bird animal" << endl;
    return true;
}