// Filename: CColor.h
// Description: Color class declaration
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "AnimalGlobals.h"

#pragma once
#if !defined(_CCOLOR_H_)
#define _CCOLOR_H_

class CColor 
{
    public:
        CColor(string name = STRING_DEFAULT, int red = 0, int green = 0, int blue = 0); // Default constructor
        ~CColor(void);                                                                  // Default destructor 

        // GET - ACCESSOR FUNCTIONS
        inline int getR() {return colRed;}
        inline int getG() {return colGreen;}
        inline int getB() {return colBlue;}     
        inline string getColorName() {return colName;}    
        inline int r() {return colRed;}
        inline int g() {return colGreen;}
        inline int b() {return colBlue;}
        inline string colorName() {return colName;}

        // SET - ACCESSOR FUNCTIONS
        inline void setColor(string name = STRING_DEFAULT, int red = 0, int green = 0, int blue = 0) {colorName(name); r(red); g(green); b(blue);}
        inline void setR(int val) {r(val);}
        inline void setG(int val) {g(val);}
        inline void setB(int val) {b(val);}
        inline void setColorName(string val) {colorName(val);}
        inline void r(int val) {if (val >= MIN_COLOR_VALUE && val <= MAX_COLOR_VALUE) colRed = val;}
        inline void g(int val) {if (val >= MIN_COLOR_VALUE && val <= MAX_COLOR_VALUE) colGreen = val;}
        inline void b(int val) {if (val >= MIN_COLOR_VALUE && val <= MAX_COLOR_VALUE) colBlue = val;}
        inline void colorName(string val) {colName = val;}

    public:
        void displayColor();

    private:
        string colName;
        int colRed;
        int colGreen;
        int colBlue; 
};

#endif  // _CCOLOR_H_