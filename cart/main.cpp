#include <vector>
#include <string>
#include <memory>
#include <iostream>


#include "product.h"
#include "cart.h"

int main(){
    Cart<Product> cart;
    cart.AddItem(std::make_unique<Product>("apple", 2.2, 1));
    cart.AddItem(std::make_unique<Product>("banana", 4.7, 3));
    cart.AddItem(std::make_unique<FragileProduct>("melon", 7.1, 4, 50000));



    
    return 0;
}
