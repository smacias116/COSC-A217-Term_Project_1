// Filename: CInvertebrate.h
// Description: Invertebrate class declaration
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "CAnimal.h"

#pragma once
#if !defined(_CINVERTEBRATE_H_)
#define _CINVERTEBRATE_H_

class CInvertebrate : public CAnimal    // *CInvertebrate is a child of CAnimal:
{
    public:
        CInvertebrate(void);    // Default constructor
        ~CInvertebrate(void);   // Default destructor 
    
    public:
        //  GET - ACESSOR FUNCTIONS
        inline bool getHasJoints() {return hasJoints;}
        inline bool getHasExoskeletons() {return hasExoskeleton;}
        //  SET - ACESSOR FUNCTIONS
        inline void setHasJoints(string joints) {hasJoints = (joints == YES_DEFAULT) ? true : false;}       // true (for CJoint class), false (for CNotJoint class)
        inline void setHasExoskeleton(string joints) {hasJoints = (joints == YES_DEFAULT) ? true : false;}  // both in CJoint and CNoJoint exist animal with exoskeleton     

    protected:
        virtual void displayAnimal();   // Contains description ad-hoc for Invertebrates animals

    protected: 
        bool hasJoints;
        bool hasExoskeleton;
};

#endif  // _CINVERTEBRATE_H_