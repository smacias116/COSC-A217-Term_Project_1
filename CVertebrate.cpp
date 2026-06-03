// Filename: CVertebrate.cpp
// Description: Vertebrate class definition
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "CVertebrate.h"

CVertebrate::CVertebrate(void)
{
    setHasBackbone(YES_DEFAULT);    // By default, all Vertebrates HAVE Backbone
    setHasTentacles(NO_DEFAULT);    // By default, all Vertebrates have NO Tentacles
    
    #ifdef _DEBUG
    cout << "Vertebrate class created " << endl;
    #endif      //_DEBUG
}

CVertebrate::~CVertebrate(void)
{
    #ifdef _DEBUG
    cout << "Vertebrate class destroyed" << endl;
    #endif      //_DEBUG
}

void CVertebrate::displayAnimal() 
{        
    cout << left << setw(SET_TAB1) << "Animal subgroup:" << "Vertebrate." << endl;
    cout << endl;

    cout << "General information (for an average adult individual):" << endl; 
    //cout << endl;
    cout << STRING_TAB1 << "BODY:" << endl
         << STRING_TAB2 << setw(SET_TAB2) << "Dimensions: "     << getSizeH() << "m (height) x " << getSizeL() << "m (length) x " << getSizeW() << "m (width)." << endl
         << STRING_TAB2 << setw(SET_TAB2) << "Body volume: "    << getSizeV() << "m3." << endl
         << STRING_TAB2 << setw(SET_TAB2) << "Weight: "         << getSizeKG() << "kg." << endl;
    if (getNumLimbs() != 0)     cout << STRING_TAB2 << setw(SET_TAB2) << "# of limbs: " << getNumLimbs() << "." << endl;
    if (getNumWings() != 0)     cout << STRING_TAB2 << setw(SET_TAB2) << "# of wings: " << getNumWings() << "." << endl;
    if (getNumFins() != 0)      cout << STRING_TAB2 << setw(SET_TAB2) << "# of fins: " << getNumFins() << "." << endl;
    if (getNumTentacles() != 0) cout << STRING_TAB2 << setw(SET_TAB2) << "# of tentacles: " << getNumTentacles() << "." << endl;
    //cout << endl;
    cout << STRING_TAB1 << "COVERING:" << endl;
    for (int i = 0; i < MAX_ARRAY_SIZE; i++)       
    {
        if (covering[i].getName()!= STRING_DEFAULT)
        {
            cout << STRING_TAB2
                 << covering[i].getPercentage() << "% covered with " 
                 << covering[i].getTexture() << " "
                 << covering[i].getName() << " of "
                 << covering[i].getColorName() 
                 << " color (RGB: " << covering[i].getColorR() << ", " << covering[i].getColorG() << ", " << covering[i].getColorB() << "). " << endl;
        }
    }
    //cout << endl;
    cout << STRING_TAB1 << "OTHERS:" << endl
         << STRING_TAB2 << setw(SET_TAB2) << "Physical traits: "    << getVisualDetails() << endl
         << STRING_TAB2 << setw(SET_TAB2) << "Maximum speed: "      << getMaxSpeed() << "km/h." << endl
         << STRING_TAB2 << setw(SET_TAB2) << "Life expectancy: "    << getLifeSpan() << " years." << endl
         << STRING_TAB2 << setw(SET_TAB2) << "Common habitat: "     << getHabitat() << "." << endl;
    cout << STRING_TAB2 << setw(SET_TAB2) << "Diet: "               << getFood() << "." << endl;
    
    cout << endl;

    cout << "Fun facts about the " << getName() << ": " << endl;
    for (int i = 0; i < MAX_ARRAY_SIZE; i++)       
        if (getDistinctiveFeatures(i) != STRING_DEFAULT)
            cout << STRING_TAB2 << getDistinctiveFeatures(i) << endl; 
    cout << endl;
}