// home9.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <Windows.h>

using namespace std;

bool contains(int* arr, int size, int value) {
    for (int i = 0; i < size; i++) {
        if (*(arr + i) == value) return true;
    }
    return false;
}
void task1(int* A, int M, int* B, int N) {
    int* C = new int[M];
    int sizeC = 0;

    for (int i = 0; i < M; i++) {
        int val = *(A + i);
        if (!contains(B, N, val) && !contains(C, sizeC, val)) {
            *(C + sizeC) = val;
            sizeC++;
        }
    }
    cout << "\nЗавдання 1: Елементи A, яких немає у B (без повторень): ";
    for (int i = 0; i < sizeC; i++) {
        cout << *(C + i) << " ";
    }
    cout << endl;
    delete[] C;
}

void task2(int* A, int M, int* B, int N) {
    int* C = new int[M + N]; 
    int sizeC = 0;

    for (int i = 0; i < M; i++) {
        int val = *(A + i);
        if (!contains(B, N, val) && !contains(C, sizeC, val)) {
            *(C + sizeC) = val;
            sizeC++;
        }
    }
    for (int i = 0; i < N; i++) {
        int val = *(B + i);
        if (!contains(A, M, val) && !contains(C, sizeC, val)) {
            *(C + sizeC) = val;
            sizeC++;
        }
    }
    cout << "\nЗавдання 2: Елементи, унікальні для A і B (без повторень): ";
    for (int i = 0; i < sizeC; i++) {
        cout << *(C + i) << " ";
    }
    cout << endl;
    delete[] C;
}

int main()
{
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    int M, N;
    cout << "Розмір A: ";
    cin >> M;
    

    int* A = new int[M];
    int* B = new int[N];

    cout << "\nЕлементи A:\n";
    for (int i = 0; i < M; i++) {
        cout << "\nЕлемент ",i+1," :";
        cin >> *(A + i);
    }
    cout << "Розмір B: ";
    cin >> N;

    cout << "Елементи B:\n";
    for (int i = 0; i < N; i++) cin >> *(B + i);

    task1(A, M, B, N);
    task2(A, M, B, N);

    delete[] A;
    delete[] B;
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
