#include <iostream>

// ANSI color codes
const std::string GREEN  = "\033[32m";
const std::string YELLOW = "\033[33m";
const std::string WHITE  = "\033[37m";
const std::string RED    = "\033[31m";
const std::string RESET  = "\033[0m";  // Reset to default color

void print_green  (std::string text)	{std::cout << GREEN  << text << RESET << std::endl;}
void print_yellow (std::string text)	{std::cout << YELLOW << text << RESET << std::endl;}
void print_white  (std::string text)	{std::cout << WHITE  << text << RESET << std::endl;}
void print_red    (std::string text)	{std::cout << RED    << text << RESET << std::endl;}
void print_green  (char text)			{std::cout << GREEN  << text << RESET;}
void print_yellow (char text)			{std::cout << YELLOW << text << RESET;}
void print_white  (char text)			{std::cout << WHITE  << text << RESET;}
void print_red    (char text)			{std::cout << RED    << text << RESET;}
