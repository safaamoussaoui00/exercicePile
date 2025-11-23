#pragma once


#include <iostream>
using namespace std;

template <class T>
class Stack {
private:
    T* tab;
    int cap;
    int sommet;

public:
    Stack(int c);
    ~Stack();

    void push(const T& v);
    void pop();
    T top() const;
    bool vide() const;
    bool plein() const;
    void afficher() const;
};


template <class T>
Stack<T>::Stack(int c) : cap(c), sommet(-1) {
    tab = new T[c];
}

template <class T>
Stack<T>::~Stack() {
    delete[] tab;
}

template <class T>
void Stack<T>::push(const T& v) {
    if (plein()) {
        cout << "Pile pleine !\n";
        return;
    }
    tab[++sommet] = v;
}

template <class T>
void Stack<T>::pop() {
    if (vide()) {
        cout << "Pile vide !\n";
        return;
    }
    sommet--;
}

template <class T>
T Stack<T>::top() const {
    return tab[sommet];
}

template <class T>
bool Stack<T>::vide() const {
    return sommet == -1;
}

template <class T>
bool Stack<T>::plein() const {
    return sommet == cap - 1;
}

template <class T>
void Stack<T>::afficher() const {
    for (int i = sommet; i >= 0; i--)
        cout << tab[i] << " ";
    cout << endl;
}






