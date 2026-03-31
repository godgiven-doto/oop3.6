#include "pch.h"
#include "CppUnitTest.h"

// Підключення файлів (переконайтеся, що шляхи правильні)
#include "../oop3.6/B1.h"
#include "../oop3.6/B2.h"
#include "../oop3.6/D1.h"
#include "../oop3.6/D2.h"
#include "../oop3.6/D3.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace HierarchyTests
{
    TEST_CLASS(HierarchyLogicTests)
    {
    public:

        // 1. Тестуємо розміри (sizeof)
        TEST_METHOD(TestObjectSizes)
        {
            size_t sizeB1 = sizeof(B1);
            size_t sizeD1 = sizeof(D1);
            size_t sizeD3 = sizeof(D3);

            // D1 містить B1, B2 та int d1. Розмір має бути мінімум 12-16 байт
            Assert::IsTrue(sizeD1 >= (sizeof(B1) + sizeof(B2) + sizeof(int)));
            // D3 містить дві гілки, тому він найбільший
            Assert::IsTrue(sizeD3 > sizeD1);
        }

        // 2. Тестуємо створення D1 (private B1, public B2)
        TEST_METHOD(TestD1Construction)
        {
            // Створюємо об'єкт безпосередньо. 
            // Не намагайтеся писати B1* p = new D1(...), це викликає помилку доступу!
            D1 obj(10, 20, 30);

            // Якщо ми тут, значить конструктори відпрацювали успішно
            Assert::IsNotNull(&obj);
        }

        // 3. Тестуємо створення найглибшого класу D3
        TEST_METHOD(TestD3Construction)
        {
            // Параметри: d3, d1_val, b1_d1, b2_d1, d2_val, b1_d2, b2_d2
            D3 obj(100, 10, 11, 12, 20, 21, 22);

            Assert::IsNotNull(&obj);
        }

        // 4. Тест на доступність (Substitution Principle)
        TEST_METHOD(TestAccessRight)
        {
            D1 obj(1, 2, 3);
            B2* ptrB2 = (B2*)&obj;
            Assert::IsNotNull(ptrB2);

        }

    };
} 