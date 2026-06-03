// Filename: CShell.h
// Description: Shell class declaration
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "CColor.h"
#include "CSize.h"

#pragma once
#if !defined(_CSHELL_H_)
#define _CSHELL_H_

class CShell
{
    public:
        CShell(void);   // Default constructor                       
        ~CShell(void);  // Default destructor     
        
        // GET - ACCESSOR FUNCTIONS
        inline string getColorName() {return shellColor.colorName();}
        inline int getColorR() {return shellColor.r();}
        inline int getColorG() {return shellColor.g();}
        inline int getColorB() {return shellColor.b();}
        inline real getSizeH() {return shellSize.h();}
        inline real getSizeL() {return shellSize.l();}
        inline real getSizeW() {return shellSize.w();}
        inline real getSizeKG() {return shellSize.kg();}
        inline real getSizeV() {return shellSize.v();}

        // SET - ACCESSOR FUNCTIONS
        void setShell(string color_name, int red, int green, int blue, real height, real length, real width, real weight);
        void setColor(string color_name, int red, int green, int blue); 
        void setSize(real height, real length, real width, real weight); 
    
    public:
        void displayShellColor();
        void displayShellSize();
        
    private:
        CColor shellColor;  // See CColor.h for details 
        CSize shellSize;    // See CColor.h for details 
};

#endif  // _CSHELL_H_