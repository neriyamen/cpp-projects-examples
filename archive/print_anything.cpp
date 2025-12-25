#include <iostream>
#include <string>
#include <vector>
#include <memory>


class Product{
private:
    std::string name;
    double price;
    int quantity;

public:
    Product(const std::string& name, double price, int quantity) : 
        name(name), price(price), quantity(quantity) {}
    virtual ~Product() {} 


    std::string getName() const {
        return name;
    } 

    virtual double getTotalValue() const {
        return price * quantity;
    }

    void reduceStock(int amount){
        if (amount > quantity){
            std::cout << "amount > quentity" << std::endl;
        }
        else{
            quantity -= amount;
        }
    }

    friend std::ostream& operator<< (std::ostream& os, const Product& p){
        os << "product: " << p.getName();
        return os;
    }
};

class FragileProduct : public Product{
private:
    double insuranceFee;
public:
    FragileProduct(const std::string& name, double price, int quantity, double insuranceFee) 
    : Product(name, price, quantity), insuranceFee(insuranceFee) {}

    double getTotalValue() const override {
        std::cout << "asdflkafdlakj";
        return Product::getTotalValue() + insuranceFee; 
    }
};



template <typename T>
void printAnything(T a){
    std::cout << a << std::endl;
}

int main(){
    printAnything(10);
    printAnything(1.12);
    printAnything(Product("apple", 1.12, 10));

    return 0;
}