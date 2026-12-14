#ifndef VERTEX_ARRAY_H
#define VERTEX_ARRAY_H

#include "VertexBuffer.hpp"
#include "VertexBufferLayout.hpp"

class VertexArray
{
  public:
    VertexArray();
    ~VertexArray();

    void AddBuffer(const VertexBuffer& vbo, const VertexBufferLayout& layout) const;
    void Bind() const;
    static void Unbind();

  private:
    unsigned int buffer_id {};
};

#endif
