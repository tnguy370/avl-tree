#ifndef avl_H
#define avl_H
#include "node.h"
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class AVL {
private:
  // it's easy to point root to anything else
  // for safety root and nodeCount are private data members
  Node *root;
  // int nodeCount;
  int nodeCount;

public:
  Node *getRoot() { return root; };

  void setRoot(Node *root) { this->root = root; };

  int getnodeCount() { return nodeCount; };

  // when the AVL tree is constructed, root is null, and there is no nodes
  // inside
  AVL() {
    root = nullptr;
    nodeCount = 0;
  };

  Node *rotateLeft(Node *node);
  Node *rotateRight(Node *node);
  Node *rotateRightLeft(Node *node);
  Node *rotateLeftRight(Node *node);
  int height(Node *root);
  int balanceFactor(Node *root);
  Node *insert(Node *root, string name, int ID);
  void inOrder(Node *root, vector<Node *> &nodes);
  void preOrder(Node *root, vector<Node *> &nodes);
  void postOrder(Node *root, vector<Node *> &nodes);
  void printInorder(Node *root);
  void printPreorder(Node *root);
  void printPostorder(Node *root);
  void printLevelCount(Node *root);
  bool searchID(Node *root, int ID);
  bool IDExist(Node *root, int ID);
  bool searchName(Node *root, string name);
  Node *smallestNode(Node *node);
  Node *remove(Node *root, int ID);
  Node *removeInorder(Node *root, int count);
  bool checkID(string ID);
  bool checkNAME(string name);
  bool checkOrder(string n);

  // Fix: Added inOrder function
  void inOrder() {
    vector<Node *> nodes;
    inOrder(root, nodes);
  };

  // Fix: Added callingFunction to AVL class
  void callingFunction(string command, AVL &gatorAVL);
};
#endif