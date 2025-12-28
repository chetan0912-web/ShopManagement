#include <iostream>
#include "VegetableShop.h"

using namespace std;

#ifndef CUSTOMER_H
#define CUSTOMER_H

class Customer
{
public:
    Customer(VegetableShop &shop);
    ~Customer();
    // Customer(string newVegetableName,float newQuantity);

    void CustomerMenu();

    string getCustomerName();
    void setCustomerName(string &newCustomerName);

private:
    VegetableShop &vegetables;
    string m_customerName;

    enum
    {

        ADD_VEGETABLE=1,
        REMOVE_VEGETABLE,
        UPDATE_VEGITABLE,
        DISPLAY_VEGETABLE,
        DISPLAY_BILL,
        EXIT,
        RUN_UPTO_EXIT=1,
    };

};

#endif // CUSTOMER_H
