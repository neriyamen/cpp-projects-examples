#pragma once
#include <string>
#include <iostream>
#include <memory>
#include <map>

#include "libarary_item.h"
#include "special_items.h"

template <typename T> class Registry {
    private:
        std::map<int, std::unique_ptr<T>> items;
    public:
        void addItem(std::unique_ptr<T> item){
            int id = item->getId();
            items[id] = std::move(item);
        }

        T* getItem(int id){
            auto it = items.find(id);
            if (it == items.end()){
                return nullptr;
            }
            return it->second.get();
        }
};
