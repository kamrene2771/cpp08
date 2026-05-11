#include <iostream>
#include <vector>
#include <list>
#include <deque>
#include "easyfind.hpp"

static void testVector()
{
    std::vector<int> numbers;

    numbers.push_back(10);
    numbers.push_back(20);
    numbers.push_back(30);
    numbers.push_back(20);

    try
    {
        std::vector<int>::iterator it = easyfind(numbers, 20);
        std::cout << "Vector: found " << *it << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cout << "Vector: " << e.what() << std::endl;
    }

    try
    {
        std::vector<int>::iterator it = easyfind(numbers, 99);
        std::cout << "Vector: found " << *it << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cout << "Vector: " << e.what() << std::endl;
    }
}

static void testList()
{
    std::list<int> numbers;

    numbers.push_back(5);
    numbers.push_back(15);
    numbers.push_back(25);

    try
    {
        std::list<int>::iterator it = easyfind(numbers, 15);
        std::cout << "List: found " << *it << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cout << "List: " << e.what() << std::endl;
    }
}

static void testConstVector()
{
    std::vector<int> temp;

    temp.push_back(100);
    temp.push_back(200);
    temp.push_back(300);

    const std::vector<int> numbers(temp);

    try
    {
        std::vector<int>::const_iterator it = easyfind(numbers, 200);
        std::cout << "Const vector: found " << *it << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cout << "Const vector: " << e.what() << std::endl;
    }
}

int main()
{
    testVector();
    testList();
    testConstVector();

    return 0;
}