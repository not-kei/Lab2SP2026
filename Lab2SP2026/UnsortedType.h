#ifndef UNSORTEDTYPE_H
#define UNSORTEDTYPE_H

#include "ItemType.h"

struct NodeType
{
    ItemType info;    // Data stored in the node
    NodeType* next;   // Pointer to the next node in the list
};

const int MaxItems = 100; // Maximum number of items allowed in the list

class UnsortedType
{
public:
    UnsortedType();                               // Default constructor
    UnsortedType(const UnsortedType&);            // Copy constructor
    UnsortedType& operator=(const UnsortedType&); // Assignment operator

    /*
        Function: Initializes list to empty state.
        Precondition: None.
        Postcondition: List is empty, length = 0, frontPtr = nullptr.
    */
    void MakeEmpty();

    /*
        Function: Checks if the list has reached its maximum capacity.
        Precondition: List has been initialized.
        Postcondition: Returns true if list has MaxItems elements, false otherwise.
    */
    bool IsFull() const;

    /*
        Function: Returns the current number of elements in the list.
        Precondition: List has been initialized.
        Postcondition: Function value = number of elements currently in the list.
    */
    int GetLength() const;

    /*
        Function: Inserts a new item into the list.
        Precondition: List has been initialized, is not full, and item is not already in the list.
        Postcondition: Item is added to the front of the list (unsorted).
    */
    void InsertItem(ItemType item);

    /*
        Function: Deletes an item whose key matches the given item.
        Precondition: List has been initialized. The key of item is initialized.
                      Exactly one element in the list matches the item's key.
        Postcondition: Element matching item's key is removed from the list. List length is decreased by 1.
    */
    void DeleteItem(ItemType item);

    /*
        Function: Searches for an item in the list.
        Precondition: List has been initialized, item's key is initialized.
        Postcondition: Returns true if an element with the same key as item exists, false otherwise.
    */
    bool Search(ItemType item) const;

    /*
        Function: Resets the internal iterator to the start of the list.
        Precondition: List has been initialized.
        Postcondition: curPosition is set before the first node, ready for GetNextItem().
    */
    void ResetList();

    /*
        Function: Returns the next item in the list during iteration.
        Precondition: List has been initialized, ResetList() has been called.
        Postcondition: item contains the next element in the list. curPosition advances.
    */
    void GetNextItem(ItemType& item);

    /*
        Function: Creates a new list containing all items from this list and another list.
        Precondition: Both lists have been initialized.
        Postcondition: Returns a new UnsortedType containing all unique items from both lists. Original lists unchanged.
    */
    UnsortedType Union(const UnsortedType& otherList) const;

private:
    NodeType* frontPtr;    // Pointer to the first node of the list
    NodeType* curPosition; // Pointer used for iteration (GetNextItem)
    int length;            // Current number of elements in the list
};

#endif
