#include "Span.hpp"
#include <iostream>
#include <list>
#include <cstdlib>
int main()
{
    srand(12345);

    try {
        Span sp = Span(5);
        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(17);
        sp.addNumber(9);
        sp.addNumber(11);
        std::cout << sp.shortestSpan() << std::endl;
        std::cout << sp.longestSpan() << std::endl;
    }
    catch (std::exception & e)
    {
        std::cerr << e.what() << '\n';
    }
    
    std::cout << "-1-----\n";

    try
    {
        /* code */
        
        
        std::list<int> myList;
        for(int i = 0; i < 6000; i++)
        myList.push_back(rand());
        
        std::vector<int> myVector;
        for(int i = 0; i < 6000; i++)
        myVector.push_back(rand());
        
        Span sp(12000);
        sp.addNumbers(myList.begin(), myList.end());
        sp.addNumbers(myVector.begin(), myVector.end());
        

        std::cout << sp.shortestSpan() << std::endl;
        std::cout << sp.longestSpan() << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    std::cout << "-2-----\n";

    try
    {
   
        Span sp(21);
        sp.addNumber(22);
        
        

        std::cout << sp.shortestSpan() << std::endl;
        std::cout << sp.longestSpan() << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }


    std::cout << "-3-----\n";
    
    try
    {
        Span sp(2);
        sp.addNumber(1);
        sp.addNumber(1);
        sp.addNumber(1);
        std::cout << sp.shortestSpan() << std::endl;
        std::cout << sp.longestSpan() << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    
}