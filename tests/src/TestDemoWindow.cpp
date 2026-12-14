#include "TestDemoWindow.hpp"
#include "imgui.h"

namespace Test
{
    void TestDemoWindow::onImGuiRender() { ImGui::ShowDemoWindow(); }
} // namespace Test
