#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

#include "../LAB_12.2/lab.cpp"

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			Elem* L2 = new Elem{ 1, nullptr };
			L2->link = new Elem{ 2, nullptr };
			L2->link->link = new Elem{ 3, nullptr };

			Elem* L1 = new Elem{ 2, nullptr };
			L1->link = new Elem{ 3, nullptr };

			Assert::IsTrue(IsSublist(L1, L2));

			delete L1->link;
			delete L1;

			delete L2->link->link;
			delete L2->link;
			delete L2;
		}
	};
}