#include <iostream>
#include "student.h"
using namespace std;

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    // Створення динамічного масиву структур
    Student* arr = new Student[n];

    inputStudents(arr, n);
    printStudents(arr, n);

    // Завдання 1: пошук мінімального середнього балу
    double minAvg = findMinAverage(arr, n);
    cout << "\nMinimum average grade: " << minAvg << endl;

    // Завдання 2: підрахунок оцінок "good" (4)
    int physGood, mathGood, infoGood;
    countGoodMarks(arr, n, physGood, mathGood, infoGood);

    cout << "\nNumber of 'good' (grade = 4) marks:" << endl;
    cout << "Physics: " << physGood << endl;
    cout << "Math: " << mathGood << endl;
    cout << "Informatics: " << infoGood << endl;

    delete[] arr;
    return 0;
}