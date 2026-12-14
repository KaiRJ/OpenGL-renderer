#ifndef TEST_DEMO_WINDOW_HPP
#define TEST_DEMO_WINDOW_HPP

#include "Test.hpp"

namespace Test
{
    class TestDemoWindow : public Test
    {
      public:
        ~TestDemoWindow() override = default;

        void onImGuiRender() override;
    };
} // namespace Test

#endif
