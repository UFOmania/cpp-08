#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <iostream>
#include <algorithm>
#include <limits>
#include <exception>


class Span
{
    private:
        std::vector<int> _data;
        unsigned int _size;
    
    public:
        ~Span();
        Span();
        Span(unsigned int);
        Span(const Span &);
        Span &operator=(const Span &);

        void addNumber(int);

        template <typename T>
        void addNumbers(T begin, T end)
        {
            if (_data.size() + std::distance(begin, end) > _size)
                throw std::range_error("span can't hold the elements array");
            _data.insert(_data.end(), begin, end);
    
        }
        ssize_t shortestSpan();
        ssize_t longestSpan();
};

#endif