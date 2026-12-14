#include "TestTriangle.hpp"
#include "Renderer.hpp"

namespace Test
{
    void TestTriangle::onRender()
    {
        Renderer::draw(triangle.getVertexArray(), shader, 3);
    }
} // namespace Test
