#ifndef SINGLE_LINKED_LIST_H
#define SINGLE_LINKED_LIST_H

#include "Book.h"
#include <iostream>

class Node
{
public:
  Book data;
  Node *nextList;

  Node(Book book)
  {
    data = book;
    nextList = nullptr;
  }
};

class Single_Linked_List
{
  Node *headList;

public:
  Single_Linked_List()
  {
    headList = nullptr;
  }
  ~Single_Linked_List()
  {
    deleteAll();
  }

  void insertAsFirstposition(Book book)
  {
    Node *newNode = new Node(book);
    newNode->nextList = headList;
    headList = newNode;
    std::cout << "Book " << book.title << " been added to list as first object" << std::endl;
  }

  void insertAsLastposition(Book book)
  {
    Node *newNode = new Node(book);
    if (headList == nullptr)
    {
      headList = newNode;
    }
    else
    {
      Node *temporary = headList;
      while (temporary->nextList != nullptr)
      {
        temporary = temporary->nextList;
      }
      temporary->nextList = newNode;
    }
    std::cout << "Book " << book.title << "been added to list as last object" << std::endl;
  }

  void insertAtCertainposition(Book book, int position)
  {
    if (position < -1)
    {
      std::cout << "Kenapa ngitung dari belakang????" << std::endl;
    }
    if (position == 0)
    {
      insertAsFirstposition(book);
    }
    if (position == -1)
    {
      insertAsLastposition(book);
    }
    Node *newNode = new Node(book);
    Node *temporary = headList;

    for (int i = 1; i < position - 1; i++)
    {
      temporary = temporary->nextList;
    }

    newNode->nextList = temporary->nextList;
    temporary->nextList = newNode;
    std::cout << "Book " << book.title << " been added to list at " << position << std::endl;
  }

  void deleteFirstObject()
  {
    if (headList == nullptr)
    {
      std::cout << "List is empty, nothing can be deleted";
    }

    Node *temporary = headList;
    headList = headList->nextList;
    delete temporary;
    std::cout << "Book at first position been deleted" << std::endl;
  }
  void deleteLastObject()
  {
    if (headList == nullptr)
    {
      std::cout << "List is empty, nothing can be deleted";
    }
    if (headList->nextList == nullptr)
    {
      delete headList;
      headList = nullptr;
      std::cout << "Book at last position been deleted" << std::endl;
    }
    Node *temporary = headList;
    while (temporary->nextList->nextList != nullptr)
    {
      temporary = temporary->nextList;
    }
    delete temporary->nextList;
    temporary->nextList = nullptr;
    std::cout << "Book at last position been deleted" << std::endl;
  }

  void deleteAtCertainPosition(int position)
  {
    if (headList == nullptr)
    {
      std::cout << "List is empty, nothing can be deleted" << std::endl;
    }
    if (position < -1)
    {
      std::cout << "Mohon jangan menghitungnya dari belakang. Anda menyusahkan diri sendiri!!!" << std::endl;
    }
    if (position == -1)
    {
      deleteLastObject();
    }
    if (position == 0)
    {
      deleteFirstObject();
    }
    Node *temporary = headList;
    for (int i = 1; i < position - 1; i++)
    {
      temporary = temporary->nextList;
    }
    Node *nodeToDelete = temporary->nextList;
    temporary->nextList = nodeToDelete->nextList;
    delete nodeToDelete;
    std::cout << "Book at " << position << " been deleted" << std::endl;
  }
  void displayAll()
  {
    if (headList == nullptr)
    {
      std::cout << "List is empty, nothing can be shown" << std::endl;
    }
    // std::cout << "\nBook List\n"
    //           << std::endl;
    Node *temporary = headList;
    int index = 1;

    while (temporary != nullptr)
    {
      std::cout << index << ". ";
      temporary->data.displayBook();
      temporary = temporary->nextList;
      index++;
    }
  }
  void deleteAll()
  {
    while (headList != nullptr)
    {
      Node *temporary = headList;
      headList = headList->nextList;
      delete temporary;
    }
    std::cout << "All book been deleted from list" << std::endl;
  }
};

#endif