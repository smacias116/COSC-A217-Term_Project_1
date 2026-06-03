// Filename: CJoint.h
// Description: Joint class declaration
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "CInvertebrate.h"

#pragma once
#if !defined(_CJOINT_H_)
#define _CJOINT_H_

class CJoint : public CInvertebrate
{
    public:
        CJoint(void);       // Default constructor
        ~CJoint(void);      // Default destructor     

    public:
        void displayAnimal();   // Contains description ad-hoc for Joint animals
        bool show();            // Stub that would normally show this Animal
};

#endif  // _CJOINT_H_