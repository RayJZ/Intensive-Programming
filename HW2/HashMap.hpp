//
// Created by Oliver Doig on 3/3/23.
//
#include <vector>
#include <iostream>
#ifndef INTENSIVE_PROGRAMMING_HASHMAP_HPP
#define INTENSIVE_PROGRAMMING_HASHMAP_HPP

template <typename T> class HashMap
{
private:
    vector<vector<T>> buckets_;
    int size_;
public:
    HashMap(vector<T> vals, int size)
    {
        for(int i=0;i<size;i++)
        {
            vector<T> vec;
            buckets_.push_back(vec);
        }
        size_ = size;
        for(int i=0;i<vals.size();i++)
            insertElement(vals[i]);
    }

    int hashKey(T val)
    {
        hash<T> hasher;
        int x = abs(int(hasher(val)));
        //printf("x: %d, xmodsize: %d\n", x, x%size_);
        return x % size_;
    }

    void insertElement(T val)
    {
        int bucket_number = hashKey(val);
        buckets_[bucket_number].push_back(val);
    }

    bool search(T val)
    {
        int bucket_number = hashKey(val);
        for(int i=0;i<buckets_[bucket_number].size();i++)
            if(val==buckets_[bucket_number][i])
                return true;
        return false;
    }

    void deleteElement(T val)
    {
        int bucket_number = hashKey(val);
        for(int i=0;i<buckets_[bucket_number].size();i++)
            if(val==buckets_[bucket_number][i])
                buckets_[bucket_number].erase(buckets_[bucket_number].begin()+i--);
    }

    friend ostream& operator<<(std::ostream& os, const HashMap<T> &h)
    {
        os << "{";
        for(int i=0;i<h.size_;i++)
            for(int j=0;j<h.buckets_[i].size();j++)
                os << h.buckets_[i][j] << ", ";
        os << "}\n";
        return os;
    }
};



#endif //INTENSIVE_PROGRAMMING_HASHMAP_HPP
