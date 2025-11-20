#include "student.h"
#include <iostream>
#include <iomanip>
using namespace std;

// Функція введення спеціальності
Speciality inputSpeciality() {
    int s;
    cout << "0 - CS, 1 - Math, 2 - Physics, 3 - Engineering → ";
    cin >> s;
    return static_cast<Speciality>(s);
}

// Перетворює значення enum Speciality у текст
string specialityToString(Speciality s) {
    switch (s) {
    case COMPUTER_SCIENCE: return "CS";
    case MATH: return "Math";
    case PHYSICS: return "Physics";
    case ENGINEERING: return "Engineering";
    default: return "Unknown";
    }
}

// Введення даних про всіх студентів масиву
void inputStudents(Student* arr, int n) {
    for (int i = 0; i < n; i++) {
        cout << "\nStudent #" << i + 1 << ":" << endl;
        cout << "Surname: ";
        cin >> arr[i].surname;
        cout << "Course: ";
        cin >> arr[i].course;
        cout << "Speciality: ";
        arr[i].speciality = inputSpeciality();
        cout << "Physics grade: ";
        cin >> arr[i].physics;
        cout << "Math grade: ";
        cin >> arr[i].math;
        cout << "Informatics grade: ";
        cin >> arr[i].informatics;
    }
}

void printStudents(const Student* arr, int n) {
    cout << "\n============================== Students Table =============================" << endl;

    // Вивід заголовка таблиці з фіксованою шириною стовпців
    cout << left
        << setw(5) << "No"
        << setw(15) << "Surname"
        << setw(8) << "Course"
        << setw(15) << "Speciality"
        << setw(10) << "Physics"
        << setw(10) << "Math"
        << setw(12) << "Informatics"
        << endl;

    // Розділювальна лінія
    cout << string(75, '-') << endl;

    // Вивід студентів
    for (int i = 0; i < n; i++) {
        cout << left
            << setw(5) << i + 1
            << setw(15) << arr[i].surname
            << setw(8) << arr[i].course
            << setw(15) << specialityToString(arr[i].speciality)
            << setw(10) << arr[i].physics
            << setw(10) << arr[i].math
            << setw(12) << arr[i].informatics
            << endl;
    }
}

// Обчислення середнього балу одного студента
double computeAverage(const Student& st) {
    return (st.physics + st.math + st.informatics) / 3.0;
}

// Це послідовний перегляд (лінійний пошук)
double findMinAverage(const Student* arr, int n) {
    double minAvg = computeAverage(arr[0]);
    for (int i = 1; i < n; i++) {
        double avg = computeAverage(arr[i]);
        if (avg < minAvg)
            minAvg = avg;
    }
    return minAvg;
}

// Підрахунок кількості оцінок "добре" (4)
// Значення повертаються через параметри виводу
void countGoodMarks(const Student* arr, int n,
    int& physGood, int& mathGood, int& infoGood)
{
    physGood = mathGood = infoGood = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i].physics == 4) physGood++;
        if (arr[i].math == 4)    mathGood++;
        if (arr[i].informatics == 4) infoGood++;
    }
}