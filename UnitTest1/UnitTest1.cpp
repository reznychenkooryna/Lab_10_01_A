#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_10_01_A/Lab_10_01_A.cpp/"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
            Student arr[3] = {
                {"Ivanov",    1, COMPUTER_SCIENCE, 5, 4, 3},
                {"Petrenko",  2, MATH,              3, 4, 4},
                {"Shevchenko",3, ENGINEERING,       4, 4, 5}
            };

            // Тест 1: Перевірка обчислення середнього балу
            double avg0 = computeAverage(arr[0]);   // (5+4+3)/3 = 4.0
            Assert::AreEqual(4.0, avg0, 1e-9, L"Average for student #1 incorrect");

            // Тест 2: Перевірка найменшого середнього балу
            double minAvg = findMinAverage(arr, 3);
            // arr[1]: (3+4+4)/3 = 3.666...
            Assert::AreEqual(3.666666666, minAvg, 1e-6, L"Minimum average incorrect");

            // Тест 3: Кількість оцінок 'good' (4)
            int physGood, mathGood, infoGood;
            countGoodMarks(arr, 3, physGood, mathGood, infoGood);

            Assert::AreEqual(1, physGood, L"Wrong count of 'good' grades (Physics)");
            Assert::AreEqual(3, mathGood, L"Wrong count of 'good' grades (Math)");
            Assert::AreEqual(1, infoGood, L"Wrong count of 'good' grades (Informatics)");
		}
	};
}
