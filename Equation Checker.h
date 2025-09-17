/*
* Author: Chloe Espinoza, William Delano, Abheet Singh Sachdeva, Yijin Zhou
* Assignment Title: Final Project
* Assignment Description: create a Nerdle
* Due Date: 5/5/22
* Date Created: 4/16/22
* Date Last Modified: 5/5/22
 */

#ifndef Equation_Checker_h
#define Equation_Checker_h
#include <string>
#include "Equation Operations.h"
#include <iostream>
#include <sstream>
using namespace std;

//************************************************************
// description: checks if equation is valid                  *
// return: bool                                              *
// precondition: equation has been parsed                    *
// postcondition: values are unchanged                       *
//                                                           *
//************************************************************
bool validEquation(int, int, int, char, char);

//************************************************************
// description: checks if equation is valid                  *
// return: bool                                              *
// precondition: equation has been parsed                    *
// postcondition: values are unchanged                       *
//                                                           *
//************************************************************
bool validEquation(int, int, int, int, char, char, char);

//************************************************************
// description: checks if equation is valid                  *
// return: string                                            *
// precondition: string is an equation                       *
// postcondition: values are unchanged                       *
//                                                           *
//************************************************************
bool validEquation(string);

//************************************************************
// description: checks length of equation                    *
// return: bool                                              *
// precondition: equation is parsed                          *
// postcondition: values are unchanged                       *
//                                                           *
//************************************************************
bool validLength(int, int, int, char, char);

//************************************************************
// description: checks length of equation                    *
// return: bool                                              *
// precondition: equation is parsed                          *
// postcondition: values are unchanged                       *
//                                                           *
//************************************************************
bool validLength(int, int, int, int, char, char, char);


#endif /* Equation_Checker_h */
