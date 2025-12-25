#include <iostream>
#include <string>
#include <vector>
#include <memory>
#include <stdexcept>

#include "product.h"



Product::Product(const std::string& name, double price, int quantity) : 
    name(name), price(price), quantity(quantity) {
        if (price < 0) {
            throw std::invalid_argument("Price need to be positive number");
        }
        if (quantity < 0){
            throw std::invalid_argument("Quantity need to be positive number");
        }
    }



std::string Product::getName() const {
    return name;
} 

double Product::getTotalValue() const {
    return price * quantity;
}

void Product::reduceStock(int amount){
    if (amount > quantity){
        throw std::out_of_range("Amount is bigger then quantity");
    }
    else{
        quantity -= amount;
    }
}




