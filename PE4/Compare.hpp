//
// Created by Oliver Doig on 2/21/23.
//
#include <vector>
using namespace std;
#ifndef PE4_COMPARE_HPP
#define PE4_COMPARE_HPP
template <typename T> class Compare{
private:
    vector<T> vec_;
public:
    Compare(){
        vec_ = new vector<T>;
    }
    Compare(vector<T> vec)
    {
        vec_=vec;
    }

    //returns all matches that are less than val
    vector<T> getLessThan(T val)
    {
        vector<T> vec;
        for(int i=0;i<vec_.size();i++)
            if(vec_[i]<val)
                vec.push_back(vec_[i]);
        return vec;
    }
    //returns all matches that are greater than val
    vector<T> getGreaterThan(T val)
    {
        vector<T> vec;
        for(int i=0;i<vec_.size();i++)
            if(vec_[i]>val)
                vec.push_back(vec_[i]);
        return vec;
    }
    //if there are exact matches, then it returns the number of matches
    int matches(T val)
    {
        int count = 0;
        for(int i=0;i<vec_.size();i++)
            if(vec_[i]==val)
                count++;
        return count;
    }

    void add(T val)
    {
        vec_.push_back(val);
    }
};



#endif //PE4_COMPARE_HPP
