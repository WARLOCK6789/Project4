#include <iostream>
#include <Windows.h>
#include <string>


int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int a;
    int sum = 0;
    do
    {

        std::cout << "Введите целое число";
        std::cin >> a;
        sum += a;

    } while (a != 0);
    {
    sum += a % 10;
    a /= 10;
}
    std::cout << sum << std::endl;

    return EXIT_SUCCESS;
}
 
