#include "pch.h"
#include "CppUnitTest.h"
#include "../lab12_2_iter/lab12_2_iter.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestMethod1)
        {
            Elem* first = NULL;
            Elem* last = NULL;

            enqueue(first, last, 10);
            enqueue(first, last, 20);
            enqueue(first, last, 30);

            duplicate(first, last, 20);

            Assert::AreEqual(10, first->info);
            Assert::AreEqual(20, first->link->info);
            Assert::AreEqual(20, first->link->link->info);
            Assert::AreEqual(30, first->link->link->link->info);

            clear(first, last);
        }

        TEST_METHOD(TestDuplicateLast)
        {
            Elem* first = NULL;
            Elem* last = NULL;

            enqueue(first, last, 10);
            enqueue(first, last, 40);

            duplicate(first, last, 40);

            Assert::AreEqual(10, first->info);
            Assert::AreEqual(40, first->link->info);
            Assert::AreEqual(40, first->link->link->info);
            Assert::IsTrue(last == first->link->link);

            clear(first, last);
        }
    };
}