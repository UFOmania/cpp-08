
#include "Span.hpp"

Span::~Span(){}
Span::Span(): _size(0){}
Span::Span(unsigned int N) : _size(N){
    _data.reserve(N);
}
Span::Span(const Span & s) : _size(s._size) {
    *this = s;
}
Span &Span::operator=(const Span & span){
    if (this == &span)
        return *this;
    _data.clear();
    _data = span._data;
    _size = span._size;
    return *this;
}

void Span::addNumber(int n){
    if (_data.size() + 1 > _size)
        throw std::overflow_error("Span is full");
    _data.push_back(n);
}

ssize_t Span::shortestSpan(){
    if (_data.size() <= 1)
        throw std::range_error("Span must be at least of two elements");
    Span sp = *this;
    std::sort(sp._data.begin(), sp._data.end());
    ssize_t shortest = std::numeric_limits<ssize_t>::max();
    for(std::vector<int>::iterator it = sp._data.begin() + 1; it != sp._data.end() ; ++it)
    {
        ssize_t value = static_cast<ssize_t>(*it) - *(it - 1);
        if (value < shortest)
            shortest = (value);
    }
    return shortest;
}
ssize_t Span::longestSpan(){
    if (_data.size() < 2)
        throw std::range_error("Span must be at least of two elements");
    Span sp = *this;
    std::sort(sp._data.begin(), sp._data.end());
    ssize_t value = static_cast<ssize_t>(*(sp._data.end() - 1)) - *sp._data.begin();
    return value;
}
