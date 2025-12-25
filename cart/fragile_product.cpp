#include <iostream>

#include "product.h"


FragileProduct::FragileProduct(const std::string& name, double price, int quantity, double insuranceFee) 
: Product(name, price, quantity), insuranceFee(insuranceFee) {}

double FragileProduct::getTotalValue() const {
    return Product::getTotalValue() + insuranceFee; 
}

