#include <iostream>
#include <limits>
#include <string>

using namespace std;

// Максимальний розмір масиву згідно з методичними вказівками
const int MAX_SIZE = 50;

// --- ДОПОМІЖНІ ФУНКЦІЇ ВАЛІДАЦІЇ ВВЕДЕННЯ ---

// Функція для введення розміру масиву в діапазоні [2..50]
int input_size(const string& prompt) {
    int value;
    while (true) {
        cout << prompt;
        cin >> value;
        if (cin.fail() || value < 2 || value > MAX_SIZE) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Помилка! Введіть ціле число від 2 до " << MAX_SIZE << "!" << endl;
        } else {
            return value;
        }
    }
}

// Функція для введення цілого числа
int input_int(const string& prompt) {
    int value;
    while (true) {
        cout << prompt;
        cin >> value;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Помилка! Введіть коректне ціле число!" << endl;
        } else {
            return value;
        }
    }
}

// Функція для введення дійсного числа
double input_double(const string& prompt) {
    double value;
    while (true) {
        cout << prompt;
        cin >> value;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Помилка! Введіть коректне дійсне число!" << endl;
        } else {
            return value;
        }
    }
}

// --- ФУНКЦІЇ ДЛЯ ЗАВДАННЯ 1 (Array43 - Цілочисельний впорядкований масив) ---

// Перевірка, чи впорядкований масив за зростанням або спаданням
bool is_sorted(const int arr[MAX_SIZE], int n) {
    bool ascending = true;
    bool descending = true;
    for (int i = 1; i < n; i++) {
        if (arr[i] < arr[i - 1]) ascending = false;
        if (arr[i] > arr[i - 1]) descending = false;
    }
    return ascending || descending;
}

// Введення цілочисельного масиву з перевіркою впорядкованості
void input_int_array(int in_arr[MAX_SIZE], int& in_n) {
    in_n = input_size("Введіть розмір масиву N (2..50): ");
    while (true) {
        cout << "Введіть " << in_n << " цілих елементів (впорядкованих за зростанням або спаданням):" << endl;
        for (int i = 0; i < in_n; i++) {
            in_arr[i] = input_int("Елемент [" + to_string(i + 1) + "]: ");
        }
        if (is_sorted(in_arr, in_n)) {
            break;
        } else {
            cout << "Помилка! За умовою Array43 масив має бути впорядкованим. Повторіть введення." << endl;
        }
    }
}

// Виведення цілочисельного масиву в рядок
void output_int_array(const int out_arr[MAX_SIZE], int out_n) {
    cout << "Елементи масиву: ";
    for (int i = 0; i < out_n; i++) {
        cout << out_arr[i] << " ";
    }
    cout << endl;
}

// Підрахунок кількості різних елементів у впорядкованому масиві (Array43)
int count_distinct_elements(const int arr[MAX_SIZE], int n) {
    int distinct_count = 1; // Перший елемент завжди унікальний
    for (int i = 1; i < n; i++) {
        // Якщо поточний елемент відрізняється від попереднього, знайдено нове значення
        if (arr[i] != arr[i - 1]) {
            distinct_count++;
        }
    }
    return distinct_count;
}

// Головна функція Завдання 1 (без параметрів)
void task_array_43() {
    cout << "\n--- Завдання 1 (Array43) ---" << endl;
    int array[MAX_SIZE];
    int n;

    // 1. Введення масиву
    input_int_array(array, n);

    // 2. Виведення початкового масиву в порядку зростання індексів
    output_int_array(array, n);

    // 3. Обчислення та виведення результату
    int result = count_distinct_elements(array, n);
    cout << "Кількість різних елементів у масиві: " << result << endl;
}

// --- ФУНКЦІЇ ДЛЯ ЗАВДАННЯ 2 (Array84 - Дійсний масив, циклічний зсув вліво) ---

// Введення масиву дійсних чисел
void input_double_array(double in_arr[MAX_SIZE], int& in_n) {
    in_n = input_size("Введіть розмір масиву N (2..50): ");
    cout << "Введіть " << in_n << " дійсних елементів:" << endl;
    for (int i = 0; i < in_n; i++) {
        in_arr[i] = input_double("Елемент [" + to_string(i + 1) + "]: ");
    }
}

// Виведення масиву дійсних чисел в рядок
void output_double_array(const double out_arr[MAX_SIZE], int out_n) {
    for (int i = 0; i < out_n; i++) {
        cout << out_arr[i] << " ";
    }
    cout << endl;
}

// Циклічний зсув елементів масиву вліво на одну позицію без допоміжного масиву (Array84)
void cyclic_shift_left(double arr[MAX_SIZE], int n) {
    double first_element = arr[0]; // Зберігаємо перший елемент (A1)
    for (int i = 0; i < n - 1; i++) {
        arr[i] = arr[i + 1]; // Зсуваємо кожен наступний елемент на позицію вліво
    }
    arr[n - 1] = first_element; // Записуємо початковий перший елемент у кінець (AN)
}

// Головна функція Завдання 2 (без параметрів)
void task_array_84() {
    cout << "\n--- Завдання 2 (Array84) ---" << endl;
    double array[MAX_SIZE];
    int n;

    // 1. Введення масиву
    input_double_array(array, n);

    // 2. Виведення заданого масиву
    cout << "Початковий масив: ";
    output_double_array(array, n);

    // 3. Перетворення масиву (циклічний зсув вліво)
    cyclic_shift_left(array, n);

    // 4. Виведення зміненого масиву
    cout << "Змінений масив:   ";
    output_double_array(array, n);
}

// --- ЗАВДАННЯ 3: ОРГАНІЗАЦІЯ БАГАТОРАЗОВОГО ВИБОРУ У MAIN ---

int main() {
    // Налаштування кодування для коректного відображення кирилиці (за потреби)
    setlocale(LC_ALL, "");

    int choice;
    while (true) {
        cout << "\n================ МЕНЮ ================" << endl;
        cout << "1 - Завдання 1 (Array43: кількість різних елементів)" << endl;
        cout << "2 - Завдання 2 (Array84: циклічний зсув вліво)" << endl;
        cout << "0 - Вихід з програми" << endl;
        
        choice = input_int("Оберіть пункт меню: ");

        switch (choice) {
            case 1:
                task_array_43();
                break;
            case 2:
                task_array_84();
                break;
            case 0:
                cout << "Завершення роботи програми." << endl;
                return 0;
            default:
                cout << "Невірний вибір! Введіть 1, 2 або 0." << endl;
        }
    }
}
