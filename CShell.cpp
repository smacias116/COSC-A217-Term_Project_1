// Filename: CShell.cpp
// Description: Shell class definition
// Author: Santi Macias
// Date Modified: 10/21/2025

#include "CShell.h"


CShell::CShell(void)
{
    #ifdef _DEBUG
    cout << "Shell class created --> [ "
         << "Size: ";
         shellSize.displaySize();
    cout << ", "
         << "Color: ";
         shellColor.displayColor();
    cout << " ]" << endl;
    #endif      //_DEBUG
}

CShell::~CShell(void)
{
    #ifdef _DEBUG
    cout << "Shell class destroyed" << endl;
    #endif      //_DEBUG
}

void CShell::setShell(string color_name, int red, int green, int blue, real height, real length, real width, real weight)
{
    setColor(color_name, red, green, blue);
    setSize(height,length, width, weight);
}

void CShell::setColor(string color_name, int red, int green, int blue) 
{
    shellColor.colorName(color_name);
    shellColor.r(red);
    shellColor.g(green);
    shellColor.b(blue);   
}

void CShell::setSize(real height, real length, real width, real weight) 
{
    shellSize.h(height);
    shellSize.l(length);
    shellSize.w(width);
    shellSize.kg(weight);
}

void CShell::displayShellColor()
{
    cout << "Color: ";
    shellColor.displayColor();
}

void CShell::displayShellSize()
{
    cout << "Size: ";
    shellSize.displaySize();
}
