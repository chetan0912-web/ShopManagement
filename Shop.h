// #include<iostream>

#ifndef SHOP_H
#define SHOP_H

class Shop
{
public:

    virtual void add()=0;
    virtual void menu()=0;
    virtual void displayData()=0;
    virtual void updateVegetableData()=0;
    virtual void groceryCalculation()=0;
    virtual void remove()=0;

};

#endif // SHOP_H
