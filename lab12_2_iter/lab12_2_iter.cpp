#include <iostream>
#include <iomanip>
#include <Windows.h>

using namespace std;

struct Elem {
    Elem* link;
    int info;
};

void enqueue(Elem*& first, Elem*& last, int value) {
    Elem* tmp = new Elem;
    tmp->info = value;
    tmp->link = NULL;
    if (last != NULL)
        last->link = tmp;
    last = tmp;
    if (first == NULL)
        first = tmp;
}

void print(Elem* first) {
    while (first != NULL) {
        cout << setw(4) << first->info;
        first = first->link;
    }
    cout << endl;
}

void duplicate(Elem* first, Elem*& last, int value) {
    Elem* curr = first;
    while (curr != NULL) {
        if (curr->info == value) {
            Elem* tmp = new Elem;
            tmp->info = value;
            tmp->link = curr->link;
            curr->link = tmp;
            if (curr == last) {
                last = tmp;
            }
            curr = tmp->link;
        }
        else {
            curr = curr->link;
        }
    }
}

void clear(Elem*& first, Elem*& last) {
    while (first != NULL) {
        Elem* tmp = first->link;
        delete first;
        first = tmp;
    }
    last = NULL;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Elem* first = NULL;
    Elem* last = NULL;
    int n, value, target;

    cout << "Введіть кількість елементів: "; cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Елемент " << i + 1 << ": ";
        cin >> value;
        enqueue(first, last, value);
    }

    cout << "Початковий список: ";
    print(first);

    cout << "Введіть значення для дублювання: "; cin >> target;

    duplicate(first, last, target);

    cout << "Список після дублювання: ";
    print(first);

    clear(first, last);

    return 0;
}