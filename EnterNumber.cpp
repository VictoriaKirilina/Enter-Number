#include<iostream>



int main()
{
    int num;

   setlocale (LC_ALL, "1251" );
   std::cout << "Введите число:\n";
   std::cin >> num;
   std::cout << "Вы ввели:\n" << num << std::endl;
       return 0;
}