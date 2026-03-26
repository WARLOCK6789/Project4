#include <iostream>
#include <Windows.h>
#include <string>


int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int a,b;
    std::cout << "Введите целое число";
    std::cin >> a;

    for (b = 1; b <= 10; b++)

    {
        std::cout << a << " * " << b << " = " << a * b << std::endl;
    }



    return EXIT_SUCCESS;
}
 
