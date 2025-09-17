/*
* Author: Chloe Espinoza, William Delano, Abheet Singh Sachdeva, Yijin Zhou
* Assignment Title: Final Project
* Assignment Description: create a Nerdle
* Due Date: 5/5/22
* Date Created: 3/2/22
* Date Last Modified: 5/4/22
 */

#include <iostream>
#include <string>
#include <sstream>
#include <iomanip>
#include "SDL_Plotter.h"
#include "color.h"
#include "constants.h"
#include "tile.h"
#include "Random Equation.h"
#include "Equation Checker.h"
#include "Equation Operations.h"
#include "Equation Compare.h"
#include "point.h"

using namespace std;


int main(int argc, char ** argv){
    //PREPROCESSING
    //seeds random according to time
    srand(static_cast<unsigned int>(time(0)));
    
    //DATA ABSTRACTION:
    //sets size of game space
    SDL_Plotter g(NUM_ROW,NUM_COL);
    //sets initial color
    color_t color(100, 100, 100);
    color = RED;
    //creates array of tiles
    tile box[48];
    //creates array of tiles
    tile letter[15];
    //char used to store each input temporarily
    char c, p = '0';
    //string to hold the input
    string inputEquation;
    //table of ints that holds color values in int form
    vector<int> table;
    //counts how many passes have gone through
    int pass = 0;
    //bool contingent on equation being correct
    bool correct = false;
    //generates random equation stores in string
    string random;
    //bool for enter hit
    bool enterHit = false;
    //just for a test
    string actualEquation;
    
    //INPUT/PROCESS/OUTPUT:
    random = equation();
    cout << random << endl;
    
    for(int i = 0; i < NUM_COL; i++){
        for(int j = 0; j < NUM_ROW; j++){
            g.plotPixel(i,j, 1,1,1);
        }
    }
    
    
    //sets the location for each tile and draws them
    for(int i = 0; i < 48; i++){
        box[i].setLocation(point(10 + (i%8) * (TILE_WIDTH + 5), 10 + (i/8) * (TILE_HEIGHT + 5)));
        box[i].draw(g);
        box[i].setLetterLocation(point(17 + (i%8) * (X_SHIFT), 13 + (i/8) * (Y_SHIFT)));
    }
    
    //sets the location for each tile and draws them
    for(int i = 0; i < 15; i++){
        letter[i].setLocation(point(90 + (i%5) * (50 + 5), 370 + (i/5) * (50 + 5)));
        letter[i].setLetterLocation(point(97 + (i%5) * (X_SHIFT), 373 + (i/5) * (Y_SHIFT)));
        letter[i].setLetter(p);
        letter[i].draw(g);
        letter[i].drawNumber(g);
        p++;
    }
    // +
    letter[34].setLocation(point(90,480));
    letter[34].setLetterLocation(point(97,483));
    letter[34].setLetter('+');
    letter[34].draw(g);
    letter[34].drawNumber(g);
    
    // -
    letter[35].setLocation(point(145,480));
    letter[35].setLetterLocation(point(152,483));
    letter[35].setLetter('-');
    letter[35].draw(g);
    letter[35].drawNumber(g);
    
    // /
    letter[36].setLocation(point(200,480));
    letter[36].setLetterLocation(point(207,483));
    letter[36].setLetter('/');
    letter[36].draw(g);
    letter[36].drawNumber(g);
    
    // *
    letter[37].setLocation(point(255,480));
    letter[37].setLetterLocation(point(262,483));
    letter[37].setLetter('*');
    letter[37].draw(g);
    letter[37].drawNumber(g);
    
    // =
    letter[38].setLocation(point(310,480));
    letter[38].setLetterLocation(point(317,483));
    letter[38].setLetter('=');
    letter[38].draw(g);
    letter[38].drawNumber(g);
    
    
    while(!g.getQuit()){
        //while loop contingent on correctness
        while(!correct && pass < 49){
            //resets input equation
            inputEquation = "";
            //counts number of characters per line
            int z = 0;
            //8 times for each character
            while(z < 9 && !enterHit){
                //checks if keyboard is hit
                if(g.kbhit()){
                    //gets key character and stores in c
                    c = g.getKey();
                    //checks if backspace was hit
                    if(c == SDLK_DELETE){
                        if(z > 0){
                            z--;
                            box[pass+z].draw(g);
                            inputEquation.erase(z);
                        }
                    }
                    //checks if c is a valid input
                    else if(z < 8 && validCharacter(c)){
                        //adds to input equation
                        inputEquation += c;
                        //sets character for specific tile
                        box[pass+z].setLetter(c);
                        //draws number at specific tile
                        box[pass+z].drawNumber(g);
                        //adds to character count
                        z++;
                    }
                    else if(c == SDLK_RETURN){
                        if(z == 8){
                            enterHit = true;
                        }
                    }
                    //updates the screen
                    g.update();
                }
            }
            
            if(inputEquation.length() == 8){
                //checks if input is valid
                if(validEquation(inputEquation)){
                    //checks if random and input are same
                    if(completelyCorrect(random, inputEquation)){
                        //goes through 8 passes
                        for(int i = pass; i < pass + 8; i++){
                            //sets color and draws box
                            box[i].setColor(GREEN);
                            box[i].draw(g);
                            box[i].drawNumber(g);
                            //exits loop
                            correct = true;
                        }
                    }
                    else{
                        //compares input and random
                        table = partiallyCorrect(random, inputEquation);
                        //creates int to hold string value
                        int stringPos = 0;
                        for(int i = pass; i < pass + 8; i++){
                            //sets colors according to results
                            if(table[stringPos] == 1){
                                box[i].setColor(GREEN);
                            }
                            if(table[stringPos] == 2){
                                box[i].setColor(YELLOW);
                            }
                            if(table[stringPos] == 0){
                                box[i].setColor(GRAY);
                            }
                            //draws box with correct color and letter
                            box[i].draw(g);
                            box[i].drawNumber(g);
                            stringPos++;
                        }
                    }
                    //adds to pass and updates screen
                    g.update();
                    pass += 8;
                }
                //prints a red box if equation is invalid
                else{
                    for(int i = pass; i < pass + 8; i++){
                        //sets colors according to results
                        box[i].setColor(RED);
                        box[i].draw(g);
                        box[i].drawNumber(g);
                    }
                    g.update();
                    for(int i = pass; i < pass + 8; i++){
                        //sets colors according to results
                        box[i].setColor(DARKGRAY);
                        box[i].draw(g);
                    }
                }
                g.Sleep(150);
                g.update();
                enterHit = false;
            }
        }
    }
}


