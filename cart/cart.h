#include <iostream>
#include <vector>
#include <memory>



template <typename T> class Cart {
private:
    std::vector<std::unique_ptr<T>> items;
public:
    Cart() = default;

    void AddItem(std::unique_ptr<T> item){
        items.push_back(std::move(item));
    }
};