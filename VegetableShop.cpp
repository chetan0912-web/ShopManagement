#include "VegetableShop.h"
#include "ShopKeepar.h"
#include"Customer.h"

VegetableShop::VegetableShop()
{
    setFinalAmount(0);
}

VegetableShop::~VegetableShop() {}

void VegetableShop::add()
{
    string VegetableName;
    float stockQuantity;
    float stockPrice;
    int isVegetablePresent;

    cout << "Entee the name of the vegetable : ";
    cin >> VegetableName;

    isVegetablePresent=findVegetabbleIsFound(VegetableName);
    if(!isVegetablePresent)
    {

        cout << "Enter the stock quantity in kg : ";
        cin >> stockQuantity;

        cout << "Enter the stock price : ";
        cin >> stockPrice;

        vegetables.push_back(Vegetable(VegetableName,stockQuantity,stockPrice));

        cout << "\nVegetable added sucessfully\n" << endl;
    }
    else
    {
        cout << "\nVegetable is already present in the shop\n" << endl;
    }

}

void VegetableShop::menu() {
    int choice=0;
    vegetables.push_back(Vegetable("Tomato",10,20));
    vegetables.push_back(Vegetable("Carrot",10,30));
    vegetables.push_back(Vegetable("Potato",50,34));
    // WriteToDb();
    // readFromDb(vegetables);
    while(1)
    {
        cout << "1. ShopKeepar\n"
             << "2. Customer\n"
             << "3. EXIT\n"
             << "Enter the choice : ";
        cin >> choice;

        switch (choice)
        {
        case SHOPKEEPAR:
        {
            ShopKeepar shopKeepar(*this);
            shopKeepar.shopKeeparMenu();
            break;
        }
        case CUSTOMER: {
            Customer customer(*this);
            customer.CustomerMenu();
            break;
        }
        case EXIT:
            return;
        default:
            cout << "\nchoice is incorrect\n" << endl;
            // return;
            // break;
        }
    }
}

void VegetableShop::displayData()
{

    cout << "Vegetable name\t\tquantity in(kg)\t\tprice per(kg)\n" << endl;
    for(auto i = vegetables.begin(); i != vegetables.end() ; i++)
    {
        cout << left << setw(28) << i->getVegetableName() << left << setw(28) << i->getTotalStock() << i->getStockPrice() << endl;
    }
    cout << endl;
}

void VegetableShop::groceryCalculation()
{
    float totalPricePerVegetable;
    for(auto i = vegetables.begin(); i != vegetables.end(); i++)
    {
        for(auto j = customerVegetable.begin(); j != customerVegetable.end(); j++)
        {
            if(i->getVegetableName()==j->getVegetableName())
            {
                j->setStockPrice(i->getStockPrice());

                cout << "\nstock Price in vegetabel from customer : " <<j->getStockPrice() << "\n" << endl;

                totalPricePerVegetable = ((j->quantity()/1000)*(j->getStockPrice()));
                cout << "\nTotal price : " << totalPricePerVegetable << "\n" << endl;
                j->setPricePerVegetable(totalPricePerVegetable);
                setFinalAmount(getFinalAmount()+totalPricePerVegetable);
            }
        }
    }
    displayFinalBill();
}

void VegetableShop::updateVegetableData()
{
    string VegetableName;
    float newStockPrice;
    float newQuantity;
    int choice;

    cout << "Enter the vegetable name to uodate : ";
    cin >> VegetableName;

    cout << "1. update stockprice\n"
         << "2. Update quantity\n"
         << "Enter the choice : ";
    cin >> choice;

    for(auto i = vegetables.begin() ; i != vegetables.end() ; i++)
    {
        if(i->getVegetableName() == VegetableName)
        {
            if(choice == 1)
            {
                cout << "Enter the new stock price for " << i->getVegetableName() << " : ";
                cin >> newStockPrice;

                i->setStockPrice(newStockPrice);

                cout << "\nStock price updated sucessfully\n" << endl;
            }
            else if(choice == 2)
            {
                cout << "Enter the quantity to update for " << i->getVegetableName() << " : ";
                cin >> newQuantity;

                i->setTotalStock(newQuantity);

                cout << "\nQuantity updated sucessfully\n" << endl;
            }
            else
            {
                cout << "\nchoice is incorrect\n" << endl;
            }
        }
    }
}

void VegetableShop::remove()
{
    string vegetableName;
    bool isVegetableRemoved=false;
    cout << "Enter the vegetable name to remove : ";
    cin >> vegetableName;

    for(auto i = vegetables.begin(); i != vegetables.end(); i++)
    {
        if(i->getVegetableName() == vegetableName)
        {
            isVegetableRemoved=true;
            vegetables.erase(i);
            cout << "\n" <<i->getVegetableName()<<" removed sucessfully\n" << endl;
            break;
        }
    }
    if(!isVegetableRemoved)
    {
        cout << "\nThe vegetable is not found\n" << endl;
    }
}

void VegetableShop::displayFinalBill()
{
    cout << "\nVegetable\t quantity(kg)\t" << "stock rs(kg)\t  price\n" << endl;
    for(auto i = customerVegetable.begin(); i != customerVegetable.end() ; i++)
    {
        cout << left << setw(20) << i->getVegetableName() << left << setw(15) << (i->quantity()/1000)
        << left << setw(15) << i->getStockPrice() << i->getPricePerVegetable()<<"/-" << endl;
    }
    cout << "------------------------------------------------------"<< endl;
    cout << "\t\t\tTotal Ammount is     ->   " << getFinalAmount()  << "/-" <<endl;
}

void VegetableShop::addToCustomer()
{
    string newVegetable;
    int isVegetableFound;
    float newQuantity;

    displayData();

    cout << "Enter the name of the vegetable : ";
    cin >> newVegetable;

    isVegetableFound = findVegetabbleIsFound(newVegetable);

    if(isVegetableFound)
    {
        cout << "Enter the quantity of the vegetable in grams : ";
        cin >> newQuantity;

        customerVegetable.push_back(Vegetable(newVegetable,newQuantity));

        cout << "\n" << newVegetable << " added sucessfully\n" << endl;

    }
    else
    {
        cout << "\nVegetable is not found in the shop\n" << endl;
    }
}

void VegetableShop::UpdateCustomerVegetableQuantity()
{
    string newVegetableName;
    bool isvegetablepresent=false;
    float newQuantity;

    cout << "Enter the vegetable name to update : ";
    cin >> newVegetableName;

    for(auto i = customerVegetable.begin(); i != vegetables.end(); i++)
    {
        if(i->getVegetableName() == newVegetableName)
        {
            cout << "Enter the quantity of the " << i->getVegetableName() << " : ";
            cin >> newQuantity;

            i->setQuantity(newQuantity);
            isvegetablepresent=true;

            cout << "\n vegetable quantity updated sucessfully\n" << endl;

            break;
        }
    }
    if(!isvegetablepresent)
    {
        cout << "Vegetable is not token from you or vegetable is not present\n" << endl;
    }

}

void VegetableShop::displayCustomerData()
{
    cout << "\nVegetable name\t\tquantity in(grams)\n" << endl;
    for(auto i = customerVegetable.begin(); i != customerVegetable.end() ; i++)
    {
        cout << left << setw(28) << i->getVegetableName() << i->quantity() << endl;
    }
    cout << endl;
}

void VegetableShop::removeFromCustomer()
{

    string vegetableName;
    bool isVegetableRemoved=false;
    cout << "Enter the vegetable name to remove : ";
    cin >> vegetableName;

    for(auto i = customerVegetable.begin(); i != customerVegetable.end(); i++)
    {
        if(i->getVegetableName() == vegetableName)
        {
            isVegetableRemoved=true;
            cout << "\n" <<i->getVegetableName()<<" removed sucessfully\n" << endl;
            customerVegetable.erase(i);
            break;
        }
    }
    if(!isVegetableRemoved)
    {
        cout << "\nThe vegetable is not found\n" << endl;
    }
}

int VegetableShop::findVegetabbleIsFound(string newVegetablename)
{
    int isVegetablePresent=0;
    for(auto i=vegetables.begin(); i != vegetables.end(); i++)
    {
        if(i->getVegetableName() == newVegetablename)
        {
            isVegetablePresent=1;
            break;
        }
    }
    return isVegetablePresent;
}
