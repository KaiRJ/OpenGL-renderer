#ifndef TEST_SQUARE_HPP
#define TEST_SQUARE_HPP

#include "Shader.hpp"
#include "Square.hpp"
#include "Test.hpp"

namespace Test
{
    class TestSquare : public Test
    {
      public:
        TestSquare() = default;
        ~TestSquare() override = default;

        void onRender() override;
        void onImGuiRender() override;

      private:
        Square square;
        Shader shader {"shaders/triangle.vert", "shaders/triangle.frag"};

        enum RenderMode : std::uint8_t
        {
            FILL,
            LINE
        };
        RenderMode mode {FILL};
    };
} // namespace Test

#endif
