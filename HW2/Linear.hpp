//
// Created by Oliver Doig on 3/3/23.
//
#include <vector>
#include <iostream>
using namespace std;

#ifndef INTENSIVE_PROGRAMMING_LINEAR_HPP
#define INTENSIVE_PROGRAMMING_LINEAR_HPP

template <class T>
class Linear
{
private:
    vector<T> vec_;
public:
    Linear(){};

    void insertElement(T val)
    {
        vec_.push_back(val);
    }

    T getElementAtIndex(int i)
    {
        return vec_[i];
    }

    bool search(T val)
    {
        for (int i = 0; i < vec_.size(); i++)
            if (vec_[i] == val)
                return true;
        return false;
    }

    void deleteElement(T val)
    {
        for (int i = 0; i < vec_.size(); i++)
            if (vec_[i] == val)
                vec_.erase(vec_.begin()+i--);
    }
    friend ostream& operator<<(std::ostream& os, const Linear<T> &l)
    {
        os << "{";
        for(int i=0;i<l.vec_.size()-1;i++)
            os << l.vec_[i] << ", ";
        os << l.vec_[l.vec_.size-1] << "}\n";
    }
};

#endif //INTENSIVE_PROGRAMMING_LINEAR_HPP
