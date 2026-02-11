#include "UnsortedType.h"
#include <cstddef>
#include <iostream>

// default constructor
UnsortedType::UnsortedType()
{
	length = 0;
	frontPtr = nullptr;
	curPosition = nullptr;
}

// copy constructor
UnsortedType::UnsortedType(const UnsortedType& other)
{
	frontPtr = nullptr;
	curPosition = nullptr;
	length = 0;

	// Copy each node from the other list
	NodeType* temp = other.frontPtr;
	while (temp != nullptr)
	{
		InsertItem(temp->info); // Reuses InsertItem to append nodes
		temp = temp->next;
	}
}

// assignment operator
UnsortedType& UnsortedType::operator=(const UnsortedType& other)
{
	if (this != &other) // Avoid self-assignment
	{
		MakeEmpty(); // Clear current list

		// Copy nodes from other list
		NodeType* temp = other.frontPtr;
		while (temp != nullptr)
		{
			InsertItem(temp->info);
			temp = temp->next;
		}
	}
	return *this;
}

// Delete all nodes in the list
void UnsortedType::MakeEmpty()
{
	NodeType* tempPtr;

	while (frontPtr != nullptr)
	{
		tempPtr = frontPtr;
		frontPtr = frontPtr->next; // Move to next node
		delete tempPtr;            // Delete current node
	}
	length = 0; // Reset list length
}

// Check if list is full based on MaxItems constant
bool UnsortedType::IsFull() const
{
	return length >= MaxItems;
}

// Get current length of list
int UnsortedType::GetLength() const
{
	return length;
}

// Insert an item at the end of the list
void UnsortedType::InsertItem(ItemType item)
{
	if (IsFull())
	{
		std::cout << "Cannot insert item: List is full." << std::endl;
		return;
	}

	NodeType* newNode = new NodeType;
	newNode->info = item;
	newNode->next = nullptr;

	// If list is empty, new node becomes front
	if (frontPtr == nullptr)
	{
		frontPtr = newNode;
	}
	else
	{
		// move to the end of the list
		NodeType* temp = frontPtr;
		while (temp->next != nullptr)
		{
			temp = temp->next;
		}
		temp->next = newNode; // Append new node
	}
	length++;
}

// Search for an item in the list
bool UnsortedType::Search(ItemType item) const
{
	NodeType* location = frontPtr;

	while (location != nullptr)
	{
		// Compare using ItemType's ComparedTo method
		if (item.ComparedTo(location->info) == EQUAL)
			return true;

		location = location->next;
	}
	return false;
}

// Delete an item from the list
void UnsortedType::DeleteItem(ItemType item)
{
	NodeType* location = frontPtr;
	NodeType* tempLocation;

	// If the item is at the front
	if (item.ComparedTo(frontPtr->info) == EQUAL)
	{
		tempLocation = frontPtr;
		frontPtr = frontPtr->next; // Move front pointer
	}
	else
	{
		// Find the node just before the one to delete
		while (item.ComparedTo(location->next->info) != EQUAL)
			location = location->next;

		tempLocation = location->next;
		location->next = location->next->next; // Bypass the deleted node
	}

	delete tempLocation;
	length--;
}

// Reset iteration pointer
void UnsortedType::ResetList()
{
	curPosition = nullptr;
}

// Get the next item in iteration
void UnsortedType::GetNextItem(ItemType& item)
{
	// Advance curPosition or start at front
	if (curPosition == nullptr)
		curPosition = frontPtr;
	else
		curPosition = curPosition->next;

	// Return current item if exists
	if (curPosition != nullptr)
		item = curPosition->info;
}

// Union of two lists
UnsortedType UnsortedType::Union(const UnsortedType& otherList) const
{
	UnsortedType result;
	NodeType* temp;

	// Add items from this list
	temp = frontPtr;
	while (temp != nullptr)
	{
		if (!result.Search(temp->info)) // Avoid duplicates
			result.InsertItem(temp->info);

		temp = temp->next;
	}

	// Add items from the other list
	temp = otherList.frontPtr;
	while (temp != nullptr)
	{
		if (!result.Search(temp->info)) // Avoid duplicates
			result.InsertItem(temp->info);

		temp = temp->next;
	}

	return result; // Return combined list
}
