
#include <iostream>
#include <limits>
#include <string>

using namespace std;

const int N = 50;

// Функція для введення цілого числа
int input_int(const string& prompt) {
    int value;

    while (true) {
        cout << prompt;
        cin >> value;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Помилка! Введіть ціле число!" << endl;
        }
        else {
            return value;
        }
    }
}

// Функція для введення кількості елементів масиву
int input_size() {
    int n;

    while (true) {
        n = input_int("Введіть кількість елементів масиву (2..50): ");

        if (n >= 2 && n <= N) {
            return n;
        }

        cout << "Помилка! Кількість елементів повинна бути від 2 до 50!" << endl;
    }
}

// Array31. Дан масив розміру N. Знайти номери тих елементів масиву, які більше свого
//лівого сусіда, і кількість таких елементів. Знайдені номера виводити в порядку
//їх зменшення.

// Введення дійсного масиву
void input_array31(double arr[N], int& n) {
    n = input_size();

    for (int i = 0; i < n; i++) {
        cout << "Введіть елемент " << i + 1 << ": ";
        cin >> arr[i];
    }
}

// Виведення масиву
void output_array31(const double arr[N], const int n) {
    cout << "Початковий масив:" << endl;

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;
}

// Пошук елементів, більших за лівого сусіда
int show_array31(const double arr[N], const int n) {
    int count = 0;

    cout << "Номери елементів, які більші за свого лівого сусіда:" << endl;

    // Перевірка елементів у зворотному порядку
    for (int i = n - 1; i >= 1; i--) {
        if (arr[i] > arr[i - 1]) {
            cout << i + 1 << " ";
            count++;
        }
    }

    cout << endl;

    return count;
}

// Основна функція завдання Array31
void task_array31() {
    double array[N];
    int n, K;

    // Введення масиву
    input_array31(array, n);

    // Виведення початкового масиву
    output_array31(array, n);

    // Пошук і підрахунок потрібних елементів
    K = show_array31(array, n);

    cout << "Кількість таких елементів: " << K << endl;
}

// Array110. Дан цілочисельний масив розміру N. Продублювати в ньому всі парні числа.

// Введення цілочисельного масиву
void input_array110(int arr[2 * N], int& n) {
    n = input_size();

    for (int i = 0; i < n; i++) {
        arr[i] = input_int("Введіть елемент " + to_string(i + 1) + ": ");
    }
}

// Виведення масиву
void output_array110(const int arr[2 * N], const int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;
}

// Дублювання всіх парних чисел
void modify_array110(int arr[2 * N], int& n) {
    int even_count = 0;

    // Підрахунок парних чисел
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            even_count++;
        }
    }

    // Збільшення розміру масиву
    int old_n = n;
    n = n + even_count;

    // Дублювання елементів з кінця масиву
    int j = n - 1;

    for (int i = old_n - 1; i >= 0; i--) {
        arr[j] = arr[i];
        j--;

        if (arr[i] % 2 == 0) {
            arr[j] = arr[i];
            j--;
        }
    }
}

// Основна функція завдання Array110
void task_array110() {
    int array[2 * N];
    int n;

    // Введення масиву
    input_array110(array, n);

    // Виведення початкового масиву
    cout << "Початковий масив:" << endl;
    output_array110(array, n);

    // Перетворення масиву
    modify_array110(array, n);

    // Виведення зміненого масиву
    cout << "Масив після дублювання парних чисел:" << endl;
    output_array110(array, n);
}

// ==========================================
// ГОЛОВНА ФУНКЦІЯ ПРОГРАМИ
// ==========================================

int main() {
    int choice;

    do {
        cout << endl;
        cout << "МЕНЮ" << endl;
        cout << "1 - Завдання Array31" << endl;
        cout << "2 - Завдання Array110" << endl;
        cout << "0 - Вихід" << endl;

        choice = input_int("Оберіть завдання: ");

        switch (choice) {
        case 1:
            task_array31();
            break;

        case 2:
            task_array110();
            break;

        case 0:
            cout << "Завершення програми." << endl;
            break;

        default:
            cout << "Неправильний вибір! Спробуйте ще раз." << endl;
        }

    } while (choice != 0);

    return 0;
}
