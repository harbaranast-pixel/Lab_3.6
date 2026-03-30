#include "pch.h"
#include "CppUnitTest.h"
#include <sstream>
#include <string>
#include <iostream>
#include "../Lab_3.6/B.h"
#include "../Lab_3.6/B.cpp"
#include "../Lab_3.6/D1.h"
#include "../Lab_3.6/D1.cpp"
#include "../Lab_3.6/D2.h"
#include "../Lab_3.6/D2.cpp"
#include "../Lab_3.6/D3.h"
#include "../Lab_3.6/D3.cpp"
#include "../Lab_3.6/D4.h"
#include "../Lab_3.6/D4.cpp"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTest36
{
	TEST_CLASS(HierarchyTests)
	{
	public:

		TEST_METHOD(TestClassB_Initialization)
		{
			stringstream buffer;
			streambuf* old = cout.rdbuf(buffer.rdbuf());

			B obj(777);
			obj.show_B();

			cout.rdbuf(old);
			string output = buffer.str();
			Assert::IsTrue(output.find("B::b = 777") != string::npos, L"Клас B не ініціалізував поле b правильно.");
		}

		TEST_METHOD(TestClassD1_Initialization)
		{
			stringstream buffer;
			streambuf* old = cout.rdbuf(buffer.rdbuf());

			D1 obj(111, 222);
			obj.show_D1();

			cout.rdbuf(old);

			string output = buffer.str();
			Assert::IsTrue(output.find("D1::d1 = 111") != string::npos);
			Assert::IsTrue(output.find("B::b = 222") != string::npos);
		}

		TEST_METHOD(TestClassD4_ComplexInitialization)
		{
			stringstream buffer;
			streambuf* old = cout.rdbuf(buffer.rdbuf());
			D4 obj(1, 2, 3, 4, 5);
			obj.show_D4();

			cout.rdbuf(old);

			string output = buffer.str();
			Assert::IsTrue(output.find("D4::d4 = 1") != string::npos);
			Assert::IsTrue(output.find("D1::d1 = 2") != string::npos);
			Assert::IsTrue(output.find("B::b = 3") != string::npos);
			Assert::IsTrue(output.find("D2::d2 = 4") != string::npos);
			Assert::IsTrue(output.find("B::b = 5") != string::npos);
		}

		TEST_METHOD(TestSizeOfObjects)
		{
			Assert::IsTrue(sizeof(B) >= 4);
			Assert::IsTrue(sizeof(D1) >= 8);
			Assert::IsTrue(sizeof(D4) >= 20);
		}
	};
}