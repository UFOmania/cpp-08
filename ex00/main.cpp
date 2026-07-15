#include "easyfind.hpp"
#include <iostream>

#include <vector>
#include <list>
int main()
{
    std::vector<int> v;
    v.push_back(0);
    v.push_back(1);
    v.push_back(2);
    v.push_back(-9);


    try{
        int target = 1;
        easyfind(v, target);
        std::cout << "target " << target << " has been found\n";
    }catch(const std::out_of_range & e) {
        std::cout << "Error: "<< e.what() << std::endl;
    }
    
    try{
        int target = 5;
        easyfind(v, target);
        std::cout << "target " << target << " has been found\n";
    }catch(const std::out_of_range & e) {
        std::cout << "Error: "<< e.what() << std::endl;
    }

    try{
        const std::vector<int> const_v(v);

        int target = -9;
        easyfind(const_v, target);
        std::cout << "target " << target << " has been found\n";
    }catch(const std::out_of_range & e) {
        std::cout << "Error: "<< e.what() << std::endl;
    }


    std::list<int> list;
    list.push_back(2);
    list.push_back(-12);
    list.push_back(-7);
    try{
        int target = -7;

        easyfind(list, target);
        std::cout << "target " << target << " has been found\n";
    }catch(const std::out_of_range & e) {
        std::cout << "Error: " << e.what() << std::endl;
    }
}