#ifndef BOOK_H
#define BOOK_H

#include <string>
#include <vector>
#include <iostream>

class Book
{
public:
  std::string title;
  std::string author;
  int year_release;

  Book()
  {
    title = "";
    author = "";
    year_release = 0;
  }
  Book(std::string ttl, std::string athr, int year_r)
  {
    title = ttl;
    author = athr;
    year_release = year_r;
  }

  void displayBook() const
  {
    std::cout << "Title: " << title << std::endl;
    std::cout << "Author: " << author << std::endl;
    std::cout << "Year: " << year_release << std::endl;
  }
};

#endif
