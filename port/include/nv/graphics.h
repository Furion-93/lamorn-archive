#pragma once
// nv:: graphics driver setup the game calls before NVN (InitGraphics 0x710097C7B0, FinalizeGraphics
// 0x710097C6E0). The host driver is OpenGL / the CPU backend, so this only records the allocator and the
// memory block; port::GraphicsSetup() reports them.
#include <cstddef>

namespace nv {

using AllocateFunction = void* (*)(size_t size, size_t alignment, void* user);
using FreeFunction = void (*)(void* address, void* user);
using ReallocateFunction = void* (*)(void* address, size_t size, void* user);

void SetGraphicsAllocator(AllocateFunction allocate, FreeFunction free, ReallocateFunction reallocate, void* user);
void SetGraphicsDevtoolsAllocator(AllocateFunction allocate, FreeFunction free, ReallocateFunction reallocate,
                                  void* user);
void InitializeGraphics(void* memory, size_t size);
void FinalizeGraphics();

}  // namespace nv

namespace port {
struct GraphicsSetup {
    nv::AllocateFunction allocate;
    nv::FreeFunction free;
    nv::ReallocateFunction reallocate;
    void* user;
    nv::AllocateFunction devtoolsAllocate;
    void* memory;
    size_t size;
    bool initialized;
};
GraphicsSetup GetGraphicsSetup();
}  // namespace port
