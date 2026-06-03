// Filename: CMammal.h
// Description: Mammal class declaration
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "CWarmBlood.h"

#pragma once
#if !defined(_CMAMMAL_H_)
#define _CMAMMAL_H_

class CMammal : public CWarmBlood
{
    public:
        CMammal(void);       // Default constructor
        ~CMammal(void);      // Default destructor     

    public:
        void displayAnimal();   // Contains description ad-hoc for Mammal animals
        bool show();            // Stub that would normally show this Animal
};

#endif  // _CMAMMAL_H_