//
// Created by Oliver Doig on 3/3/23.
//
#include "Tree.hpp"
#include "Linear.hpp"
#include "HashMap.hpp"
#include <iostream>
#include <vector>
#include <fstream>

int main()
{
    ifstream strings_file("strings.csv");

    vector<string> strings;
    string str;
    while(strings_file >> str)
        strings.push_back(str);
    strings_file.close();


    //setup
    Linear<string> linear;
    Tree<string> tree(strings[0]);
    for(int i=0;i<strings.size();i++)
    {
        linear.insertElement(strings[i]);
        tree.insertElement(strings[i]);
    }
    //cout << tree << endl;
    cout << "prehm" << endl;
    HashMap<string> hm(strings,64);
    cout << hm;
};