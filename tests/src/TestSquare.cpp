#include "TestSquare.hpp"
#include "Renderer.hpp"
#include "Square.hpp"
#include "imgui.h"

namespace Test
{
    void TestSquare::onRender()
    {
        Renderer::draw(square.getVertexArray(), shader, square.getIndexBuffer());
    }

    void TestSquare::onImGuiRender()
    {
        ImGui::SeparatorText("Render mode");

        if (ImGui::RadioButton("Fill", mode == FILL))
        {
            mode = FILL;
            glPolygonMode(GL_FRONT_AND_BACK, GL_FILL);
        }

        ImGui::SameLine();

        if (ImGui::RadioButton("Line", mode == LINE))
        {
            mode = LINE;
            glPolygonMode(GL_FRONT_AND_BACK, GL_LINE);
        }
    }
} // namespace Test
