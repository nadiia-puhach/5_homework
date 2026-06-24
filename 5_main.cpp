#include <iostream>
#include "5_func.h"
#include "5_menu.h"

int main() {
int menu = 0;
int index = 0;
unsigned int favColors = 0;
while (menu < 4){
    printMainMenu();
    std::cout << "Your choise is: ";
    std::cin >> menu;
    switch (menu)
    {
    case 1 :
        printAddColorMenu();
        std::cin >> index;
        favColors = addColor(favColors,index);
        break;
    case 2 :
        printRemoveColorMenu();
        std::cin >> index;
        favColors = removeColor(favColors,index);
        break;
    case 3: 
        showColor(favColors);
        break;
    case 4:
        return 0;
    default:
        std :: cout << "You chose wrong number"<< std:: endl;
        continue;
};
}
}