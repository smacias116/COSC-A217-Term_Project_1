// Filename: CReptile.h
// Description: Reptile class declaration
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "CColdBlood.h"

#pragma once
#if !defined(_CREPTILE_H_)
#define _CREPTILE_H_

class CReptile : public CColdBlood
{
    public:
        CReptile(void);       // Default constructor
        ~CReptile(void);      // Default destructor     

    public:
        void displayAnimal();   // Contains description ad-hoc for Reptile animals
        bool show();            // Stub that would normally show this Animal
};

#endif  // _CREPTILE_H_