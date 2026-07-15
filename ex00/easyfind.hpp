#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <algorithm>
#include <exception>
#include <string>

template <typename T>
void easyfind(T src, int target)
{

    typename T::iterator it = std::find(src.begin(), src.end(), target);
    if (it == src.end())
    {
        std::string err_msg;
        err_msg += "No ";
        err_msg += std::to_string(target); 
        err_msg += " Found In Range";
        throw std::out_of_range(err_msg);
    }
}
#endif