// CSCI 2350 - Assignment 4 - Task A
// Name: Mason Wilkes
// class Item: one product at the CS Club snack stand.
// Write each member function inside the class. Run make 1 to check.
#ifndef ITEM_H
#define ITEM_H

#include <iostream>
#include <stdexcept>
#include <string>

class Item
{
private:
    std::string name;
    int stock;
public:
    Item(std::string n, int s) : name(n), stock(s)
    {
        // TODO: store n and s with the member initializer list (replace "TODO" and -1).
        // TODO: if s is below 0, throw std::runtime_error("Bad stock for " + n).
        if (s < 0) {
            throw std::runtime_error("Bad stock for " + n);
        }
    }
    std::string getName() const { return name; }
    int getStock() const { return stock; }
    bool isLow() const
    {
        // TODO: return true when the stock is below 5.
        return stock < 5;
    }
    void sell(int quantity)
    {
        // TODO: if quantity is more than the stock,
        //       throw std::runtime_error("Not enough " + name).
        // TODO: otherwise, subtract quantity from the stock.
        if (quantity > stock) {
            throw std::runtime_error("Not enough " + name);
        }
        stock -= quantity;
    }
    void print() const
    {
        // TODO: print the name, ": ", and the stock.
        //       Add " (low)" when the item is low. End with "\n".
        std::cout << name << ": " << stock;
        if (isLow()) {
            std::cout << " (low)";
        }
        std::cout << "\n";
    }
};

#endif
