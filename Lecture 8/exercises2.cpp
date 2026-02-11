#include <iostream>
#include <string>
#include <vector>

// Names: Oliver Doig
//
//


// we'd like to write a function that is applicable to many types but
// we don't want to copy paste everything

// For example, here is a templated Add function
template <typename T>
T Add(T v1, T v2) {
    return v1 + v2;
}

// 6) implement a templated version of AddToValues, "AddToValues2".

template <typename T>
std::vector<T> AddToValues2(std::vector<T> v1, T v2){
    for(int i=0;i<v1.size();i++)
        v1[i]+=v2;
    return v1;
}

int main() {
    // 7) call AddToValues2, passing in an int vector and another int.
    std::vector<int> vec = {1,2,3,4};
    AddToValues2(vec, 3);

    // 8) compile this file to object code
    // g++ -Wall -std=c++17 exercises2.cpp -c
    // then run: nm -C exercises2.o | grep "AddToValues2"
    // How many versions of the AddToValues2 function are in the
    // compiled object code? Copy + paste the relevant lines here:
    // 0000000000000140 T std::__1::vector<int, std::__1::allocator<int> > AddToValues2<int>(std::__1::vector<int, std::__1::allocator<int> >, int)

    // 9) call AddToValues2, passing in a vector of a non-int type and a value that you can add
    // successfully to the elements
    std::vector<double> vec2 = {1.0,2.0,3.0,4.0};
    AddToValues2(vec2, 3.2);


    // 10) compile this file to object code
    // g++ -Wall -std=c++17 exercises2.cpp -c
    // then run: nm -C exercises2.o | grep "AddToValues2"
    // How many versions of the AddToValues2 function are in the
    // compiled object code? Copy + paste the relevant lines here:
    // 0000000000000350 T std::__1::vector<double, std::__1::allocator<double> > AddToValues2<double>(std::__1::vector<double, std::__1::allocator<double> >, double)
    // 0000000000000240 T std::__1::vector<int, std::__1::allocator<int> > AddToValues2<int>(std::__1::vector<int, std::__1::allocator<int> >, int)


    // 11) Experiment to find calls to this function that you would like to work but that do
    // not yet work. for each function call that doesn't work, comment about what type of 
    // error is produced.
    // Couldn't think of any that don't work

    // 12) Create a struct that has an int field. Instantiate a vector of these structs.
    // Instantiate another instance of this struct.
    struct st{
        int x;
    };

    st stru {5};
    std::vector<st> vec3;
    for(int i=0;i<10;i++){
        vec3.push_back(st{i});
    }
    AddToValues2(vec3,stru);

    // 13) Call AddToValues2 w/ the vector of structs and single struct from #12
    // Is there an error? If yes, what is it?
    //
    // Answer: Yes. 'No viable overloaded +='

    // 14) If there was an error, attempt to fix it.

    // no time but you would just overload += like in the last lecture.
}
