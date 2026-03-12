#include "ShoppingItem.h"

ShoppingItem::ShoppingItem()
{
    //ctor
}

double ShoppingItem::itemTotal()
{
    return item.price * units;
}
