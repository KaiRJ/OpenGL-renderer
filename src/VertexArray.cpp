#include "VertexArray.hpp"

VertexArray::VertexArray() { glGenVertexArrays(1, &buffer_id); }

VertexArray::~VertexArray() { glDeleteVertexArrays(1, &buffer_id); }

void VertexArray::AddBuffer(const VertexBuffer& vbo,
                            const VertexBufferLayout& layout) const
{
    Bind();
    vbo.Bind();
    uintptr_t offset {0};
    const auto& elements {layout.getElements()};
    for (auto i {0}; i < std::size(elements); ++i)
    {
        const auto& element {elements[i]};
        glEnableVertexAttribArray(i);
        glVertexAttribPointer(i, element.count, element.type, element.normalised,
                              layout.getStride(), reinterpret_cast<const void*>(offset));
        offset += element.count * sizeof(element.type);
    }
}

void VertexArray::Bind() const { glBindVertexArray(buffer_id); }

void VertexArray::Unbind() { glBindVertexArray(0); }
