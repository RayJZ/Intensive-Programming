#define CATCH_CONFIG_MAIN  // This tells Catch to provide a main() - only do this in one cpp file
#include "catch.hpp"
#include <iostream>
#include "Tree.hpp"
#include "Linear.hpp"
#include "HashMap.hpp"
#include <chrono>

TEST_CASE ( "insertElement, search int Linear", "[Linear]") {
    Linear<int> lin;
    lin.insertElement(5);
    REQUIRE(lin.search(5));
    REQUIRE(!lin.search(3));
}

TEST_CASE ( "getElementAtIndex string Linear", "[Linear]") {
    Linear<string> lin;
    lin.insertElement("test1");
    lin.insertElement("test2");
    lin.insertElement("test3");
    REQUIRE(lin.getElementAtIndex(0)=="test1");
    REQUIRE(lin.getElementAtIndex(1)=="test2");
    REQUIRE(lin.getElementAtIndex(2)=="test3");
}

TEST_CASE ( "deleteElement long Linear", "[Linear]") {
    Linear<long> lin;
    lin.insertElement(123456789);
    lin.insertElement(123);
    lin.insertElement(45678);
    REQUIRE(lin.getElementAtIndex(1)==123);
    lin.deleteElement(123);
    REQUIRE(lin.getElementAtIndex(1)==45678);
}

TEST_CASE ( "insertElement, search int Tree", "[Tree]") {
    Tree<int> tree(3);
    tree.insertElement(5);
    tree.insertElement(7);
    tree.insertElement(1);
    REQUIRE(tree.search(5));
    REQUIRE(tree.search(3));
    REQUIRE(tree.search(1));
    REQUIRE(!tree.search(2));
}

TEST_CASE ( "deleteElement long Tree", "[Tree]") {
    Tree<int> tree(3);
    tree.insertElement(5);
    tree.insertElement(7);
    tree.insertElement(1);
    REQUIRE(tree.search(3));
    tree.deleteElement(3);
    REQUIRE(!tree.search(3));
}

TEST_CASE ( "insertElement, search int HashMap", "[HashMap]") {
    vector<int> vec = {1,2,3,4,5,6,7};
    HashMap<int> hm(vec, 3);
    hm.insertElement(5);
    hm.insertElement(7);
    hm.insertElement(1);
    REQUIRE(hm.search(5));
    REQUIRE(hm.search(3));
    REQUIRE(hm.search(1));
    REQUIRE(!hm.search(9));
}

TEST_CASE ( "deleteElement string HashMap", "[HashMap]") {
    vector<string> vec = {"test1","test2","test3","test4","test5","test6","test7"};
    HashMap<string> hm(vec, 4);
    REQUIRE(hm.search("test3"));
    hm.deleteElement("test3");
    REQUIRE(!hm.search("test3"));
}


TEST_CASE ( "element access, decimals", "[speed]")
{
    ifstream decimals_file("decimals.csv");

    vector<float> decimals;
    float fl;
    while(decimals_file >> fl)
        decimals.push_back(fl);
    decimals_file.close();

    //setup
    Linear<float> linear;
    Tree<float> tree(decimals[0]);
    for(float decimal : decimals)
    {
        linear.insertElement(decimal);
        tree.insertElement(decimal);
    }
    //cout << tree << endl;
    HashMap<float> hm(decimals,64);

    // First Elements

    // first element linear
    auto start = chrono::high_resolution_clock::now();
    linear.search(192.64);
    auto end = chrono::high_resolution_clock::now();
    auto linear_first_element_duration = chrono::duration_cast<chrono::nanoseconds>(end-start).count();

    // first element tree
    start = chrono::high_resolution_clock::now();
    tree.search(192.64);
    end = chrono::high_resolution_clock::now();
    auto tree_first_element_duration = chrono::duration_cast<chrono::nanoseconds>(end-start).count();

    // first element hashmap
    start = chrono::high_resolution_clock::now();
    hm.search(192.64);
    end = chrono::high_resolution_clock::now();
    auto hm_first_element_duration = chrono::duration_cast<chrono::nanoseconds>(end-start).count();


    // last elements
    // last element linear
    start = chrono::high_resolution_clock::now();
    linear.search(637.79);
    end = chrono::high_resolution_clock::now();
    auto linear_last_element_duration = chrono::duration_cast<chrono::nanoseconds>(end-start).count();

    // last element tree
    start = chrono::high_resolution_clock::now();
    tree.search(637.79);
    end = chrono::high_resolution_clock::now();
    auto tree_last_element_duration = chrono::duration_cast<chrono::nanoseconds>(end-start).count();

    // last element hashmap
    start = chrono::high_resolution_clock::now();
    hm.search(637.79);
    end = chrono::high_resolution_clock::now();
    auto hm_last_element_duration = chrono::duration_cast<chrono::nanoseconds>(end-start).count();


    // arbitrary element 321.4
    // arbitrary element linear
    start = chrono::high_resolution_clock::now();
    linear.search(321.4);
    end = chrono::high_resolution_clock::now();
    auto linear_rand_element_duration = chrono::duration_cast<chrono::nanoseconds>(end-start).count();

    // arbitrary element tree
    start = chrono::high_resolution_clock::now();
    tree.search(321.4);
    end = chrono::high_resolution_clock::now();
    auto tree_rand_element_duration = chrono::duration_cast<chrono::nanoseconds>(end-start).count();

    // arbitrary element hashmap
    start = chrono::high_resolution_clock::now();
    hm.search(321.4);
    end = chrono::high_resolution_clock::now();
    auto hm_rand_element_duration = chrono::duration_cast<chrono::nanoseconds>(end-start).count();

    printf("Decimals:\n");
    printf("First Element Access Speeds:\nLinear: %lld nsec\nTree: %lld nsec\nHash Map: %lld nsec\n\n",linear_first_element_duration, tree_first_element_duration, hm_first_element_duration);
    printf("Last Element Access Speeds:\nLinear: %lld nsec\nTree: %lld nsec\nHash Map: %lld nsec\n\n",linear_last_element_duration, tree_last_element_duration, hm_last_element_duration);
    printf("Random Element Access Speeds:\nLinear: %lld nsec\nTree: %lld nsec\nHash Map: %lld nsec\n\n",linear_rand_element_duration, tree_rand_element_duration, hm_rand_element_duration);

//    REQUIRE(linear_first_element_duration>hm_first_element_duration);
//    REQUIRE(hm_first_element_duration>tree_first_element_duration);
//
//    REQUIRE(linear_last_element_duration>hm_last_element_duration);
//    REQUIRE(hm_last_element_duration>tree_last_element_duration);
//
//    REQUIRE(linear_rand_element_duration>hm_rand_element_duration);
//    REQUIRE(hm_rand_element_duration>tree_rand_element_duration);
}

TEST_CASE ( "element access, integers", "[speed]")
{
    ifstream integers_file("integers.csv");

    vector<int> integers;
    int x;
    while(integers_file >> x)
        integers.push_back(x);
    integers_file.close();

    //setup
    Linear<int> linear;
    Tree<int> tree(integers[0]);
    for(int integer : integers)
    {
        linear.insertElement(integer);
        tree.insertElement(integer);
    }
    //cout << tree << endl;
    HashMap<int> hm(integers,64);

    // First Elements

    // first element linear
    auto start = chrono::high_resolution_clock::now();
    linear.search(82272);
    auto end = chrono::high_resolution_clock::now();
    auto linear_first_element_duration = chrono::duration_cast<chrono::nanoseconds>(end-start).count();

    // first element tree
    start = chrono::high_resolution_clock::now();
    tree.search(82272);
    end = chrono::high_resolution_clock::now();
    auto tree_first_element_duration = chrono::duration_cast<chrono::nanoseconds>(end-start).count();

    // first element hashmap
    start = chrono::high_resolution_clock::now();
    hm.search(82272);
    end = chrono::high_resolution_clock::now();
    auto hm_first_element_duration = chrono::duration_cast<chrono::nanoseconds>(end-start).count();


    // last elements
    // last element linear
    start = chrono::high_resolution_clock::now();
    linear.search(43028);
    end = chrono::high_resolution_clock::now();
    auto linear_last_element_duration = chrono::duration_cast<chrono::nanoseconds>(end-start).count();

    // last element tree
    start = chrono::high_resolution_clock::now();
    tree.search(43028);
    end = chrono::high_resolution_clock::now();
    auto tree_last_element_duration = chrono::duration_cast<chrono::nanoseconds>(end-start).count();

    // last element hashmap
    start = chrono::high_resolution_clock::now();
    hm.search(43028);
    end = chrono::high_resolution_clock::now();
    auto hm_last_element_duration = chrono::duration_cast<chrono::nanoseconds>(end-start).count();


    // arbitrary element 321.4
    // arbitrary element linear
    start = chrono::high_resolution_clock::now();
    linear.search(30069);
    end = chrono::high_resolution_clock::now();
    auto linear_rand_element_duration = chrono::duration_cast<chrono::nanoseconds>(end-start).count();

    // arbitrary element tree
    start = chrono::high_resolution_clock::now();
    tree.search(30069);
    end = chrono::high_resolution_clock::now();
    auto tree_rand_element_duration = chrono::duration_cast<chrono::nanoseconds>(end-start).count();

    // arbitrary element hashmap
    start = chrono::high_resolution_clock::now();
    hm.search(30069);
    end = chrono::high_resolution_clock::now();
    auto hm_rand_element_duration = chrono::duration_cast<chrono::nanoseconds>(end-start).count();

    printf("Integers:\n");
    printf("First Element Access Speeds:\nLinear: %lld nsec\nTree: %lld nsec\nHash Map: %lld nsec\n\n",linear_first_element_duration, tree_first_element_duration, hm_first_element_duration);
    printf("Last Element Access Speeds:\nLinear: %lld nsec\nTree: %lld nsec\nHash Map: %lld nsec\n\n",linear_last_element_duration, tree_last_element_duration, hm_last_element_duration);
    printf("Random Element Access Speeds:\nLinear: %lld nsec\nTree: %lld nsec\nHash Map: %lld nsec\n\n",linear_rand_element_duration, tree_rand_element_duration, hm_rand_element_duration);
}

TEST_CASE ( "element access, strings", "[speed]")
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
    //cout << "prehm" << endl;
    HashMap<string> hm(strings,64);
    //cout << hm;
    // First Elements

    // first element linear
    auto start = chrono::high_resolution_clock::now();
    linear.search("adpaehyyk");
    auto end = chrono::high_resolution_clock::now();
    auto linear_first_element_duration = chrono::duration_cast<chrono::nanoseconds>(end-start).count();

    // first element tree
    start = chrono::high_resolution_clock::now();
    tree.search("adpaehyyk");
    end = chrono::high_resolution_clock::now();
    auto tree_first_element_duration = chrono::duration_cast<chrono::nanoseconds>(end-start).count();

    // first element hashmap
    start = chrono::high_resolution_clock::now();
    hm.search("adpaehyyk");
    end = chrono::high_resolution_clock::now();
    auto hm_first_element_duration = chrono::duration_cast<chrono::nanoseconds>(end-start).count();


    // last elements
    // last element linear
    start = chrono::high_resolution_clock::now();
    linear.search("dfbdfhrty");
    end = chrono::high_resolution_clock::now();
    auto linear_last_element_duration = chrono::duration_cast<chrono::nanoseconds>(end-start).count();

    // last element tree
    start = chrono::high_resolution_clock::now();
    tree.search("dfbdfhrty");
    end = chrono::high_resolution_clock::now();
    auto tree_last_element_duration = chrono::duration_cast<chrono::nanoseconds>(end-start).count();

    // last element hashmap
    start = chrono::high_resolution_clock::now();
    hm.search("dfbdfhrty");
    end = chrono::high_resolution_clock::now();
    auto hm_last_element_duration = chrono::duration_cast<chrono::nanoseconds>(end-start).count();


    // arbitrary element 321.4
    // arbitrary element linear
    start = chrono::high_resolution_clock::now();
    linear.search("iwylkcsi");
    end = chrono::high_resolution_clock::now();
    auto linear_rand_element_duration = chrono::duration_cast<chrono::nanoseconds>(end-start).count();

    // arbitrary element tree
    start = chrono::high_resolution_clock::now();
    tree.search("iwylkcsi");
    end = chrono::high_resolution_clock::now();
    auto tree_rand_element_duration = chrono::duration_cast<chrono::nanoseconds>(end-start).count();

    // arbitrary element hashmap
    start = chrono::high_resolution_clock::now();
    hm.search("iwylkcsi");
    end = chrono::high_resolution_clock::now();
    auto hm_rand_element_duration = chrono::duration_cast<chrono::nanoseconds>(end-start).count();
    printf("Strings:\n");
    printf("First Element Access Speeds:\nLinear: %lld nsec\nTree: %lld nsec\nHash Map: %lld nsec\n\n",linear_first_element_duration, tree_first_element_duration, hm_first_element_duration);
    printf("Last Element Access Speeds:\nLinear: %lld nsec\nTree: %lld nsec\nHash Map: %lld nsec\n\n",linear_last_element_duration, tree_last_element_duration, hm_last_element_duration);
    printf("Random Element Access Speeds:\nLinear: %lld nsec\nTree: %lld nsec\nHash Map: %lld nsec\n\n",linear_rand_element_duration, tree_rand_element_duration, hm_rand_element_duration);
}


//Observations

//It appears that Tree almost always does best—though hash map does beat it out on occasion.
//Linear is always slowest, except for the case of first element integer access, in which it is best.
//Int is fastest, followed by float, followed by string, which is insanely slow. I used a hash map with 64 bins.
//More bins may be quicker.
