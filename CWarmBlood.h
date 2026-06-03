// Filename: CWarmBlood.h
// Description: WarmBlood class declaration
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "CVertebrate.h"

#pragma once
#if !defined(_CWARMBLOOD_H_)
#define _CWARMBLOOD_H_

class CWarmBlood : public CVertebrate   // *CWarmBlood is a child of CVertebrate:
{                                       //      All the Properties defined in CVertebrate (and its parent) will be also defined here (inhereted)
    public:
        CWarmBlood(void);    // Default constructor
        ~CWarmBlood(void);   // Default destructor 
    
    protected:
        virtual void displayAnimal();   // Contains description ad-hoc for Warm Blood animals
};

#endif  // _CWARMBLOOD_H_