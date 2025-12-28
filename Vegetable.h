#include <iostream>

#ifndef VEGITABLE_H
#define VEGITABLE_H

using namespace std;

class Vegetable
{
public:
    Vegetable();
    ~Vegetable();
    Vegetable(string newVegetableName, float newQuantity);
    Vegetable(string newVegetableName, float newStochPrice, float newTotalStock);

    // Vegetable setData(string newVegetableName, float newStochPrice, float newTotalStock);

    float getStockPrice();
    void setStockPrice(float newStockPrice);

    float getTotalStock();
    void setTotalStock(float newTotalStock);

    void setVegetableName(string &newVegetableName);
    string getVegetableName();

    float quantity();
    void setQuantity(float newQuantity);

    float getPricePerVegetable();
    void setPricePerVegetable(float newPricePerVegetable);

    float getFinalAmount();
    void setFinalAmount(float newFinalAmount);

private:

    string m_vegetableName;
    float m_totalStock;
    float m_quantity;
    float m_stockPrice;
    float m_finalAmount;
    float m_PricePerVegetable;
};

#endif // VEGITABLE_H
