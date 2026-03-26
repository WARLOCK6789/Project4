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

        std::cout << "Введите целое число или число '0', чтобы закончить :";
        std::cin >> a;
        sum += a;

    } while (a != 0);
    std::cout << sum << std::endl;
     
    return EXIT_SUCCESS;
}
 
