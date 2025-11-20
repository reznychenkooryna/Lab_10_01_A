#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using std::string;

// Перелік спеціальностей (enum) — використовується замість рядків
enum Speciality {
    COMPUTER_SCIENCE,
    MATH,
    PHYSICS,
    ENGINEERING
};

// Структура Student — опис одного студента
struct Student {
    string surname;
    int course;
    Speciality speciality;
    int physics;
    int math;
    int informatics;
};

void inputStudents(Student* arr, int n);

// Допоміжна функція введення спеціальності з клавіатури
Speciality inputSpeciality();

void printStudents(const Student* arr, int n);

// Перетворення enum в рядок для виводу
string specialityToString(Speciality s);

// Обчислення середнього балу одного студента
double computeAverage(const Student& st);

double findMinAverage(const Student* arr, int n);

// Підрахунок кількості оцінок "good" окремо по кожному предмету
void countGoodMarks(const Student* arr, int n,
    int& physGood, int& mathGood, int& infoGood);

#endif