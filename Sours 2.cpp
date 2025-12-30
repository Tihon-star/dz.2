#include<iostream>
#include<string>

int main()
{
  std::string number;
  std::string word;

  std::cout << "Введите число: " << std::endl;
  std::cin >> number;
  std::cout << "Вы ввели: " << std::endl;
  std::cout << number << std::endl;

  std::cout << "Введите слово: " << std::endl;
  std::cin >> word;
  std::cout << "Вы ввели: " << std::endl;
  std::cout << word << std::endl;

  return EXIT_SUCCESS;
}