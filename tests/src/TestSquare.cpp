#include "TestSquare.hpp"
#include "Renderer.hpp"
#include "Square.hpp"

namespace Test
{
    void TestSquare::onRender()
    {
        Renderer::draw(square.getVertexArray(), shader, square.getIndexBuffer());
    }
} // namespace Test
