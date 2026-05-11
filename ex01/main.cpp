#include <iostream>
#include <vector>
#include <cstdlib>
#include "Span.hpp"

static void subjectTest()
{
    std::cout << "Subject test:" << std::endl;

    Span sp = Span(5);

    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);

    std::cout << sp.shortestSpan() << std::endl;
    std::cout << sp.longestSpan() << std::endl;
}

static void exceptionTest()
{
    std::cout << std::endl;
    std::cout << "Exception test:" << std::endl;

    try
    {
        Span sp(2);

        sp.addNumber(1);
        sp.addNumber(2);
        sp.addNumber(3);
    }
    catch (const std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }

    try
    {
        Span sp(1);

        sp.addNumber(42);
        std::cout << sp.shortestSpan() << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }
}

static void rangeTest()
{
    std::cout << std::endl;
    std::cout << "Range test:" << std::endl;

    std::vector<int> values;

    values.push_back(100);
    values.push_back(200);
    values.push_back(300);
    values.push_back(400);
    values.push_back(500);

    Span sp(5);

    sp.addNumbers(values.begin(), values.end());

    std::cout << "Shortest: " << sp.shortestSpan() << std::endl;
    std::cout << "Longest: " << sp.longestSpan() << std::endl;
}

static void bigTest()
{
    std::cout << std::endl;
    std::cout << "Big test:" << std::endl;

    std::vector<int> values;

    for (int i = 0; i < 10000; ++i)
        values.push_back(i * 2);

    Span sp(10000);

    sp.addNumbers(values.begin(), values.end());

    std::cout << "Shortest: " << sp.shortestSpan() << std::endl;
    std::cout << "Longest: " << sp.longestSpan() << std::endl;
}

int main()
{
    subjectTest();
    exceptionTest();
    rangeTest();
    bigTest();

    return 0;
}