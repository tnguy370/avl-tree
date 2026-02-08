#ifndef NODE_H
#define NODE_H
#include <string>
struct Node
{
    //basic attributes of a node
    std::string name;
    int ID;
    int balFactor;
    Node* left;
    Node* right;
    //left children and right children are null when created
    Node(std::string Name, int id){name = Name; ID = id; left = nullptr; right = nullptr;};
};
#endif