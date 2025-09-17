/*
* Author: Chloe Espinoza, William Delano, Abheet Singh Sachdeva, Yijin Zhou
* Assignment Title: Final Project
* Assignment Description: create a Nerdle
* Due Date: 5/5/22
* Date Created: 4/29/22
* Date Last Modified: 5/5/22
*/

#include "Character File Name.h"

string fileName(char c){
    string fileName;
    
    //switch case checking for each option
    switch(c){
        case '1':
            fileName = "one.txt";
            break;
        case '2':
            fileName = "two.txt";
            break;
        case '3':
            fileName = "three.txt";
            break;
        case '4':
            fileName = "four.txt";
            break;
        case '5':
            fileName = "five.txt";
            break;
        case '6':
            fileName = "six.txt";
            break;
        case '7':
            fileName = "seven.txt";
            break;
        case '8':
            fileName = "eight.txt";
            break;
        case '9':
            fileName = "nine.txt";
            break;
        case '+':
            fileName = "plus.txt";
            break;
        case '-':
            fileName = "minus.txt";
            break;
        case '/':
            fileName = "divide.txt";
            break;
        case '*':
            fileName = "multiply.txt";
            break;
        case '=':
            fileName = "equal.txt";
            break;
        case '0':
            fileName = "zero.txt";
            break;
    }
    return fileName;
}
