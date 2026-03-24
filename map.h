#pragma once
#include<utility>

enum Color {
    RED,
    BLACK,
};

template<class K,class V>
struct Node {
    K key;
    V value;
    Color color;
    Node<K,V>* left;
    Node<K,V>* right;
    Node<K,V>* parent;

    Node(K key, V value);
    Node();
};

template<class K,class V>
class Map {
private: 
    Node<K,V>* root;
    Node<K,V>* null;
    void rightRotate(Node<K,V>* node);
    void leftRotate(Node<K,V>* node);
    void balanceInsert(Node<K,V>* node);
    Node<K,V>* successor(Node<K,V>* node);
    Node<K,V>* ReplaceNode(Node<K,V>* node);
    void redBlackTransplant(Node<K,V>* u,Node<K,V>* v);
    Node<K,V>* getMinimumNode(Node<K,V>* node);
    Node<K,V>* getMaximumNode(Node<K,V>* node);
    Node<K,V>* predecessor(Node<K,V>* node);
    void balanceDelete(Node<K,V>* node);

public:
    Map();
    void insert(K key,V value);
    void erase(K key);
    V find(K key);
};
