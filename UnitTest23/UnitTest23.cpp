#include "pch.h"
#include "CppUnitTest.h"
#include "D:\repos\OOP 2.1\Vector2D.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest23
{
	TEST_CLASS(UnitTest23)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			Vector2D v1(3.0, 4.0);
			Assert::AreEqual(string("(3, 4)"), static_cast<string>(v1));
		}

		TEST_METHOD(TestMethod2)
		{
			Vector2D v1(3.0, 4.0);
			Assert::AreEqual(string("(3, 4)"), v1.toString());
		}
	};
}
