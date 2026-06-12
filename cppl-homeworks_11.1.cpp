#include <iostream>
#include <vector>
#include <string>
#include <utility> // Для std::move

template <typename T>
void move_vectors(std::vector<T>& from, std::vector<T>& to) 
{
    // Перемещаем элементы из одного вектор в другой
    to = std::move(from);
}

int main()
{
    std::vector<std::string> one = { "test_string1", "test_string2" };
    std::vector<std::string> two;

    move_vectors(one, two);

    // Проверяем содержимое вектора two
    for (const auto& str : two) 
    {
        std::cout << str << std::endl; // Выводит: test_string1, test_string2
    }

    // Проверяем содержимое вектора one после перемещения
    std::cout << "Size of 'one' after move: " << one.size() << std::endl; // Выводит: Size of 'one' after move: 0

    return 0;
}