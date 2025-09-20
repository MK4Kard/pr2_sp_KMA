// pr2_2_sp.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
using namespace std;

int max(int matrix[5][5], int& i_max) {
    int sum_max{ 0 };
    for (int i = 0; i < 5; i++) {
        int sum{ 0 };
        for (int j = 0; j < 5; j++) {
            sum += matrix[i][j];
        }
        if (sum > sum_max) {
            sum_max = sum;
            i_max = i;
        }
        cout << "sum " << sum << endl;
    }
    return sum_max;
}

int min(int matrix[5][5], int max, int& i_min) {
    int sum_min{ 0 };
    for (int i = 0; i < 5; i++) {
        int sum{ 0 };
        for (int j = 0; j < 5; j++) {
            sum += matrix[i][j];
        }
        if (sum < max) {
            sum_min = sum;
            max = sum_min;
            i_min = i;
        }
    }
    return sum_min;
}

int main()
{
    srand(time(NULL));

    int matrix[5][5];
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            matrix[i][j] = rand() % 100;
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
    int sum_min{ 0 };
    int sum_max{ 0 };
    int i_min{ 0 };
    int i_max{ 0 };
    sum_max = max(matrix, i_max);
    sum_min = min(matrix, sum_max, i_min);
    cout << endl;
    cout << "sumMax " << sum_max << endl;
    cout << "IMax " << i_max << endl;
    cout << endl;
    cout << "sumMin " << sum_min << endl;
    cout << "IMin " << i_min << endl;
    cout << endl;
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            if (i == i_min) {
                cout << matrix[i_max][j] << " ";
            }
            else if (i == i_max) {
                cout << matrix[i_min][j] << " ";
            }
            else
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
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
