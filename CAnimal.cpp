// Filename: CAnimal.cpp
// Description: Animal class definition. This is the Top parent class (abstract)
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "CAnimal.h"

CAnimal::CAnimal(void)
{
    for (int i = 0; i < MAX_ARRAY_SIZE; i++)        // Iteration over all distinctiveFeatures array components...
        distinctiveFeatures[i] = STRING_DEFAULT;    // ...and filled with STRING_DEFAULT (set in Globals)

    #ifdef _DEBUG
    cout << "Animal class created" << endl;
    #endif      //_DEBUG
}

CAnimal::~CAnimal(void)
{
    #ifdef _DEBUG
    cout << "Animal class destroyed" << endl;
    #endif      //_DEBUG
}

void CAnimal::setCovering(string cov_name, string texture, real percentage, string col_name, int r, int g, int b)
{
    for (int i = 0; i < MAX_ARRAY_SIZE; i++)    // Iteration over all covering array components
    {
        if (covering[i].getName() != STRING_DEFAULT)    // If it's filled, skiped and continue.
        {
            if (i == MAX_ARRAY_SIZE - 1)                // If it's the last component, show the error message.
                cout << "The covering " << cov_name << " has not been saved: No space in 'Covering' array" << endl << endl;
            continue;
        }
        else                                            // If it's NOT filled, fill it and break;
        {
            covering[i].setColor(col_name, r, g, b);
            covering[i].setName(cov_name);
            covering[i].setTexture(texture);
            covering[i].setPercentage(percentage);
            break;
        }       
    }
}

void CAnimal::setDistinctiveFeatures(string val)
{
    for (int i = 0; i < MAX_ARRAY_SIZE; i++)    // Iteration over all distinctiveFeatures array components
    {
        if (distinctiveFeatures[i] != STRING_DEFAULT)   // If it's filled, skiped and continue.
        {
            if (i == MAX_ARRAY_SIZE - 1)                // If it's the last component, show the error message.
                cout << "The feature has not been saved: No space in 'Distinctive Features' array" << endl << endl;
            continue;
        }
        else
        {
            distinctiveFeatures[i] = val;
            break;
        }                                            // If it's NOT filled, fill it and break;
    }
}

void CAnimal::setShell(string color_name, int r, int g, int b, real h, real l, real w, real kg) 
{
    this->shell.setShell(color_name, r, g, b, h, l, w, kg);
} 

// displayAnimal()      // declared as "virtual" in .h file
// show()               // declared as "virtual" in .h file
//      Both to be defined in non-abstract child classes. Not needed in CAnimal (abstract class)