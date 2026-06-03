// Filename: CVertebrate.h
// Description: Vertebrate class declaration
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "CAnimal.h"

#pragma once
#if !defined(_CVERTEBRATE_H_)
#define _CVERTEBRATE_H_

class CVertebrate : public CAnimal      // *CVertebrate is a child of CAnimal:
{
    public:
        CVertebrate(void);      // Default constructor
        ~CVertebrate(void);     // Default destructor 
    
    public:
        //  GET - ACESSOR FUNCTIONS
        inline bool getWarmBlood() {return warmBlood;}
        //  SET - ACESSOR FUNCTIONS
        inline void setWarmBlood(string bloodType) {warmBlood = (bloodType == YES_DEFAULT) ? true : false;} // true (for CWarmBlood class), false (for CColdBlood class)
    
    protected:
        virtual void displayAnimal();   // Contains description ad-hoc for Vertebrates animals

    protected:
        bool warmBlood;
};

#endif  // _CVERTEBRATE_H_