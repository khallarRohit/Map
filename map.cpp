#include "map.h"

template<class T>
Node<T>::Node(T data)
:data(data), color(RED), left(nullptr), right(nullptr), parent(nullptr){}

template<class T>
Node<T>::Node() 
:color(RED), left(nullptr), right(nullptr), parent(nullptr) {}

template<class T>
Node<T>* Node<T>::getUncle(){
    if(parent == nullptr or parent->parent == nullptr){
        return nullptr;
    }
    if(parent->parent->left = parent){
        return parent->parent->right;
    }
    return parent->parent->left;
}

template<class T>
Node<T>* Node<T>::getSibling(){
    if(parent == nullptr){
        return nullptr;
    }
    if(parent->left = this){
        return parent->right;
    }
    return parent->left;
}

template<class T>
void Map<T>::rightRotate(Node<T>* node){
    Node* x = node->left;
    
    node->left = x->right;
    if(x->right != nullptr){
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

template<class T>
void Map<T>::leftRotate(Node<T>* node){
    Node<T>* x = node->right;

    node->right = x->left;
    if(x->left != nullptr){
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

template<class T>
void Map<T>::balanceTree(Node<T>* node){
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

template<class T>
Node<T>* Map<T>::successor(Node<T>* node){
    if(node->right != null){
        return getMinimumNode(node->right);
    }
    Node<T>* temp = node->parent;
    while(temp != null and node == temp->right){
        node = temp;
        temp = temp->parent;
    }
    return temp;
}

template<class T>
Node<T>* Map<T>::predecessor(Node<T>* node){
    if(node->left != null){
        return getMaximumNode(node->left);
    }

    Node<T>* temp = node->parent;
    while(temp != null and node == temp->left){
        node = temp;
        temp = temp->left;
    }
    return temp;
}

template<class T>
Node<T>* Map<T>::ReplaceNode(Node<T>* node){
    if(node->left != nullptr and node->right != nullptr){
        return successor(node->right);
    }

    if(node->left == nullptr and node->right == nullptr){
        return nullptr;
    }

    if(node->left == nullptr){
        return node->right;
    }

    return node->left;
}

template<class T>
Map<T>::Map(){
    null = new Node<T>(0);
    root = null;
}

template<class T>
void Map<T>::insert(T data){
    Node<T>* node = new Node<T>(data);
    node->left = node->right = nullptr;
    
    Node<T>* current = root;

    while(current != nullptr){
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

template<class T>
void Map<T>::redBlackTransplant(Node<T>* u,Node<T>* v){
    if(u->parent == nullptr){
        root = v;
    }else if(u == u->parent->left){
        u->parent->left = v;
    }else{
        u->parent->right = v;
    }
    v->parent = u->parent;
}

template<class T>
void Map<T>::deleteNode(T key){
    Node<T>* node = null;
    Node<T>* curr = root;
    while(curr != null){
        if(curr->data == key){
            z = curr;
        }
        if(curr->data <= key){
            curr = curr->right;
        }else{
            curr = curr->left;
        }
    }

    if(node == null){
        return;
    }

    Color deletedNodeColor = z->color;
    Node<T>* x = nullptr;
    if(node->left == null){
        x = node->right;
        redBlackTransplant(node, node->right);
    }else if(node->right == null){
        x = node->left;
        redBlackTransplant(node, node->left);
    }else{
        Node<T>* y = getMinimumNode(node->right);
        deletedNodeColor = y->color;
        Node<T>* x = y->right;
        if(y->parent == node){
            y->right->parent = y;
        }else{
            redBlackTransplant(y, x);
            y->right = node->right;
            y->right->parent = y;
        }

        redBlackTransplant(node, y);
        y->left = node->left;
        y->left->parent = y;
        y->color = node->color;
    }

    delete node;
    if(deletedNodeColor == BLACK){
        balanceDelete(node);
    }
}

template<class T>
void Map<T>::balanceDelete(Node<T>* node){
    Node<T>* sibling = nullptr;
    while(node != root and node->color == BLACK){
        if(node == node->parent->left){
            sibling = node->parent->right;
            if(sibling->color == RED){
                sibling->color = BLACK;
                node->parent->color = RED;
                leftRotate(node->parent);
                sibling = node->parent->right;
            }   

            if(sibling->left->color == BLACK and sibling->right->color == BLACK){
                sibling->color = RED;
                node = node->parent;
            }else{
                if(sibling->right->color == BLACK){
                    sibling->left->color = BLACK;
                    sibling->color = RED;
                    rightRotate(sibling);
                    sibling = node->parent->right;
                }

                sibling->color = node->parent->color;
                node->parent->color = BLACK;
                sibling->right->color = BLACK;
                leftRotate(node->parent);
                node = root;
            }
        }else{
            sibling = node->parent->left;
            if(sibling->color = RED){
                sibling->color = BLACK;
                node->parent->color = RED;
                rightRotate(node->parent);
                sibling = node->parent->left;  
            }

            if(sibling->right->color == BLACK and sibling->left->color == BLACK){
                sibling->color = RED;
                node = node->parent;
            }else{
                if(sibling->left->color == BLACK){
                    sibling->right->color = BLACK;
                    sibling->color = RED;
                    leftRotate(sibling);
                    sibling = node->parent->left;
                }

                sibling->color = node->parent->color;
                node->parent->color = BLACK;
                sibling->left->color = BLACK;
                rightRotate(node->parent);
                node = root;
            }
        } 
    }
    node->color = BLACK;
}


template<class T>
Node<T>* Map<T>::getMinimumNode(Node<T>* node){
    while(node->left != null){
        node = node->left;
    }
    return node;
}

template<class T>
Node<T>* Map<T>::getMaximumNode(Node<T>* node){
    while(node->right != null){
        node = node->right;
    }
    return node;
}

