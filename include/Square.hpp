#ifndef SQUARE_H
#define SQUARE_H

#include "IndexBuffer.hpp"
#include "VertexArray.hpp"
#include <array>

class Square
{
  public:
    Square();
    ~Square() = default;

    [[nodiscard]] const VertexArray& getVertexArray() const;
    [[nodiscard]] const IndexBuffer& getIndexBuffer() const;

  private:
    VertexBuffer vertex_buffer;
    VertexBufferLayout vertex_buffer_layout;
    IndexBuffer index_buffer;
    VertexArray vertex_array;

    static constexpr std::array<float, 18> vertices {
        0.5F,  0.5F,  0.0F, // top right
        0.5F,  -0.5F, 0.0F, // bottom right
        -0.5F, -0.5F, 0.0F, // bottom left
        -0.5F, 0.5F,  0.0F  // top left
    };

    static constexpr std::array<unsigned int, 6> indices {
        0, 1, 3, // first triangle
        1, 2, 3  // second triangle
    };
};

#endif
