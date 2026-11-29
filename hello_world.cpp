// некоторые необходимые библиотеки
#include <iostream>
#include <string>

// точка входа в программу
int main() {

    // запрос имени пользователя
    std::string name;
    std::cin >> name;

    // вывод приветствия
    std::cout << "Hello world from " << name << std::endl;

    return 0;
}
