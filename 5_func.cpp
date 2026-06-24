#include <iostream>
#include "5_func.h"

int addColor(unsigned int currentColors,int index ){
    if (index >= FIRST_INDEX_OF_COLOR && index <= LAST_INDEX_OF_COLOR){
        int selection = 1;
        selection  = selection << index;
        currentColors = currentColors | selection;   
        return currentColors;
    }
    else {
        std::cout << "Wrong number." << std::endl;
        return currentColors;
    }
}

int removeColor(unsigned int currentColors,int index ){
    int selection = 1;
    if (index >= FIRST_INDEX_OF_COLOR && index <= LAST_INDEX_OF_COLOR){
            selection = ~ (selection << index) ;
            currentColors = currentColors & selection;
            return currentColors;
        }
        else {
            std::cout << "Wrong number.\n";
            return currentColors;
        }
}

void showColor (unsigned int currentColors){
    std::cout << "These are your favourite colours:\n";
    int selection = 1;
    selection = selection << LAST_INDEX_OF_COLOR;
    for (int i = LAST_INDEX_OF_COLOR;i >= FIRST_INDEX_OF_COLOR;i--){     
        bool isFav = selection & currentColors;
        std::cout <<(isFav? "1 ":"0 ");
        selection = selection >> 1;    
    };
}

