#include "VertexBuffer.hpp"

VertexBuffer::~VertexBuffer() { glDeleteBuffers(1, &buffer_id); }

void VertexBuffer::Bind() const { glBindBuffer(GL_ARRAY_BUFFER, buffer_id); }

void VertexBuffer::Unbind() { glBindBuffer(GL_ARRAY_BUFFER, 0); }
