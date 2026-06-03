// Filename: CFish.h
// Description: Fish class declaration
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "CColdBlood.h"

#pragma once
#if !defined(_CFISH_H_)
#define _CFISH_H_

class CFish : public CColdBlood
{
    public:
        CFish(void);       // Default constructor
        ~CFish(void);      // Default destructor     

    public:
        void displayAnimal();   // Contains description ad-hoc for Fish animals
        bool show();            // Stub that would normally show this Animal
};

#endif  // _CFISH_H_