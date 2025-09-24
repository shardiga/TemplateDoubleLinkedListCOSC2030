#ifndef TSLIST_H
#define TSLIST_H

#include <iostream>
#include <string>
using namespace std;

template <class T> class DLList;

template <class T>
class Node
{
    friend class DLList<T>;    

    public:
        Node<T>();
        Node<T>(T d);
    private:
        Node<T> * NextAddress;
        Node<T> * PreviousAddress;
        T data;
};


template <class T>
 class DLList
{
    public:
        DLList<T>();
        ~DLList<T>();
        
        void InsertAtFront(const T Data);
        void InsertAtEnd(const T Data);
        void DeleteAtFront();
        void DeleteAtEnd();
        T* TraverseList();   
        int ReturnSize() const;    

    private:
        int NumberOfNodes;
        Node<T> * back;
        Node<T> * front;



};
template <class T>
Node<T>::Node()
{
    NextAddress = nullptr;
    PreviousAddress = nullptr;
}

template <class T>
Node<T>::Node(T d)
{
    data = d;
    NextAddress = nullptr;
    PreviousAddress = nullptr;

}


template <class T>
DLList<T>::DLList()
{
    NumberOfNodes = 0;
    front = nullptr;
    back = nullptr;
}

template <class T>
DLList<T>::~DLList()
{
    while(front != nullptr)
    {
        DeleteAtFront();
    }
}


template <class T>
void DLList<T>::InsertAtFront(T Data)
{
    if (NumberOfNodes == 0)
    {
        Node<T> * NewNode = new Node<T>(Data);
        (*NewNode).NextAddress = nullptr;
        (*NewNode).PreviousAddress = nullptr;
        front = NewNode;
        back = NewNode;
        NumberOfNodes++;
    }
    else
    {
        Node<T> * NewNode = new Node<T>(Data);
        (*NewNode).PreviousAddress = nullptr;
        (*NewNode).NextAddress = front;
        (*front).PreviousAddress = NewNode;
        front = NewNode;
        NumberOfNodes++;
    }

}

template <class T>
void DLList<T>::InsertAtEnd(T Data)
{
    if (NumberOfNodes == 0)
    {
        Node<T> * NewNode = new Node<T>(Data);
        (*NewNode).NextAddress = nullptr;
        (*NewNode).PreviousAddress = nullptr;
        front = NewNode;
        back = NewNode;
        NumberOfNodes++;
    }
    else
    {
        Node<T> * NewNode = new Node<T>(Data);
        (*NewNode).NextAddress = nullptr;
        (*NewNode).PreviousAddress = back;
        (*back).NextAddress = NewNode;
        back = NewNode;
        NumberOfNodes++;
    }  

}

template <class T>
void DLList<T>::DeleteAtFront()
{

    if (NumberOfNodes == 0)
    {    
        front = nullptr;
        back = nullptr;
        cout << "The list is empty chief" << endl;
    }
    else if (NumberOfNodes == 1)
    {
        delete front;
        front = nullptr;
        back = nullptr;
        NumberOfNodes--;
    }
    else
    {
        Node<T> * Remover = front;
        front = (*front).NextAddress;
        (*front).PreviousAddress = nullptr;
        delete Remover;
        NumberOfNodes--;
    }
}

template <class T>
void DLList<T>::DeleteAtEnd()
{
    if (NumberOfNodes == 0 || back == nullptr)
    {    
        front = nullptr;
        back = nullptr;
        cout << "The list be empty boss" << endl;
    }
    else if (NumberOfNodes == 1)
    {
        delete back;
        front = nullptr;
        back = nullptr;
        NumberOfNodes--;
    }
    else
    {
        Node<T> * remover = back;
        back = (*back).PreviousAddress;
        if (back != nullptr)
        {
            (*back).NextAddress = nullptr;
        }
        delete remover;
        NumberOfNodes--;
    }

}

template <class T>
int DLList<T>::ReturnSize() const
{
    return NumberOfNodes;
}


template <class T>
T* DLList<T>::TraverseList()
{    
    T * Arr = new T[NumberOfNodes];
    if (NumberOfNodes == 0)
    {
        Arr = nullptr;
    }

    Node<T> * temp = front;

    int i = 0;
    while (i < NumberOfNodes)
    {
        Arr[i] = (*temp).data;
        temp = (*temp).NextAddress;
        i++;
    }

    return Arr;
}      

#endif