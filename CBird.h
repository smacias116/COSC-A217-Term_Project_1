// Filename: CBird.h
// Description: Bird class declaration
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "CWarmBlood.h"
#include "CColor.h"

#pragma once
#if !defined(_CBIRD_H_)
#define _CBIRD_H_

class CBird : public CWarmBlood
{
    public:
        CBird(void);       // Default constructor
        ~CBird(void);      // Default destructor     

    public:
        // GET - ACCESSOR FUNCTIONS
        inline real getFeatherLength() {return featherLength;}
        inline real getBeakLength() {return beakLength;}
        // To get color of feather & beack, access to member  (.getR(), .getG(), etc.)

        // SET - ACCESSOR FUNCTIONS
        inline void setFeatherLength(real val) {featherLength = val;}
        inline void setBeakLength(real val) {beakLength = val;}
        inline void setFeatherColor(string n, int r, int g, int b) {featherColor.setColor(n, r, g, b);}
        inline void setBeakColor(string n, int r, int g, int b) {beakColor.setColor(n, r, g, b);}
    
    public:
        void displayAnimal();   // Contains description ad-hoc for Bird animals
        bool show();            // Stub that would normally show this Animal
        
    private:
       real featherLength;     // [in cm]
       real beakLength;        // [in cm]
       CColor featherColor;     // See CColor.h for details 
       CColor beakColor;        // See CColor.h for details 
};

#endif  // _CBIRD_H_