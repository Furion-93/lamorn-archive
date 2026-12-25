// Startup code called from nnMain: graphics memory + NVN graphics init.
#include "main/App.h"
#include "memory/Alloc.h"

namespace nn::mem {
class StandardAllocator {
public:
    void* Allocate(size_t size, size_t alignment);
    void Free(void* ptr);
    void* Reallocate(void* ptr, size_t size);
};
}  // namespace nn::mem

void Free(void* ptr);  // 0x7100002A38

namespace nv {
using AllocateFunction = void* (*)(size_t size, size_t alignment, void* user);
using FreeFunction = void (*)(void* ptr, void* user);
using ReallocateFunction = void* (*)(void* ptr, size_t size, void* user);
void SetGraphicsAllocator(AllocateFunction, FreeFunction, ReallocateFunction, void* user);
void SetGraphicsDevtoolsAllocator(AllocateFunction, FreeFunction, ReallocateFunction, void* user);
void InitializeGraphics(void* memory, size_t size);
}  // namespace nv

// not decompiled yet, names made up
void* AllocGraphicsMemory(size_t size, GraphicsMemory* owner);   // 0x710088D8E0
void* GraphicsAllocate(size_t size, size_t alignment, void* user);         // 0x7100B7C890
void GraphicsFree(void* ptr, void* user);                                  // 0x7100D51E50
void* GraphicsReallocate(void* ptr, size_t size, void* user);              // 0x71000ABA00
void* DevtoolsAllocate(size_t size, size_t alignment, void* user);         // 0x7100D51EA0
void DevtoolsFree(void* ptr, void* user);                                  // 0x7100D51EE0
void* DevtoolsReallocate(void* ptr, size_t size, void* user);              // 0x7100D51F00

nn::mem::StandardAllocator* gGraphicsUser;  // 0x710182C9B0

// 0x710097C740
void InitGraphicsMemory(GraphicsMemory* mem) {
    mem->memory = AllocGraphicsMemory(0xC00000, mem);
}

// 0x710097C7B0
void InitGraphics(GraphicsMemory* mem, void* user) {
    nv::SetGraphicsAllocator(GraphicsAllocate, GraphicsFree, GraphicsReallocate, nullptr);
    nv::InitializeGraphics(mem->memory, mem->size);
    gGraphicsUser = (nn::mem::StandardAllocator*)user;
    nv::SetGraphicsDevtoolsAllocator(DevtoolsAllocate, DevtoolsFree, DevtoolsReallocate, nullptr);
}

// The devtools allocator: the allocator handed to InitGraphics, else the tagged engine heap.
// 0x7100D51EA0
void* DevtoolsAllocate(size_t size, size_t alignment, void* user) {
    if (gGraphicsUser)
        return gGraphicsUser->Allocate(size, alignment);
    return AllocTagged(size, 0x12, 1, alignment, nullptr, nullptr);
}

// 0x7100D51EE0
void DevtoolsFree(void* ptr, void* user) {
    if (gGraphicsUser)
        return gGraphicsUser->Free(ptr);
    Free(ptr);
}

// 0x7100D51F00
void* DevtoolsReallocate(void* ptr, size_t size, void* user) {
    if (gGraphicsUser)
        return gGraphicsUser->Reallocate(ptr, size);
    return ReallocTagged(ptr, size, 0x12, 1, 8, nullptr, nullptr);
}
