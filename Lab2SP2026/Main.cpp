#include <iostream>
#include "UnsortedType.h"

int main()
{
    // Create three unsorted lists: list1, list2, and unionList
    UnsortedType list1, list2, unionList;
    ItemType item;  // ItemType object to hold individual items

    std::cout << "Test: Insert Items\n";

    // Insert items 10, 20, 30, 40, 50 into list1
    for (int i = 1; i <= 5; i++)
    {
        item.Initialize(i * 10);      // Initialize item with value i*10
        list1.InsertItem(item);       // Insert item into list1
        std::cout << "Inserted " << i * 10 << " into list1\n";
    }

    // Insert items 30, 40, 50, 60, 70 into list2
    for (int i = 3; i <= 7; i++)
    {
        item.Initialize(i * 10);      // Initialize item with value i*10
        list2.InsertItem(item);       // Insert item into list2
        std::cout << "Inserted " << i * 10 << " into list2\n";
    }

    std::cout << "\nTest: Search\n";

    // Search for an existing item in list1
    item.Initialize(30);
    std::cout << "Searching for 30 in list1: "
        << (list1.Search(item) ? "Found" : "Not found") << "\n";

    // Search for a non-existing item in list1
    item.Initialize(100);
    std::cout << "Searching for 100 in list1: "
        << (list1.Search(item) ? "Found" : "Not found") << "\n";

    std::cout << "\nTest: Delete\n";

    // Delete item 20 from list1
    item.Initialize(20);
    std::cout << "Deleting 20 from list1\n";
    list1.DeleteItem(item);

    // Display the contents of list1 after deletion
    std::cout << "List1 after deletion: ";
    list1.ResetList();                // Reset internal pointer for iteration
    for (int i = 0; i < list1.GetLength(); i++)
    {
        list1.GetNextItem(item);      // Retrieve next item from the list
        item.Print();                 // Print the item
    }
    std::cout << "\n";

    std::cout << "\nTest: Union\n";

    // Create a union of list1 and list2
    unionList = list1.Union(list2);

    // Display the contents of the union list
    std::cout << "Union list: ";
    unionList.ResetList();
    for (int i = 0; i < unionList.GetLength(); i++)
    {
        unionList.GetNextItem(item);
        item.Print();
    }
    std::cout << "\n";

    std::cout << "\nTest: MaxItems\n";

    // Test inserting more items than the maximum allowed (MaxItems)
    UnsortedType UnionList;
    for (int i = 1; i <= MaxItems + 5; i++)
    {
        item.Initialize(i);
        UnionList.InsertItem(item);  // Should only insert up to MaxItems
    }
    std::cout << "Union list length (should be MaxItems): "
        << UnionList.GetLength() << "\n";

    std::cout << "\nTest Complete\n";

    return 0;
}
