/*
* Author: Chloe Espinoza, William Delano, Abheet Singh Sachdeva, Yijin Zhou
* Assignment Title: Final Project
* Assignment Description: create a Nerdle
* Due Date: 5/5/22
* Date Created: 4/16/22
* Date Last Modified: 5/5/22
 */

#ifndef Equation_Operations_h
#define Equation_Operations_h
#include <string>
#include <sstream>
using namespace std;

//************************************************************
// description: multiplies given ints                        *
// return: double                                            *
// precondition: valid ints                                  *
// postcondition: ints are unchanged, multiplication occurs  *
//                                                           *
//************************************************************
double multiply(int, int);

//************************************************************
// description: multiplies given ints                        *
// return: double                                            *
// precondition: valid ints                                  *
// postcondition: ints are unchanged, division occurs        *
//                                                           *
//************************************************************
double divide(int, int);

//************************************************************
// description: adds given ints                              *
// return: int                                               *
// precondition: valid ints                                  *
// postcondition: ints are unchanged, addition occurs        *
//                                                           *
//************************************************************
int add(int, int);

//************************************************************
// description: subtracts given ints                         *
// return: ints                                              *
// precondition: valid ints                                  *
// postcondition: ints are unchanged, subtraction occurs     *
//                                                           *
//************************************************************
int subtract(int, int);



#endif /* Equation_Operations_h */
