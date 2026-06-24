#include <iostream>
#include "5_menu.h"

void printMainMenu(){
        std::cout << 
    "\n____________________________________\n"
    <<"Press 1 for ADD FAVOURITE COLOUR\n"
    << "Press 2 for REMOVE FAVOURITE COLOUR\n"
    << "Press 3 for SHOW FAVOURITES\n"
    << "Press 4 for EXIT"
    <<"\n————————————————————————————————————\n";
}

void printAddColorMenu (){
    std::cout <<"------------------------------------------------------\n"
        << "Press the number of your favourite colour:\n"
        << "\t0 - red\t" << "\t1 - blue" <<"\t2 - green\n"
        << "\t3 - yellow\t4 - purple\t5 - light blue\n"
        << "\t6 - white\t7 - black\t8 - orange\n "
        << "\t9 - beige\t10 - pink\t11 - light green\n"
        << "\t12 - gray\n"
        <<"-----------------------------------------------------\n";
}

void printRemoveColorMenu (){
    std::cout <<"------------------------------------------------------\n"
        << "Press the number of colour you want to remove:\n"
        << "\t0 - red\t" << "\t1 - blue" <<"\t2 - green\n"
        << "\t3 - yellow\t4 - purple\t5 - light blue\n"
        << "\t6 - white\t7 - black\t8 - orange\n "
        << "\t9 - beige\t10 - pink\t11 - light green\n"
        << "\t12 - gray\n"
        <<"-----------------------------------------------------\n";
}