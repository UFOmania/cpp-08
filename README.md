# Iteratores

- pointer like objects that applyes algorithms on containers
- there is a multiple types of iterators, each type adds more restrictions *like a hierarchy*.

## Contignuous Iterator 
- the base iteratot type and the simplest one
- works on sequential memory layout -*vector, array,...*-
- can go forward and backward
- can do pointer arithmetic *"(++), (--), (ptr + n), (ptr - n), (ptr2 - ptr1), (==, !=, <, >, <=, >=)"*
- can read and write
- can do muilti-pass


## Random_Access Iterator
- almost like **Contignuos Iterator**, with small diffirences:
    - in random access the memory layout can store data in chunckes of Contignuos memory *(like in deque)*.
    - cannot convert iterator to raw pointer.

## Bidirectional Iterator
- like a **Doubly linked list**
- works with any container that respect *(++), (--), (==), (->)*. like **list, map, set, ...**
- cannot do random access
- cannot work with **std::sort** bcs it needs random access, *so the container must impement its own sort.*

## Forward Iterator
- like a **Singly linked list**
- can peform only *(++), (--), (==), (->)*

## Input Iterator
- inherits from **Forward Iterator** 
- does **Read** Only
- Cannot do muilti-pass

## Output Iterator
- inherits from **Forward Iterator** 
- does **Write** Only
- Cannot do muilti-pass

## Input_or_Output_Iterator
- inherits form **Input Iterator** and **Output Iterator**




## adapter containers
- adapter containers may use diffirent underlaying containers
- to know what container it stores the container name as a *typdef*
```c++
    template <class _Tp, class _Container >
    class stack{
        public:
            typedef _Container  container_type;
    }
```


- iterator: is like `int * ptr = &a` eather the address or the ptr are modifiables
- const iterator: is like `int* const ptr = &a` the address is modifiable and the ptr is not
- const_iterator: is like `const int* ptr = &a` ptr is modifiable and the address is not



