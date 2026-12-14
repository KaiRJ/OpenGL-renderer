#include "TestMenu.hpp"
#include "TestClearColour.hpp"
#include "TestDemoWindow.hpp"
#include "TestSquare.hpp"
#include "TestTriangle.hpp"
#include "imgui.h"
#include <iostream>

namespace Test
{
    TestMenu::TestMenu() : current_test {nullptr} { registerTests(); }

    TestMenu::TestMenu(Test*& test) : current_test {test} { registerTests(); }

    void TestMenu::onUpdate(float delta_time)
    {
        if (current_test)
        {
            current_test->onUpdate(delta_time);
        }
    }

    void TestMenu::onRender()
    {
        if (current_test)
        {
            current_test->onRender();
        }
    }

    void TestMenu::onImGuiRender()
    {
        if (current_test)
        {
            if (ImGui::Button("<-"))
            {
                current_test.reset();
            }
            else
            {
                current_test->onImGuiRender();
            }
        }
        else
        {
            addTestButtons();
        }
    }

    void TestMenu::setTest(const std::string& test_id)
    {
        for (const auto& test : tests)
        {
            if (test_id == test.id)
            {
                current_test = test.create();
                return;
            }
        }

        std::cout << "Invalid test ID!" << "\n";
        listTests();
    }

    void TestMenu::registerTests()
    {
        registerTest<TestDemoWindow>("imgui", "ImGui Demo Window");
        registerTest<TestClearColour>("clear", "Clear Colour");
        registerTest<TestTriangle>("triangle", "Triangle");
        registerTest<TestSquare>("square", "Square");
    }

    void TestMenu::addTestButtons()
    {
        for (const auto& test : tests)
        {
            if (ImGui::Button(test.name.c_str()))
            {
                current_test = test.create();
            }
        }
    }

    void TestMenu::listTests() const
    {
        std::cout << "Available tests:\n";
        for (const auto& test : tests)
        {
            std::cout << "  " << test.id << "\t" << test.name << '\n';
        }
    }
} // namespace Test
