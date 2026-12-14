#ifndef VERTEX_BUFFER_H
#define VERTEX_BUFFER_H

#include <array>
#include <glad/glad.h>

class VertexBuffer
{
  public:
    template <typename T, std::size_t N>
    VertexBuffer(std::array<T, N> data);
    ~VertexBuffer();

    void Bind() const;
    static void Unbind();

  private:
    unsigned int buffer_id;
};

template <typename T, std::size_t N>
VertexBuffer::VertexBuffer(std::array<T, N> data)
{
    glGenBuffers(1, &buffer_id);
    glBindBuffer(GL_ARRAY_BUFFER, buffer_id);
    glBufferData(GL_ARRAY_BUFFER, N * sizeof(T), data.data(), GL_STATIC_DRAW);
}

#endif
