#include <iostream>
#include<vector>
#include<iomanip>
#include "Shop.h"
#include "Vegetable.h"
#ifndef VEGITABLESHOP_H
#define VEGITABLESHOP_H

using namespace std;

class VegetableShop: public Shop, public Vegetable
{
public:
    VegetableShop();
    ~VegetableShop();

    void add() override;
    void menu() override;
    void displayData() override;
    void groceryCalculation() override;
    void updateVegetableData() override;
    void remove() override;

    void displayFinalBill();
    void addToCustomer();
    void UpdateCustomerVegetableQuantity();
    void displayCustomerData();
    // void groceryCalculation();
    void removeFromCustomer();


private:

    int findVegetabbleIsFound(string newVegetablename);

    vector <Vegetable> vegetables;

    vector <Vegetable> customerVegetable;

    float m_totalPrice;
    int m_VegitableCode;
    float m_quantity;


    enum
    {
        SHOPKEEPAR=1,
        CUSTOMER,
        EXIT,
        UPDATE_PRICE=1,
        UPDATE_QUANTITY
    };
};

void readFromDb();
void WriteToDb();
#endif // VEGITABLESHOP_H
