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
};

template<class T>
class Map {
private: 
    Node<T>* root, NIL;
    void rightRotation(Node<T>* node);
    void leftRotation(Node<T>* node);
    void balanceTree(Node<T>* node);

public:
    Map();
    void insert(T data);
    Node<T>* getRoot();

};
