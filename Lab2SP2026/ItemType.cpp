#include "ItemType.h"
#include <iostream>

// Default constructor initializes value to 0
ItemType::ItemType()
{
    value = 0;
}

// Sets the internal value of the item
void ItemType::Initialize(Type number)
{
    value = number;
}

// Compares this item with another item
RelationType ItemType::ComparedTo(ItemType otherItem) const
{
    // Return the appropriate RelationType based on integer comparison
    if (value < otherItem.value)
        return LESS;
    else if (value > otherItem.value)
        return GREATER;
    else
        return EQUAL;
}

// Prints the internal value followed by a space
void ItemType::Print() const
{
    std::cout << value << " ";
}
