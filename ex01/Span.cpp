#include "Span.hpp"
#include <algorithm>
#include <limits>

Span::Span() : _maxSize(0)
{
}

Span::Span(unsigned int n) : _maxSize(n)
{
}

Span::Span(const Span& other)
{
    *this = other;
}

Span& Span::operator=(const Span& other)
{
    if (this != &other)
    {
        this->_maxSize = other._maxSize;
        this->_numbers = other._numbers;
    }
    return *this;
}

Span::~Span()
{
}

void Span::addNumber(int number)
{
    if (this->_numbers.size() >= this->_maxSize)
        throw std::runtime_error("Span is full");

    this->_numbers.push_back(number);
}

unsigned int Span::shortestSpan() const
{
    if (this->_numbers.size() < 2)
        throw std::runtime_error("Not enough numbers to find a span");

    std::vector<int> sorted = this->_numbers;
    std::sort(sorted.begin(), sorted.end());

    unsigned int shortest = std::numeric_limits<unsigned int>::max();

    for (std::vector<int>::size_type i = 1; i < sorted.size(); ++i)
    {
        unsigned int diff = static_cast<unsigned int>(
            static_cast<long>(sorted[i]) - static_cast<long>(sorted[i - 1])
        );

        if (diff < shortest)
            shortest = diff;
    }

    return shortest;
}

unsigned int Span::longestSpan() const
{
    if (this->_numbers.size() < 2)
        throw std::runtime_error("Not enough numbers to find a span");

    std::vector<int>::const_iterator minIt;
    std::vector<int>::const_iterator maxIt;

    minIt = std::min_element(this->_numbers.begin(), this->_numbers.end());
    maxIt = std::max_element(this->_numbers.begin(), this->_numbers.end());

    return static_cast<unsigned int>(
        static_cast<long>(*maxIt) - static_cast<long>(*minIt)
    );
}