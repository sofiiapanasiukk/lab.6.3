#include "pch.h"
#include "CppUnitTest.h"

// --- Початок коду для тестування ---
// Нам потрібна ця бібліотека для std::swap, який використовує функція
#include <utility> 

/**
 * @brief Міняє місцями елементи з парними (0, 2, 4...)
 * та непарними (1, 3, 5...) індексами.
 * (Це та сама функція з вашого файлу main.cpp)
 */
void swapEvenOdd_Iterative(int arr[], int size) {
	// Йдемо з кроком 2, оскільки ми обробляємо пари
	// Умова i < size - 1 гарантує, що ми не вийдемо за межі,
	// якщо у нас непарна кількість елементів.
	for (int i = 0; i < size - 1; i += 2) {
		std::swap(arr[i], arr[i + 1]);
	}
}
// --- Кінець коду для тестування ---


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest63
{
	TEST_CLASS(UnitTest63)
	{
	public:

		// Тест 1: Перевірка на масиві з парною кількістю елементів
		TEST_METHOD(TestWithEvenSize)
		{
			// Arrange (Підготовка)
			const int size = 6;
			int actualArray[] = { 1, 2, 3, 4, 5, 6 };
			// Очікуваний результат:
			int expectedArray[] = { 2, 1, 4, 3, 6, 5 };

			// Act (Виконання)
			swapEvenOdd_Iterative(actualArray, size);

			// Assert (Перевірка)
			// Перевіряємо поелементно, чи збігається результат з очікуваним
			for (int i = 0; i < size; i++)
			{
				Assert::AreEqual(expectedArray[i], actualArray[i]);
			}
		}

		// Тест 2: Перевірка на масиві з непарною кількістю елементів
		TEST_METHOD(TestWithOddSize)
		{
			// Arrange
			const int size = 5;
			int actualArray[] = { 10, 20, 30, 40, 50 };
			// Очікуваний результат (останній елемент залишається на місці):
			int expectedArray[] = { 20, 10, 40, 30, 50 };

			// Act
			swapEvenOdd_Iterative(actualArray, size);

			// Assert
			for (int i = 0; i < size; i++)
			{
				Assert::AreEqual(expectedArray[i], actualArray[i]);
			}
		}

		// Тест 3: Перевірка на порожньому масиві (edge case)
		TEST_METHOD(TestWithEmptyArray)
		{
			// Arrange
			const int size = 0;
			// (ВИПРАВЛЕНО) Використовуємо вказівники nullptr
			// замість int actualArray[] = {};
			int* actualArray = nullptr;
			int* expectedArray = nullptr;

			// Act
			swapEvenOdd_Iterative(actualArray, size);

			// Assert
			// Функція не повинна нічого робити і не має впасти.
			// Цикл перевірки не виконається жодного разу, що коректно.
			for (int i = 0; i < size; i++)
			{
				Assert::AreEqual(expectedArray[i], actualArray[i]);
			}
			// Додатково підтверджуємо, що тест дійшов до кінця
			Assert::IsTrue(true);
		}

		// Тест 4: Перевірка на масиві з одним елементом (edge case)
		TEST_METHOD(TestWithOneElement)
		{
			// Arrange
			const int size = 1;
			int actualArray[] = { 99 };
			int expectedArray[] = { 99 }; // Нічого не має змінитись

			// Act
			swapEvenOdd_Iterative(actualArray, size);

			// Assert
			Assert::AreEqual(expectedArray[0], actualArray[0]);
		}
	};
}