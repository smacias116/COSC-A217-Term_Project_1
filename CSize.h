// Filename: CSize.h
// Description: Size class declaration
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "AnimalGlobals.h"

#pragma once
#if !defined(_CSIZE_H_)
#define _CSIZE_H_

class CSize 
{
    public:
        CSize(real height = 0.0, real length = 0.0, real width = 0.0, real weight = 0.0);   // Default constructor
        ~CSize(void);                                                                           // Default destructor 

        //  GET - ACCESSOR FUNCTIONS
        inline real getH()     {return sizHeight;}
        inline real getL()     {return sizLength;}
        inline real getW()     {return sizWidth;}
        inline real getKG()    {return sizWeight;}
        inline real getV()     {return sizVolume;}   
        inline real h()    {return sizHeight;}
        inline real l()    {return sizLength;}
        inline real w()    {return sizWidth;}
        inline real kg()   {return sizWeight;}
        inline real v()    {return sizVolume;}    
         
        //  SET - ACCESSOR FUNCTIONS
        inline void set(real height = 0.0, real length = 0.0, real width = 0.0, real weight = 0.0) {h(height); l(length); w(width); kg(weight);}
        inline void setH(real val) {h(val);}
        inline void setL(real val) {l(val);}
        inline void setW(real val) {w(val);}
        inline void setKG(real val) {kg(val);}
        inline void h(real val)    {if (val >= 0.0) {sizHeight = val; calcV(sizHeight, sizLength, sizWidth);}} // See (1)
        inline void l(real val)    {if (val >= 0.0) {sizLength = val; calcV(sizHeight, sizLength, sizWidth);}} // See (1)
        inline void w(real val)    {if (val >= 0.0) {sizWidth = val; calcV(sizHeight, sizLength, sizWidth);}}  // See (1)
        inline void kg(real val)   {if (val >= 0.0) sizWeight = val;}
        // (1) Volume is calculated & SET every time Height, or Length, or Width are modified. See function calcV()

    public:
        void displaySize();
        
    private:
        real sizHeight;   // [in meters]
        real sizLength;   // [in meters]
        real sizWidth;    // [in meters]
        real sizWeight;   // [in kilograms]
        real sizVolume;   // [in meters^3] NOT manipulable, see function calcV()  
        void calcV(real val1, real val2, real val3); // Calculates & SETS the volume. Function is executed every time Height, or Length, or Width are SET
};

#endif  // _CSIZE_H_