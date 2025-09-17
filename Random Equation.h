/*
* Author: Chloe Espinoza, William Delano, Abheet Singh Sachdeva, Yijin Zhou
* Assignment Title: Final Project
* Assignment Description: create a Nerdle
* Due Date: 5/5/22
* Date Created: 4/16/22
* Date Last Modified: 5/5/22
 */

#ifndef Random_Equation_h
#define Random_Equation_h
#include <string>
#include <ctime>
#include <cstdlib>
#include <iostream>
#include <vector>
#include <sstream>
#include "Equation Checker.h"

using namespace std;


//************************************************************
// description: randomize numbers in making an equation as   *
//              the goal for the game                        *
// return: string                                            *
// precondition: ints exist                                  *
// postcondition: random ints generated                      *
//                                                           *
//************************************************************
string random(int, int);

//************************************************************
// description: creates an equation                          *
// return: string                                            *
// precondition: random function is seeded                   *
// postcondition: equation is randomized                     *
//                                                           *
//************************************************************
string equation();

#endif /* Random_Equation_h */
