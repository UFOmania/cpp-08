
#include "Span.hpp"

Span::~Span(){}
Span::Span(): _size(0){}
Span::Span(unsigned int N) : _size(N){
    _data.reserve(N);
}
Span::Span(const Span & s) : _size(s._size) {
    *this = s;
}
Span &Span::operator=(const Span & s){
    if (this == &s)
        return *this;
    _data.clear();
    _data = s._data;
    _size = s._size;
    return *this;
}

void Span::addNumber(int n){
    if (_data.size() + 1 > _size)
        throw std::overflow_error("Span is full");
    _data.push_back(n);
}

int Span::shortestSpan(){
    if (_data.size() < 2)
        throw std::exception();
    Span sp = *this;
    std::sort(sp._data.begin(), sp._data.end());
    int shortest = std::numeric_limits<int>::max();
    for(std::vector<int>::iterator it = sp._data.begin() + 1; it != sp._data.end() ; ++it)
    {
        if (*it - *(it - 1) < shortest && *it - *(it - 1) >= 0)
            shortest = (*it - *(it - 1));
    }
    return shortest;
}
int Span::longestSpan(){
    if (_data.size() < 2)
        throw std::exception();
    Span sp = *this;
    std::sort(sp._data.begin(), sp._data.end());
    return *(sp._data.end() - 1) - *sp._data.begin();
}


void Span::put()
{
    for(size_t i = 0; i < _data.size(); i++)
        std::cout << _data[i] << " " << std::endl;
}