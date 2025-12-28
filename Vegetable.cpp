#include "Vegetable.h"

Vegetable::Vegetable()
{
    m_vegetableName="NULL";
}

Vegetable::~Vegetable() {}

Vegetable::Vegetable(string newVegetableName, float newQuantity)
{
    setVegetableName(newVegetableName);
    setQuantity(newQuantity);
}

Vegetable::Vegetable(string newVegetableName, float newStochPrice, float newTotalStock)
{
    setVegetableName(newVegetableName);
    setStockPrice(newStochPrice);
    setTotalStock(newTotalStock);

}

float Vegetable::getStockPrice()
{
    return m_stockPrice;
}

void Vegetable::setStockPrice(float newStockPrice)
{
    m_stockPrice = newStockPrice;
}

float Vegetable::getTotalStock()
{
    return m_totalStock;
}

void Vegetable::setTotalStock(float newTotalStock)
{
    m_totalStock = newTotalStock;
}

void Vegetable::setVegetableName(string &newVegetableName)
{
    m_vegetableName = newVegetableName;
}

string Vegetable::getVegetableName()
{
    return m_vegetableName;
}

float Vegetable::quantity()
{
    return m_quantity;
}

void Vegetable::setQuantity(float newQuantity)
{
    m_quantity=newQuantity;
}

float Vegetable::getPricePerVegetable()
{
    return m_PricePerVegetable;
}

void Vegetable::setPricePerVegetable(float newPricePerVegetable)
{
    m_PricePerVegetable = newPricePerVegetable;
}

float Vegetable::getFinalAmount()
{
    return m_finalAmount;
}

void Vegetable::setFinalAmount(float newFinalAmount)
{
    m_finalAmount = newFinalAmount;
}

// void Vegetable::setQuantity(float newQuantity)
// {
//     m_new
// }
