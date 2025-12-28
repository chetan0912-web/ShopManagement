#include "ShopKeepar.h"
#include <iostream>
using namespace std;

ShopKeepar::ShopKeepar(VegetableShop &shop) : veg(shop)
{
    m_shopKeeparName = "Chetan";
    m_password = "1234";
}

ShopKeepar::~ShopKeepar() {}

string ShopKeepar::getShopKeeparName() const { return m_shopKeeparName; }
void ShopKeepar::setShopKeeparName(const string &newShopKeeparName) { m_shopKeeparName = newShopKeeparName; }
string ShopKeepar::getPassword() const { return m_password; }
void ShopKeepar::setPassword(const string &newPassword) { m_password = newPassword; }

void ShopKeepar::shopKeeparMenu() {
    string isPassword;
    int choice;

    cout << "Enter the password : ";
    cin >> isPassword;

    if(isPassword == getPassword()) {
        cout << "\nLogin Successfully\n" << endl;

        while(true) {
            cout << "1. Add vegetable\n"
                 << "2. Remove vegetable\n"
                 << "3. Update vegetable data\n"
                 << "4. Display Data\n"
                 << "5. EXIT\n"
                 << "Enter the choice : ";
            cin >> choice;

            switch(choice)
            {
            case ADD_VEGETABLE:
            {
                veg.add();
                break;
            }
            case REMOVE_VEGETABLE:
            {

                veg.remove();
                break;
            }
            case UPDATE_VEGITABLE:
            {
                veg.updateVegetableData();
                break;
            }
            case DISPLAY:
            {
                veg.displayData();
                break;
            }
            case EXIT:
            {
                return;
            }
            default:
            {
                cout << "\nInvalid choice\n";
                break;
            }
            }
        }
    } else {
        cout << "\nPassword is incorrect\n" << endl;
    }
}
