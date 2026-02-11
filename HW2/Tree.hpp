//
// Created by Oliver Doig on 3/3/23.
//
#include <iostream>
#include <stack>
#ifndef INTENSIVE_PROGRAMMING_TREE_HPP
#define INTENSIVE_PROGRAMMING_TREE_HPP
using namespace std;

template <typename T> class Tree
{
    struct node
    {
        T val;
        struct node* left;
        struct node* right;
    };

private:
    struct node* root_;
    int size_;

    bool searchHelper(struct node* node, T val){
        if(!node)
            return false;
        else
        {
            if(val==node->val)
                return true;
            if(val<node->val)
                return searchHelper(node->left, val);
            else
                return searchHelper(node->right, val);
        }
    }

    void delTree(struct node* node)
    {
        if(node)
        {
            delTree(node->left);
            delTree(node->right);
            delete node;
        }
    }

    void insertHelper(T val, struct node** node)
    {
        if(!*node)
        {
            struct node* tmp = new struct node;
            tmp->val = val;
            tmp->left=nullptr;
            tmp->right = nullptr;
            *node = tmp;
        }
        else
        {
            if(val<(*node)->val)
                insertHelper(val, &(*node)->left);
            else
                insertHelper(val, &(*node)->right);
        }
    }

    struct node* minNode(struct node* node)
    {
        struct node* current = node;
        while (current && current->left)
            current = current->left;
        return current;
    }

    struct node* deleteHelper(T val, node* node)
    {
        if (!node)
            return node;

        if (val<node->val)
            node->left = deleteHelper(val, node->left);
        else if (val>node->val)
            node->right = deleteHelper(val, node->right);
        else
        {
            if (!node->left && !node->right)
                return nullptr;
            else if (!node->left)
            {
                struct node* temp = node->right;
                free(node);
                return temp;
            }
            else if (!node->right)
            {
                struct node* temp = node->left;
                free(node);
                return temp;
            }

            struct node* temp = minNode(node->right);
            node->val = temp->val;
            node->right = deleteHelper(temp->val, node->right);
        }
        return node;
    }

public:
    Tree(T val)
    {
        root_ = new node{val,nullptr,nullptr};
        size_=1;
    }

    ~Tree()
    {
        delTree(root_);
    }

    void insertElement(T val)
    {
        insertHelper(val, &root_);
        size_++;
    }

    bool search(T val)
    {
        return searchHelper(root_, val);
    }

    void deleteElement(T val)
    {
        deleteHelper(val, root_);
        size_--;
    }

    friend ostream& operator<<(ostream& os, const Tree<T> &t)
    {
        stack<struct node *> s;
        struct node *curr = t.root_;
        os << "{";
        while (curr || s.empty()==false)
        {
            while (curr)
            {
                s.push(curr);
                curr = curr->left;
            }
            curr = s.top();
            s.pop();
            os << curr->val << ", ";
            curr = curr->right;
        }
        os << "}";
        return os;
    }
};


#endif //INTENSIVE_PROGRAMMING_TREE_HPP
