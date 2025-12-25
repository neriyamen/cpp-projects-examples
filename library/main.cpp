#include <iostream>
#include <string>
#include "registry.h"
#include "special_items.h"
#include <memory>


int main(){
    Registry<LibraryItem> registry;
    registry.addItem(std::make_unique<Book>("book 1", 1));
    registry.addItem(std::make_unique<Book>("book 2", 2));
    registry.addItem(std::make_unique<DVD>("DVD 1", 3));
    
    std::cout << std::to_string(registry.getItem(2)->calculateFine(2)) << std::endl;

    return 0;
}