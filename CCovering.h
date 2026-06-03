// Filename: CCovering.h
// Description: Covering class declaration
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "CColor.h"

#pragma once
#if !defined(_CCOVERING_H_)
#define _CCOVERING_H_

class CCovering
{
    public:
        CCovering(string n = STRING_DEFAULT, string t = STRING_DEFAULT, real p = FLOAT_DEFAULT);   // Default constructor
        ~CCovering(void);                                                                           // Default destructor 

        // GET - ACCESSOR FUNCTIONS
        inline string getColorName() {return covColor.colorName();}
        inline int getColorR() {return covColor.r();}
        inline int getColorG() {return covColor.g();}
        inline int getColorB() {return covColor.b();}
        inline string getName() {return covName;}
        inline string getTexture() {return covTexture;}
        inline real  getPercentage() {return covPercentage;}
        inline string name() {return covName;}
        inline string texture() {return covTexture;}
        inline real  percentage() {return covPercentage;}

        // SET - ACCESSOR FUNCTIONS
        void setCovering(string color_name, int r, int g, int b, string covering_name, string texture, real percentage);  
        inline void setColor(string name, int red, int green, int blue) {color(name, red, green, blue);}
        inline void setName(string val) {covName = val;}
        inline void setTexture(string val) {covTexture = val;}
        inline void setPercentage(real val) {covPercentage = val;}
        void color(string name, int red, int green, int blue); 
        inline void name(string val) {covName = val;}
        inline void texture(string val) {covTexture = val;}
        inline void percentage(real val) {covPercentage = val;}
        
    private:
        CColor covColor;    // See CColor.h for details 
        string covName;
        string covTexture;
        real covPercentage;
};

#endif  // _CCOVERING_H_