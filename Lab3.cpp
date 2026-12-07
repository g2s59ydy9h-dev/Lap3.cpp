
#include <limits>
#include <cstdlib>
#include <ctime>
#include <iostream>
using namespace std;
void fillMatrixRandom(int matrix[][100], int rows, int cols);
void printMatrix(int matrix[][100], int rows, int cols);
int findValue(int matrix[][100], int rows, int cols, int target, int& firstRow, int& firstCol);
void replaceValue(int matrix[][100], int rows, int cols, int oldValue, int newValue);

void drawFirTree(int height, char needle, char trunk);
void drawDiamond(int size, char symbol);
void exercise3();
void exercise4();
void exercise5();
void exercise6();
void exercise7();
int sumMainDiagonal(int matrix[][100], int rows, int cols);
int sumSecondaryDiagonal(int matrix[][100], int rows, int cols);
int sumAboveMain(int matrix[][100], int rows, int cols);
int sumBelowMain(int matrix[][100], int rows, int cols);
void printDiagonals(int matrix[][100], int rows, int cols);
void exercise8();

// Exercise 1: Check if a ticket number is lucky
bool isLucky(int number) {
    if (number < 100000 || number > 999999) {
        return false;
    }

    int firstThree = number / 1000;
    int lastThree = number % 1000;

    int sumFirst = 0;
    int sumLast = 0;

    while (firstThree > 0) {
        sumFirst += firstThree % 10;
        firstThree /= 10;
    }

    while (lastThree > 0) {
        sumLast += lastThree % 10;
        lastThree /= 10;
    }

    return sumFirst == sumLast;
}

// Count lucky tickets in a range
int countLuckyInRange(int from, int to) {
    int count = 0;

    if (from > to) {
        return 0;
    }

    for (int i = from; i <= to; i++) {
        if (isLucky(i)) {
            count++;
        }
    }

    return count;
}

// Print the first N lucky tickets
void printFirstNLucky(int n) {
    if (n <= 0) {
        cout << "Invalid number!" << endl;
        return;
    }

    int number = 100000;
    int printed = 0;

    while (number <= 999999 && printed < n) {
        if (isLucky(number)) {
            cout << number << endl;
            printed++;
        }

        number++;
    }
}

int main() {

int choice;
int action;

while (true) {
    cout << "\n=== LABORATORY WORK 3 ===\n";
    cout << "1. Lucky tickets\n";
    cout << "2. Fir tree and diamond\n";
    cout << "3. Array: even and odd\n";
    cout << "4. Array rotation\n";
    cout << "5. String operations\n";
    cout << "6. C-style strings\n";
    cout << "7. Matrix: search and replace\n";
    cout << "8. Matrix: diagonals\n";
    cout << "0. Exit\n";
    cout << "Choose a task: ";

    if (!(cin >> choice)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input!\n";
        continue;
    }

    if (choice == 0) {
        cout << "Goodbye!\n";
        break;
    }

    if (choice < 1 || choice > 8) {
        cout << "Invalid choice!\n";
        continue;
    }

    do {
        switch (choice) {
            case 1: {
                int number, from, to, n;

                cout << "Enter six-digit ticket: ";
                cin >> number;

                if (isLucky(number))
                    cout << "Lucky ticket!\n";
                else
                    cout << "Not a lucky ticket.\n";

                cout << "Enter range: ";
                cin >> from >> to;

                cout << "Lucky tickets: "
                     << countLuckyInRange(from, to) << endl;

                cout << "How many to print? ";
                cin >> n;
                printFirstNLucky(n);
                break;
            }

            case 2:
                drawFirTree(5, '*', '|');
                drawDiamond(3, '#');
                break;

            case 3: exercise3(); break;
            case 4: exercise4(); break;
            case 5: exercise5(); break;
            case 6: exercise6(); break;
            case 7: exercise7(); break;
            case 8: exercise8(); break;
        }

        cout << "\nTask completed.\n";
        cout << "1. Repeat task\n";
        cout << "2. Main menu\n";
        cout << "Choose action: ";

        if (!(cin >> action)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            action = 2;
        }

    } while (action == 1);
}

return 0;
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                         
    return 0;
}

void drawFirTree(int height, char needle, char trunk) {
    for (int i = 1; i <= height; i++) {
        for (int j = 1; j <= height - i; j++) {
            cout << " ";
        }

        for (int j = 1; j <= 2 * i - 1; j++) {
            cout << needle;
        }

        cout << endl;
    }

    for (int i = 0; i < height / 2; i++) {
        for (int j = 1; j < height; j++) {
            cout << " ";
        }
        cout << trunk << endl;
    }
}

void drawDiamond(int size, char symbol) {
    for (int i = 1; i <= size; i++) {
        for (int j = 1; j <= size - i; j++) {
            cout << " ";
        }

        for (int j = 1; j <= 2 * i - 1; j++) {
            cout << symbol;
        }

        cout << endl;
    }

    for (int i = size - 1; i >= 1; i--) {
        for (int j = 1; j <= size - i; j++) {
            cout << " ";
        }

        for (int j = 1; j <= 2 * i - 1; j++) {
            cout << symbol;
        }

        cout << endl;
    }
}

void fillRandom(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 100 + 1;
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void splitEvenOdd(int arr[], int n,
                  int even[], int &evenCount,
                  int odd[], int &oddCount) {
    evenCount = 0;
    oddCount = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            even[evenCount] = arr[i];
            evenCount++;
        } else {
            odd[oddCount] = arr[i];
            oddCount++;
        }
    }
}

int maxEven(int arr[], int n) {
    int maximum = -1;

    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0 && arr[i] > maximum) {
            maximum = arr[i];
        }
    }

    return maximum;
}

int minOdd(int arr[], int n) {
    int minimum = -1;

    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 != 0 &&
            (minimum == -1 || arr[i] < minimum)) {
            minimum = arr[i];
        }
    }

    return minimum;
}

void exercise3() {
    srand(time(0));

    int n;
    int arr[100], even[100], odd[100];
    int evenCount, oddCount;

    cout << "Enter array size (1-100): ";
    cin >> n;

    if (cin.fail() || n < 1 || n > 100) {
        cout << "Invalid array size!" << endl;
        return;
    }

    fillRandom(arr, n);

    cout << "Original array: ";
    printArray(arr, n);

    splitEvenOdd(arr, n, even, evenCount, odd, oddCount);

    cout << "Even numbers: ";
    printArray(even, evenCount);

    cout << "Odd numbers: ";
    printArray(odd, oddCount);

    cout << "Maximum even: " << maxEven(arr, n) << endl;
    cout << "Minimum odd: " << minOdd(arr, n) << endl;
}

void swapValues(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

void rotateLeft(int arr[], int size, int k) {
    if (size <= 0) return;

    k = k % size;

    for (int j = 0; j < k; j++) {
        int first = arr[0];

        for (int i = 0; i < size - 1; i++) {
            arr[i] = arr[i + 1];
        }

        arr[size - 1] = first;
    }
}

void rotateRight(int arr[], int size, int k) {
    if (size <= 0) return;

    k = k % size;

    for (int j = 0; j < k; j++) {
        int last = arr[size - 1];

        for (int i = size - 1; i > 0; i--) {
            arr[i] = arr[i - 1];
        }

        arr[0] = last;
    }
}

void exercise4() {
    int n, k;

    cout << "Enter array size (1-100): ";
    cin >> n;

    if (cin.fail() || n < 1 || n > 100) {
        cout << "Invalid size!" << endl;
        return;
    }

    int arr[100];

    cout << "Enter " << n << " numbers: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter rotation positions: ";
    cin >> k;

    if (cin.fail() || k < 0) {
        cout << "Invalid rotation!" << endl;
        return;
    }

    cout << "Original array: ";
    printArray(arr, n);

    rotateLeft(arr, n, k);
    cout << "After left rotation: ";
    printArray(arr, n);

    rotateRight(arr, n, k);
    cout << "After right rotation: ";
    printArray(arr, n);
}

int countChar(const string& s, char c) {
    int count = 0;

    for (int i = 0; i < s.length(); i++) {
        if (s[i] == c) count++;
    }

    return count;
}

int countWords(const string& s) {
    int count = 0;
    bool inWord = false;

    for (int i = 0; i < s.length(); i++) {
        if (s[i] != ' ') {
            if (!inWord) {
                count++;
                inWord = true;
            }
        } else {
            inWord = false;
        }
    }

    return count;
}

string removeChar(const string& s, char c) {
    string result = "";

    for (int i = 0; i < s.length(); i++) {
        if (s[i] != c) result += s[i];
    }

    return result;
}

string replaceChar(const string& s, char from, char to) {
    string result = s;

    for (int i = 0; i < result.length(); i++) {
        if (result[i] == from) result[i] = to;
    }

    return result;
}

string capitalizeWords(const string& s) {
    string result = s;
    bool newWord = true;

    for (int i = 0; i < result.length(); i++) {
        if (result[i] == ' ') {
            newWord = true;
        } else if (newWord) {
            result[i] = toupper(
                static_cast<unsigned char>(result[i])
            );
            newWord = false;
        }
    }

    return result;
}

string longestWord(const string& s) {
    string longest = "";
    string current = "";

    for (int i = 0; i <= s.length(); i++) {
        if (i < s.length() && s[i] != ' ') {
            current += s[i];
        } else {
            if (current.length() > longest.length()) {
                longest = current;
            }
            current = "";
        }
    }

    return longest;
}

void exercise5() {
    string text;
    char c, from, to;

    cout << "Enter a sentence: ";
    getline(cin >> ws, text);

    cout << "Enter character to count: ";
    cin >> c;

    cout << "Character count: "
         << countChar(text, c) << endl;

    cout << "Word count: "
         << countWords(text) << endl;

    cout << "Enter character to remove: ";
    cin >> c;

    cout << "After removing: "
         << removeChar(text, c) << endl;

    cout << "Enter character to replace: ";
    cin >> from;

    cout << "Enter replacement character: ";
    cin >> to;

    cout << "After replacement: "
         << replaceChar(text, from, to) << endl;

    cout << "Capitalized: "
         << capitalizeWords(text) << endl;

    cout << "Longest word: "
         << longestWord(text) << endl;
}

int myStrlen(const char* str) {
    int length = 0;

    while (*str != '\0') {
        length++;
        str++;
    }

    return length;
}

bool myStreq(const char* a, const char* b) {
    while (*a != '\0' && *b != '\0') {
        if (*a != *b) {
            return false;
        }

        a++;
        b++;
    }

    return *a == *b;
}

void myStrcpy(char* dest, const char* src) {
    while (*src != '\0') {
        *dest = *src;
        dest++;
        src++;
    }

    *dest = '\0';
}

void myStrcat(char* dest, const char* src) {
    while (*dest != '\0') {
        dest++;
    }

    while (*src != '\0') {
        *dest = *src;
        dest++;
        src++;
    }

    *dest = '\0';
}

int countVowelsCStr(const char* str) {
    int count = 0;

    while (*str != '\0') {
        char ch = *str;

        if (ch == 'a' || ch == 'e' || ch == 'i' ||
            ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' ||
            ch == 'O' || ch == 'U') {
            count++;
        }

        str++;
    }

    return count;
}

void toUpperCStr(char* str) {
    while (*str != '\0') {
        if (*str >= 'a' && *str <= 'z') {
            *str = *str - 32;
        }

        str++;
    }
}

void exercise6() {
    char first[200];
    char second[200];
    char copied[200];
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter first string: ";
    cin >> ws;
    cin.getline(first, 200);

    cout << "Enter second string: ";
    cin.getline(second, 200);

    cout << "Length of first string: "
         << myStrlen(first) << endl;

    cout << "Strings equal? "
         << (myStreq(first, second) ? "Yes" : "No")
         << endl;

    myStrcpy(copied, first);

    cout << "Copied string: " << copied << endl;

    char combined[400];

    myStrcpy(combined, first);
    myStrcat(combined, second);

    cout << "Combined string: " << combined << endl;

    cout << "Vowels in first string: "
         << countVowelsCStr(first) << endl;

    toUpperCStr(first);

    cout << "Uppercase string: " << first << endl;
}
void fillMatrixRandom(int matrix[][100], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            matrix[i][j] = rand() % 100 + 1;
        }
    }
}

void printMatrix(int matrix[][100], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }
}

int findValue(int matrix[][100], int rows, int cols,
              int target, int& firstRow, int& firstCol) {

    int count = 0;
    firstRow = -1;
    firstCol = -1;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (matrix[i][j] == target) {
                count++;

                if (firstRow == -1) {
                    firstRow = i;
                    firstCol = j;
                }
            }
        }
    }

    return count;
}

void replaceValue(int matrix[][100], int rows, int cols,
                  int oldValue, int newValue) {

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (matrix[i][j] == oldValue) {
                matrix[i][j] = newValue;
            }
        }
    }
}
void exercise7() {
    int matrix[100][100];
    int rows, cols;

    cout << "Enter rows (1-100): ";
    cin >> rows;

    cout << "Enter columns (1-100): ";
    cin >> cols;

    if (rows < 1 || rows > 100 || cols < 1 || cols > 100) {
        cout << "Invalid matrix size!" << endl;
        return;
    }

    fillMatrixRandom(matrix, rows, cols);

    cout << "\nOriginal matrix:\n";
    printMatrix(matrix, rows, cols);

    int target, firstRow, firstCol;

    cout << "\nEnter number to search: ";
    cin >> target;

    int count = findValue(matrix, rows, cols, target, firstRow, firstCol);

    cout << "Occurrences: " << count << endl;

    if (count > 0) {
        cout << "First position: Row " << firstRow
             << ", Column " << firstCol << endl;
    } else {
        cout << "Number not found." << endl;
    }

    int newValue;

    cout << "\nEnter replacement number: ";
    cin >> newValue;

    replaceValue(matrix, rows, cols, target, newValue);

    cout << "\nUpdated matrix:\n";
    printMatrix(matrix, rows, cols);
}
int sumMainDiagonal(int matrix[][100], int rows, int cols) {
    int sum = 0;
    int size = (rows < cols) ? rows : cols;

    for (int i = 0; i < size; i++) {
        sum += matrix[i][i];
    }

    return sum;
}
int sumSecondaryDiagonal(int matrix[][100], int rows, int cols) {
    int sum = 0;
    int size = (rows < cols) ? rows : cols;

    for (int i = 0; i < size; i++) {
        sum += matrix[i][cols - 1 - i];
    }

    return sum;
}
int sumAboveMain(int matrix[][100], int rows, int cols) {
    int sum = 0;

    for (int i = 0; i < rows; i++) {
        for (int j = i + 1; j < cols; j++) {
            sum += matrix[i][j];
        }
    }

    return sum;
}
int sumBelowMain(int matrix[][100], int rows, int cols) {
    int sum = 0;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols && j < i; j++) {
            sum += matrix[i][j];
        }
    }

    return sum;
}
void printDiagonals(int matrix[][100], int rows, int cols) {
    int size = (rows < cols) ? rows : cols;

    cout << "Main diagonal: ";
    for (int i = 0; i < size; i++) {
        cout << matrix[i][i] << " ";
    }

    cout << "\nSecondary diagonal: ";
    for (int i = 0; i < size; i++) {
        cout << matrix[i][cols - 1 - i] << " ";
    }

    cout << endl;
}
void exercise8() {
    int matrix[100][100];
    int rows, cols;

    cout << "Enter rows (1-100): ";
    cin >> rows;

    cout << "Enter columns (1-100): ";
    cin >> cols;

    if (rows < 1 || rows > 100 || cols < 1 || cols > 100) {
        cout << "Invalid matrix size!" << endl;
        return;
    }

    fillMatrixRandom(matrix, rows, cols);

    cout << "\nMatrix:\n";
    printMatrix(matrix, rows, cols);

    cout << "\nMain diagonal sum: "
         << sumMainDiagonal(matrix, rows, cols) << endl;

    cout << "Secondary diagonal sum: "
         << sumSecondaryDiagonal(matrix, rows, cols) << endl;

    cout << "Above main diagonal sum: "
         << sumAboveMain(matrix, rows, cols) << endl;

    cout << "Below main diagonal sum: "
         << sumBelowMain(matrix, rows, cols) << endl;

    printDiagonals(matrix, rows, cols);
}
