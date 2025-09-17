/*
* Author: Chloe Espinoza, William Delano, Abheet Singh Sachdeva, Yijin Zhou
* Assignment Title: Final Project
* Assignment Description: create a Nerdle
* Due Date: 5/5/22
* Date Created: 4/16/22
* Date Last Modified: 5/5/22
 */

#include "Random Equation.h"
#include <sstream>
#include <iomanip>

string random(int a, int b){
    
    //creates table of strings with all possible options for blanks
    string table[15];
    table[0] = "0";
    table[1] = "1";
    table[2] = "2";
    table[3] = "3";
    table[4] = "4";
    table[5] = "5";
    table[6] = "6";
    table[7] = "7";
    table[8] = "8";
    table[9] = "9";
    table[10] = "+";
    table[11] = "-";
    table[12] = "/";
    table[13] = "*";
    table[14] = "=";
    
    //returns random based on modulus int and adds int in case of shift
    return table[rand()%b + a];
}

string equation(){
    string generate;
    string p1, p2, p3, p4, p5, p6, p7, p8;
    char opr1, opr2, opr3 = '\0';
    int n1, n2, n3, n4 = 0;
    stringstream ss;
    bool invalid = true;
    
    //continues loop till valid function is created
    while(invalid){
        //first is only digits 1-9, 9 tells modulus, 1 tells shift
        p1 = random(1, 9);
        //second can be digits or operators not =
        p2 = random(0, 14);
        
        //if p2 was operator, p3 can only be digits 1-9
        if(p2 == "+" || p2 == "-" || p2 == "/" || p2 == "*"){
            p3 = random(1,9);
        }
        //p2 wasn't operator p3 can be anything but =
        else{
            p3 = random(0, 14);
        }
        
        //if p3 was an operator, p4 can only be digits 1-9
        if(p3 == "+" || p3 == "-" || p3 == "/" || p3 == "*"){
            p4 = random(1,9);
        }
        //p3 wasn't operator, p4 can be anything but =
        else{
            p4 = random(0, 14);
        }
        
        //if p4 was operator, p5 can only be digits 1-9
        if(p4 == "+" || p4 == "-" || p4 == "/" || p4 == "*"){
            p5 = random(1,9);
        }
        //p4 wasn't operator, p5 can be anything including =
        else{
            p5 = random(0, 15);
        }
        
        //if p5 was = then p6 has to be digits 1-9
        if(p5 == "="){
            p6 = random(1,9);
        }
        //if p5 wasn't = then p6 can be anything
        else{
            p6 = random(0,15);
        }
        
        //if p5 or p6 were = then p7 only digits 1-9
        if(p5 == "=" || p6 == "=" ){
            p7 = random(1,9);
        }
        //if neither p5 nor p6 were = then p7 has to be =
        else{
            p7 = "=";
        }
        
        //p8 can be any digit 0-9
        p8 = random(0, 10);
        
        //string created with all randomly generated
        generate = p1 + p2 + p3 + p4 + p5 + p6 + p7 + p8;
        
        //stringstream is cleared
        ss.str("");
        ss.clear();
        
        //string sucked in by stringstream
        ss << generate;
        
        //string stream blows out ints, chars
        ss >> n1;
        ss >> opr1;
        ss >> n2;
        ss >> opr2;
        ss >> n3;
        //based on if operator 2 is = or not
        if(opr2 != '='){
            ss >> opr3;
            ss >> n4;
        }
        
        //checks if valid equation using function and length
        if(ss && validEquation(n1, n2, n3, opr1, opr2)){
            if(validLength(n1, n2, n3, opr1, opr2)){
                
                //exits while loop
                invalid = false;
            }
        }
        if(ss && validEquation(n1, n2, n3, n4, opr1, opr2, opr3)){
            if(validLength(n1, n2, n3, n4, opr1, opr2, opr3)){
                
                //exits while loop
                invalid = false;
            }
        }
    }
    
    return generate;
}
