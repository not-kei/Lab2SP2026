#ifndef ITEMTYPE_H
#define ITEMTYPE_H

// RelationType is used to compare two ItemType objects
enum RelationType
{
    LESS,    // Current item is less than the other item
    GREATER, // Current item is greater than the other item
    EQUAL    // Current item is equal to the other item
};

// Type stored in ItemType
typedef int Type;

class ItemType
{
public:
    ItemType(); // Default constructor

    /*
        Function: Compares this item with another item.
        Precondition: Both items have been initialized.
        Postcondition: Returns a RelationType indicating the ordering:
                        LESS if this < otherItem,
                        GREATER if this > otherItem,
                        EQUAL if this == otherItem.
    */
    RelationType ComparedTo(ItemType otherItem) const;

    /*
        Function: Prints the value of the item.
        Precondition: Item has been initialized.
        Postcondition: Value of the item is printed to standard output.
    */
    void Print() const;

    /*
        Function: Initializes the item with a given value.
        Precondition: None.
        Postcondition: Item's value is set to the given number.
    */
    void Initialize(Type number);

private:
    Type value;
};

#endif
