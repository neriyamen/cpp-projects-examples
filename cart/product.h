#pragma once
#include <string>


class Product {
    std::string name;
    double price;
    int quantity;

public:
    Product(const std::string& name, double price, int quantity);
    std::string getName() const;
    virtual double getTotalValue() const;
    void reduceStock(int amount);
    virtual ~Product() = default;
};

class FragileProduct : public Product{
private:
    double insuranceFee;
public:
    FragileProduct(const std::string& name, double price, int quantity, double insuranceFee);
    double getTotalValue() const override;
    ~FragileProduct() = default;
};