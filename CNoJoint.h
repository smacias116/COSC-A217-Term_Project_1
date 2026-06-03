// Filename: CNoJoint.h
// Description: No-Joint class declaration
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "CInvertebrate.h"

#pragma once
#if !defined(_CNOJOINT_H_)
#define _CNOJOINT_H_

class CNoJoint : public CInvertebrate
{
    public:
        CNoJoint(void);     // Default constructor
        ~CNoJoint(void);    // Default destructor     
        
    public:
        void displayAnimal();   // Contains description ad-hoc for No-Joint animals
        bool show();            // Stub that would normally show this Animal
};

#endif  // _CNOJOINT_H_