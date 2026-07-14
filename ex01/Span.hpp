#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <iostream>
#include <algorithm>
#include <limits>


class Span
{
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
                throw std::overflow_error("span can't hold the elements array");
            while (begin != end)
            {
                _data.push_back(*begin);
                ++begin;
            }
        }
        int shortestSpan();
        int longestSpan();
        void put();
};

#endif