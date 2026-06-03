// Filename: CAmphibian.h
// Description: Amphibian class declaration
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "CColdBlood.h"

#pragma once
#if !defined(_CAMPHIBIAN_H_)
#define _CAMPHIBIAN_H_

class CAmphibian : public CColdBlood
{
    public:
        CAmphibian(void);       // Default constructor
        ~CAmphibian(void);      // Default destructor     

    public:
        void displayAnimal();   // Contains description ad-hoc for Amphibian animals
        bool show();            // Stub that would normally show this Animal
};

#endif  // _CAMPHIBIAN_H_