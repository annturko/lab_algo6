#include <iostream>
#include <limits>
#include <string>

using namespace std;

const int N = 50; // Максимальний розмір масиву

// Введення розміру масиву (від 2 до 50)
int input_size(const string& prompt) {
    int value;
    while (true) {
        cout << prompt;
        cin >> value;
        if (cin.fail() || value < 2 || value > N) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Помилка! Введіть число від 2 до 50!" << endl;
        } else {
            return value;
        }
    }
}

// Введення цілого числа
int input_int(const string& prompt) {
    int value;
    while (true) {
        cout << prompt;
        cin >> value;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Помилка! Введіть ціле число!" << endl;
        } else {
            return value;
        }
    }
}

// Введення дійсного числа
double input_double(const string& prompt) {
    double value;
    while (true) {
        cout << prompt;
        cin >> value;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Помилка! Введіть дійсне число!" << endl;
        } else {
            return value;
        }
    }
}

// --- ЗАВДАННЯ 1 (Array43) ---

// Введення цілочисельного масиву
void input_array_int(int in_arr[N], int& in_n) {
    in_n = input_size("Кількість елементів (2..50): ");
    for (int i = 0; i < in_n; i++) {
        in_arr[i] = input_int("Елемент " + to_string(i + 1) + ": ");
    }
}

// Виведення цілочисельного масиву
void output_array_int(const int out_arr[N], const int out_n) {
    cout << "Елементи масиву: ";
    for (int i = 0; i < out_n; i++) {
        cout << out_arr[i] << " ";
    }
    cout << endl;
}

// Підрахунок кількості різних елементів у впорядкованому масиві
int count_distinct(const int arr[N], const int n) {
    int count = 1; // Перший елемент завжди враховується
    for (int i = 1; i < n; i++) {
        if (arr[i] != arr[i - 1]) { // Якщо елемент відрізняється від попереднього
            count++;
        }
    }
    return count;
}

// Головна функція Завдання 1 без параметрів
void task_array_43() {
    int array[N];
    int n, K;

    input_array_int(array, n);          // Введення масиву
    output_array_int(array, n);         // Виведення масиву
    K = count_distinct(array, n);       // Підрахунок різних елементів
    cout << "Кількість різних елементів: " << K << endl;
}

// --- ЗАВДАННЯ 2 (Array84) ---

// Введення дійсного масиву
void input_array_double(double in_arr[N], int& in_n) {
    in_n = input_size("Кількість елементів (2..50): ");
    for (int i = 0; i < in_n; i++) {
        in_arr[i] = input_double("Елемент " + to_string(i + 1) + ": ");
    }
}

// Виведення дійсного масиву
void output_array_double(const double out_arr[N], const int out_n) {
    for (int i = 0; i < out_n; i++) {
        cout << out_arr[i] << " ";
    }
    cout << endl;
}

// Циклічний зсув елементів масиву вліво на одну позицію
void shift_left(double arr[N], const int n) {
    double first = arr[0];              // Запам'ятовуємо перший елемент
    for (int i = 0; i < n - 1; i++) {
        arr[i] = arr[i + 1];            // Зсуваємо елементи вліво
    }
    arr[n - 1] = first;                 // Ставимо перший елемент у кінець
}

// Головна функція Завдання 2 без параметрів
void task_array_84() {
    double array[N];
    int n;

    input_array_double(array, n);       // Введення масиву
    cout << "Початковий масив: ";
    output_array_double(array, n);      // Виведення початкового масиву

    shift_left(array, n);               // Перетворення масиву
    cout << "Змінений масив: ";
    output_array_double(array, n);      // Виведення зміненого масиву
}

// --- ЗАВДАННЯ 3 (Меню вибору) ---

int main() {
    int choice;
    while (true) {
        cout << "\n1 - Завдання 1 (Array43)" << endl;
        cout << "2 - Завдання 2 (Array84)" << endl;
        cout << "0 - Вихід" << endl;
        choice = input_int("Ваш вибір: ");

        switch (choice) {
            case 1:
                task_array_43();
                break;
            case 2:
                task_array_84();
                break;
            case 0:
                return 0;
            default:
                cout << "Невірний вибір! Спробуйте ще раз." << endl;
        }
    }
}
