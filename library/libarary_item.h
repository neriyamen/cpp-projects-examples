#pragma once
#include <iostream>
#include <string>


class LibraryItem {
    private:
        std::string title;
        int id;
    public:
        LibraryItem(std::string title, int id) : title(title), id(id) {};
        virtual ~LibraryItem() = default;

        int getId() const{
            return id;
        }
        virtual double calculateFine(int days) const {
            return 0.0;
        }
};