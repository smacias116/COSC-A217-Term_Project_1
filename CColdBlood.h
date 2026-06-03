// Filename: CColdBlood.h
// Description: ColdBlood class declaration
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "CVertebrate.h"

#pragma once
#if !defined(_CCOLDBLOOD_H_)
#define _CCOLDBLOOD_H_

class CColdBlood : public CVertebrate   // *CColdBlood is a child of CVertebrate:
{                                       //      All the Properties defined in CVertebrate (and its parent) will be also defined here (inhereted)
    public:
        CColdBlood(void);    // Default constructor
        ~CColdBlood(void);   // Default destructor 

    protected:
        virtual void displayAnimal();   // Contains description ad-hoc for Cold Blood animals
};

#endif  // _CCOLDBLOOD_H_