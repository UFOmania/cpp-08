#include "Span.hpp"
#include <iostream>
#include <list>
#include <cstdlib>
int main()
{
    srand(12345);

    std::cout << "------------[0] addNumber----------------------------\n";
    try {
        Span sp = Span(5);
        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(17);
        sp.addNumber(9);
        sp.addNumber(11);
        std::cout << "Shortest : " << sp.shortestSpan() << std::endl;
        std::cout << "longest : " << sp.longestSpan() << std::endl;
    }
    catch (std::exception & e)
    {
        std::cerr << e.what() << '\n';
    }
    
    std::cout << "\n\n------------[1] addNumbers----------------------------\n";

    try
    {       
        std::list<int> myList;
        for(int i = 0; i < 1000000; i++)
            myList.push_back(rand());
        
        std::vector<int> myVector;
        for(int i = 0; i < 1000000; i++)
        myVector.push_back(rand());
        
        Span sp(2000000);
        sp.addNumbers(myList.begin(), myList.end());
        sp.addNumbers(myVector.begin(), myVector.end());
        

        std::cout << "Shortest : " << sp.shortestSpan() << std::endl;
        std::cout << "longest : "  << sp.longestSpan() << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    std::cout << "\n\n------------[2] get shortest/longest span on empty span ----------------------------\n";

    try
    {
        Span sp(21);
        

        std::cout << "Shortest : " << sp.shortestSpan() << std::endl;
        std::cout << "longest : "  << sp.longestSpan() << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }


    std::cout << "\n\n------------[3] addNumber to a Full Span----------------------------\n";
    
    try
    {
        Span sp(2);
        sp.addNumber(1);
        sp.addNumber(1);
        sp.addNumber(1);

    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    std::cout << "\n\n------------[4] addNumbers to a Full Span----------------------------\n";
    
    try
    {
        Span sp(2);
        sp.addNumber(1);
        sp.addNumber(1);
        
        std::vector<int> tmp;
        tmp.push_back(1);
        tmp.push_back(2);

        sp.addNumbers(tmp.begin(), tmp.end());
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    std::cout <<  "\n\n------------[5] Handle distance bigger then Int Size ----------------------------\n" << std::endl;
    try
    {
        Span ss(4);
        ss.addNumber(2147483647);
        ss.addNumber(-2147483648);
        std::cout <<"shortestSpan between min_int and max_int : " << ss.shortestSpan() << std::endl;
        std::cout <<"longestSpan between min_int and max_int : " << ss.longestSpan() << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    std::cout << std::endl;


    
}