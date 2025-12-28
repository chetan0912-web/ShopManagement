#include "Customer.h"

Customer::Customer(VegetableShop &shop):vegetables(shop) {}

Customer::~Customer() {}


string Customer::getCustomerName()
{
    return m_customerName;
}

void Customer::setCustomerName(string &newCustomerName)
{
    m_customerName = newCustomerName;
}

void Customer::CustomerMenu()
{
    int choice;
    while(RUN_UPTO_EXIT)
    {

        cout << "1. Add vegetable\n"
             << "2. remove Vegetable\n"
             << "3. update vegetable quantity\n"
             << "4. Display Vegetables\n"
             << "5. Display BILL\n"
             << "6. EXIT\n"
             << "Enter the choice : ";
        cin >> choice;

        switch(choice)
        {
        case ADD_VEGETABLE:
        {
            vegetables.addToCustomer();
            break;
        }
        case REMOVE_VEGETABLE:
        {
            vegetables.removeFromCustomer();
            break;
        }
        case UPDATE_VEGITABLE:
        {
            vegetables.UpdateCustomerVegetableQuantity();
            break;
        }
        case DISPLAY_VEGETABLE:
        {
            vegetables.displayCustomerData();
            break;
        }
        case DISPLAY_BILL:
        {
            vegetables.groceryCalculation();
            break;
        }
        case EXIT:
        {
            return;
        }
        default:
            cout << "\nChoice is incorrect\n" << endl;
            break;
        }
    }
}
