#include <iostream>
#include <string>
#include <vector>
// scope: "what can we see right here"
// - what variables/functions/other can we access from inside x, where x is a function, method, etc.

// 1) what happens in c++ if you try to access a variable out of scope?

// 2) what happens if we make everything global?


// Summary:
// pass-by-value vs. pass-by-reference
// pass-by-value: give the function a copy of the value
// pass-by-reference: give the address of the location of the value


// *************************************************


// When you are done: turn in your file on canvas

// Names (be sure to include the initial of your last name(s)!):
//

// 1) Write a function that demonstrates whether ints are pass-by-value or pass-by-reference
// (do not use pointers or c++ references in this function)
// Answer:

void modify_int(int x)
{
    x++;
}

// 2) Write a function that tests demonstrates whether strings (std::string) are pass-by-value or pass-by-reference
// (do not use pointers or c++ references in this function)
// Answer:

void modify_string(std::string x)
{
    x+='a';
}

// 3) Write a function that demonstrates whether arrays are pass-by-value or pass-by-reference
// recall: to initialize an array-- type name[] = {comma separated elements};
// (do not use pointers or c++ references in this function)
// Answer:

void modify_arr(int arr[])
{
    arr[0] = 999;
}

// 4) Write a function that demonstrates whether vectors are pass-by-value or pass-by-reference
// Answer:

void modify_vector(std::vector<int> vec)
{
    vec.push_back(999);
}

int main() {
    // code to call your functions goes here.

    // you may find it useful to print out values in main as well as inside your functions
    // to appropriately demonstrate whether the given type is pass-by-value or 
    // pass-by-reference

    int a = 0;
    std::string str = "test";
    int arr[] = {1,2,3,4,5};
    std::vector<int> vec;

    std::cout << a << '\t' << str << '\t' << std::endl << arr[0] << '\t' << std::endl;
    for(int i=0;i<vec.size();i++)
        std::cout << vec[i];
    modify_int(a);
    modify_arr(arr);
    modify_string(str);
    modify_vector(vec);

    std::cout << a << '\t' << str << '\t' << std::endl << arr[0] << '\t' << std::endl;
    for(int i=0;i<vec.size();i++)
        std::cout << vec[i];
}
