#include <algorithm>

template <typename T>

int easyfind(T src, const int target)
{

    typename T::iterator it = std::find(src.begin(), src.end(), target);
    if (it != src.end())
        return *it;
    return -1;
}
