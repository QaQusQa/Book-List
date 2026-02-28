#include "Book.h"
#include "Single-Linked-List.h"
#include <thread>
#include <chrono>

void displayMenu();

int main()
{
  Single_Linked_List book_list;
  int choice;

  do
  {
    displayMenu();
    std::cin >> choice;
    std::cin.ignore();

    switch (choice)
    {
    case 1:
      book_list.displayAll();
      break;
    case 2:
    {
      std::string title;
      std::string author;
      int year_release;
      std::cout << "Enter book title: ";
      getline(std::cin, title);
      std::cout << "Enter book author: ";
      getline(std::cin, author);
      std::cout << "Enter book released: ";
      std::cin >> year_release;
      book_list.insertAsFirstposition(Book(title, author, year_release));
      break;
    }
    case 3:
    {
      std::string title, author;
      int year_release;
      std::cout << "Enter book title: ";
      getline(std::cin, title);
      std::cout << "Enter book author: ";
      getline(std::cin, author);
      std::cout << "Enter book released: ";
      std::cin >> year_release;
      book_list.insertAsLastposition(Book(title, author, year_release));
      break;
    }
    case 4:
    {
      std::string title, author;
      int year_release, position;
      std::cout << "Enter book title: ";
      getline(std::cin, title);
      std::cout << "Enter book author: ";
      getline(std::cin, author);
      std::cout << "Enter book released: ";
      std::cin >> year_release;
      std::cout << "Enter book position: ";
      std::cin >> position;
      book_list.insertAtCertainposition(Book(title, author, year_release), position);
      break;
    }
    case 5:
      book_list.deleteFirstObject();
      break;
    case 6:
      book_list.deleteLastObject();
      break;
    case 7:
    {
      int position;
      std::cout << "Enter book position to deleted: ";
      std::cin >> position;
      book_list.deleteAtCertainPosition(position);
      break;
    }
    case 8:
      book_list.deleteAll();
      break;
    case 0:
      std::cout << "Exiting Programm" << std::endl;
      std::this_thread::sleep_for(std::chrono::seconds(2));
      std::cout << "Thank Your. Have a Nice and Great Day" << std::endl;
      break;
    default:
      std::cout << "Choice invalid. Please enter again!!!" << std::endl;
      break;
    }
  } while (choice != 0);
  return 0;
}

void displayMenu()
{
  std::cout << "\nLINKED LIST TASK-QAQA QUSHAYYI QATRUNNADA-561242" << std::endl;
  std::cout << "1. Display Current Book List" << std::endl;
  std::cout << "2. Insert a Book at First Position" << std::endl;
  std::cout << "3. Insert a Book at Last Position" << std::endl;
  std::cout << "4. Insert a Book at Certain Position" << std::endl;
  std::cout << "5. Delete a Book at First Position" << std::endl;
  std::cout << "6. Delete a Book at Last Position" << std::endl;
  std::cout << "7. Delete a Book at Certain Position" << std::endl;
  std::cout << "8. Delete All Book from List" << std::endl;
  std::cout << "0. Exit" << std::endl;
  std::cout << std::endl;
  std::cout << "Choice: ";
}