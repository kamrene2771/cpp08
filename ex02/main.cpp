#include <iostream>
#include <stack>
#include <list>
#include "MutantStack.hpp"

static void subjectTest()
{
    std::cout << "Subject test:" << std::endl;

    MutantStack<int> mstack;

    mstack.push(5);
    mstack.push(17);

    std::cout << mstack.top() << std::endl;

    mstack.pop();

    std::cout << mstack.size() << std::endl;

    mstack.push(3);
    mstack.push(5);
    mstack.push(737);
    mstack.push(0);

    MutantStack<int>::iterator it = mstack.begin();
    MutantStack<int>::iterator ite = mstack.end();

    ++it;
    --it;

    while (it != ite)
    {
        std::cout << *it << std::endl;
        ++it;
    }

    std::stack<int> s(mstack);
    std::cout << "Copied stack size: " << s.size() << std::endl;
}

static void listComparisonTest()
{
    std::cout << std::endl;
    std::cout << "List comparison test:" << std::endl;

    std::list<int> lst;

    lst.push_back(5);
    lst.push_back(17);

    std::cout << lst.back() << std::endl;

    lst.pop_back();

    std::cout << lst.size() << std::endl;

    lst.push_back(3);
    lst.push_back(5);
    lst.push_back(737);
    lst.push_back(0);

    std::list<int>::iterator it = lst.begin();
    std::list<int>::iterator ite = lst.end();

    ++it;
    --it;

    while (it != ite)
    {
        std::cout << *it << std::endl;
        ++it;
    }
}

static void reverseIteratorTest()
{
    std::cout << std::endl;
    std::cout << "Reverse iterator test:" << std::endl;

    MutantStack<int> mstack;

    mstack.push(1);
    mstack.push(2);
    mstack.push(3);

    MutantStack<int>::reverse_iterator it = mstack.rbegin();
    MutantStack<int>::reverse_iterator ite = mstack.rend();

    while (it != ite)
    {
        std::cout << *it << std::endl;
        ++it;
    }
}

static void constIteratorTest()
{
    std::cout << std::endl;
    std::cout << "Const iterator test:" << std::endl;

    MutantStack<int> temp;

    temp.push(10);
    temp.push(20);
    temp.push(30);

    const MutantStack<int> mstack(temp);

    MutantStack<int>::const_iterator it = mstack.begin();
    MutantStack<int>::const_iterator ite = mstack.end();

    while (it != ite)
    {
        std::cout << *it << std::endl;
        ++it;
    }
}

int main()
{
    subjectTest();
    listComparisonTest();
    reverseIteratorTest();
    constIteratorTest();

    return 0;
}