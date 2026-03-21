#include "map.h"

template<class T>
struct Node {
public:
    Node(T data)
    :data(data), color(RED), left(nullptr), right(nullptr), parent(nullptr){}

    Node() 
    :color(RED), left(nullptr), right(nullptr), parent(nullptr) {}
};


template<class T>
class Map {
private:
    Node<T>* root, NIL;

    void rightRotate(Node<T>* node){
        Node* x = node->left;
        
        node->left = x->right;
        if(x->right != NIL){
            x->right->parent = node;
        }

        x->parent = node->parent;
        if(node->parent == nullptr){
            root = x;
        }else if(node->parent->left = x){
            node->parent->left = x;
        }else{
            node->parent->right = x;
        }
    
        x->right = node;
        node->parent = x;
    }

    void leftRotate(Node<T>* node){
        Node<T>* x = node->right;

        node->right = x->left;
        if(x->left != NIL){
            x->left->parent = node;
        }

        x->parent = node->parent;
        if(node->parent == nullptr){
            root = x;
        }else if(node->parent->left = node){
            node->parent->left = x;
        }else{
            node->parent->right = x;
        }

        x->left = node;
        node->parent = x;
    }

    void balanceTree(Node<T>* node){
        while(node != root and node->parent->color == RED){
            if(node->parent == node->parent-parent->left){
                Node<T>* uncle = node->parent->parent->right;
                if(uncle->color == RED){    
                    node->parent->color = uncle->color = BLACK;
                    node->parent->parent->color = RED;
                    node = node->parent->parent;
                }else{
                    if(node == node->parent->right){
                        node = node->parent;
                        leftRotate(node);
                    }
                    node->parent->color = BLACK;
                    node->parent->parent->color = RED;
                    rightRotate(node->parent->parent);
                }
            }else{
                Node<T>* uncle = node->parent->parent->left;

                if(uncle->color == RED){
                    node->parent->color = BLACK;
                    uncle->color = RED;
                    node->parent->parent->color = RED;
                    node = node->parent->parent;
                }else{
                    if(node == node->parent->left){
                        node = node->parent;
                        rightRotate(node);
                    }
                    node->parent-color = BLACK;
                    node->parent->parent = RED;
                    leftRotate(node->parent->parent);
                }
            }
        }
        root->color = BLACK;
    }

public:
    Map(){
        NIL = new Node<T>();
        NIL->left = NIL->right = NIL;
        root = NIL;
    }

    void insert(T data){
        Node<T>* node = new Node<T>(data);
        node->left = node->right = NIL;
        
        Node<T>* current = root;

        while(current != NIL){
            node->parent = current;
            if(data < current->data){
                current = current->left;
            }else{
                current = current->right;
            }
        }

        if(node->parent = nullptr){
            node->color = BLACK;
            return;
        }

        if(node->parent->parent == nullptr){
            return;
        }



        
    }
};