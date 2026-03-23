#pragma once

enum Color {
    RED,
    BLACK,
};

template<class T>
struct Node {
    T data;
    Color color;
    Node<T>* left, right, parent;

    Node(T data);
    Node();
    Node<T>* getUncle();
    Node<T>* getSibling();
};

template<class T>
class Map {
private: 
    Node<T>* root;
    Node<T>* null;
    void rightRotate(Node<T>* node);
    void leftRotate(Node<T>* node);
    void balanceTree(Node<T>* node);
    Node<T>* successor(Node<T>* node);
    Node<T>* ReplaceNode(Node<T>* node);
    Node<T>* getRoot();
    void redBlackTransplant(Node<T>* u,Node<T>* v);
    Node<T>* getMinimumNode(Node<T>* node);
    Node<T>* getMaximumNode(Node<T>* node);
    Node<T>* predecessor(Node<T>* node);
    void balanceDelete(Node<T>* node)

public:
    Map();
    void insert(T data);
    void Map<T>::deleteNode(T data)


};
