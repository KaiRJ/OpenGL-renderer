#include "Square.hpp"
#include "IndexBuffer.hpp"

Square::Square() : index_buffer {indices}, vertex_buffer {vertices}
{
    vertex_buffer_layout.Push<float>(3);
    vertex_array.AddBuffer(vertex_buffer, vertex_buffer_layout);
}

const VertexArray& Square::getVertexArray() const { return vertex_array; };

const IndexBuffer& Square::getIndexBuffer() const { return index_buffer; };
