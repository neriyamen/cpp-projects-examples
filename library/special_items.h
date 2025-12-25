#pragma once
#include <string>
#include <iostream>

#include "libarary_item.h"


class Book : public LibraryItem{
    public:
        Book(std::string title, int id) : LibraryItem(title, id) {};

        double calculateFine(int days) const override{
            return days * 2;
        }
};


class DVD : public LibraryItem{
    public:
        DVD(std::string title, int id) : LibraryItem(title, id) {};

        double calculateFine(int days) const override{
            return days * 5;
        }
};