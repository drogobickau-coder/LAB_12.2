#include <iostream>
#pragma execution_character_set("utf-8")
#include <windows.h>
using namespace std;

typedef int Info;

struct Elem {
    Info info;
    Elem* link;
};

void Enqueue(Elem*& first, Elem*& last, Info value) {
    Elem* tmp = new Elem;
    tmp->info = value;
    tmp->link = NULL;
    if (last != NULL) {
        last->link = tmp;
    }
    last = tmp;
    if (first == NULL) {
        first = tmp;
    }
}

void Print(Elem* L) {
    if (L == NULL) {
        cout << "Список порожній" << endl;
        return;
    }
    while (L != NULL) {
        cout << L->info << " ";
        L = L->link;
    }
    cout << endl;
}

bool IsSublist(Elem* L1, Elem* L2) {
    if (L1 == NULL) return true;
    if (L2 == NULL) return false;

    Elem* curr2 = L2;
    while (curr2 != NULL) {
        Elem* ptr1 = L1;
        Elem* ptr2 = curr2;

        while (ptr1 != NULL && ptr2 != NULL && ptr1->info == ptr2->info) {
            ptr1 = ptr1->link;
            ptr2 = ptr2->link;
        }

        if (ptr1 == NULL) {
            return true;
        }
        curr2 = curr2->link;
    }
    return false;
}

void Destroy(Elem*& first) {
    while (first != NULL) {
        Elem* tmp = first->link;
        delete first;
        first = tmp;
    }
}

int main() {

    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    {
        setlocale(LC_ALL, "uk_UA.UTF-8");
    }


    Elem* first1 = NULL, * last1 = NULL;
    Elem* first2 = NULL, * last2 = NULL;

    Enqueue(first2, last2, 1);
    Enqueue(first2, last2, 2);
    Enqueue(first2, last2, 3);
    Enqueue(first2, last2, 4);
    Enqueue(first2, last2, 5);

    Enqueue(first1, last1, 3);
    Enqueue(first1, last1, 4);

    cout << "Список L2: ";
    Print(first2);

    cout << "Список L1: ";
    Print(first1);

    bool result = IsSublist(first1, first2);

    if (result) {
        cout << "Результат: Список L1 входить як частина у список L2." << endl;
    }
    else {
        cout << "Результат: Список L1 НЕ входить як частина у список L2." << endl;
    }

    Destroy(first1);
    Destroy(first2);

    return 0;
}