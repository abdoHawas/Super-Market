#ifndef SHOPPINGITEM_H
#define SHOPPINGITEM_H
#include "Item.h"

class ShoppingItem
{
    public:
        Item item;
        int units=0;
        ShoppingItem();
        double itemTotal();

};

#endif // SHOPPINGITEM_H
