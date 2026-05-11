#ifndef SPAN_HPP
# define SPAN_HPP

# include <vector>
# include <stdexcept>

class Span
{
private:
    unsigned int        _maxSize;
    std::vector<int>    _numbers;

public:
    Span();
    Span(unsigned int n);
    Span(const Span& other);
    Span& operator=(const Span& other);
    ~Span();

    void addNumber(int number);

    template <typename InputIterator>
    void addNumbers(InputIterator first, InputIterator last)
    {
        std::vector<int> temp(first, last);

        if (this->_numbers.size() + temp.size() > this->_maxSize)
            throw std::runtime_error("Span is full");

        this->_numbers.insert(this->_numbers.end(), temp.begin(), temp.end());
    }

    unsigned int shortestSpan() const;
    unsigned int longestSpan() const;
};

#endif