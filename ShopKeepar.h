#ifndef SHOPKEEPAR_H
#define SHOPKEEPAR_H

#include "VegetableShop.h"
using namespace std;

class ShopKeepar {
public:

    ShopKeepar(VegetableShop &shop);
    ~ShopKeepar();

    void shopKeeparMenu();

    string getShopKeeparName() const;
    void setShopKeeparName(const string &newShopKeeparName);

    string getPassword() const;
    void setPassword(const string &newPassword);

private:

    string m_shopKeeparName;
    string m_password;

    enum {
        ADD_VEGETABLE=1,
        REMOVE_VEGETABLE,
        UPDATE_VEGITABLE,
        DISPLAY,
        EXIT
    };
};

#endif // SHOPKEEPAR_H
