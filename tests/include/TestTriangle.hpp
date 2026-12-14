#ifndef TEST_TRIANGLE_HPP
#define TEST_TRIANGLE_HPP

#include "Shader.hpp"
#include "Test.hpp"
#include "Triangle.hpp"

namespace Test
{
    class TestTriangle : public Test
    {
      public:
        TestTriangle() = default;
        ~TestTriangle() override = default;

        void onRender() override;

      private:
        Triangle triangle;
        Shader shader {"shaders/triangle.vert", "shaders/triangle.frag"};
    };
} // namespace Test

#endif
