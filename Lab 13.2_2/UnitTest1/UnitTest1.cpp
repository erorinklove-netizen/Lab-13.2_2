#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab132Part2Tests
{
    TEST_CLASS(CompilerOptionsTests)
    {
    public:

        // Перевірка, чи ми дійсно в середовищі Visual Studio
        TEST_METHOD(Test_Is_MSVC_Defined)
        {
#if defined(_MSC_VER)
            Assert::IsTrue(true, L"MSVC Compiler is correctly identified.");
#else
            Assert::Fail(L"MSVC Compiler macro is NOT defined.");
#endif
        }

        // Перевірка режиму Debug (тест пройде тільки якщо запускати в Debug)
        TEST_METHOD(Test_Is_Debug_Mode_Active)
        {
#if defined(_DEBUG)
            Assert::IsTrue(true, L"Running in Debug mode.");
#else
            // Якщо ви запустите цей тест у Release, він "впаде" або виведе попередження
            Assert::Inconclusive(L"Running in Release mode, _DEBUG is not defined.");
#endif
        }

        // Перевірка на архітектуру x64 (актуально для вашого скріншоту)
        TEST_METHOD(Test_Is_X64_Architecture)
        {
#if defined(_M_X64)
            Assert::IsTrue(true, L"Target architecture is x64.");
#else
            Assert::Fail(L"Target architecture is not x64.");
#endif
        }
    };
}