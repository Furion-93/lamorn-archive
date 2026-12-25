// nv:: graphics driver setup (include/nv/graphics.h): the host driver needs neither the allocator nor the
// memory block, both are only recorded.
#include "nv/graphics.h"

#include <mutex>

namespace {
std::mutex gMutex;
port::GraphicsSetup gSetup = {};
}  // namespace

namespace nv {

void SetGraphicsAllocator(AllocateFunction allocate, FreeFunction free, ReallocateFunction reallocate, void* user) {
    std::lock_guard<std::mutex> lock(gMutex);
    gSetup.allocate = allocate;
    gSetup.free = free;
    gSetup.reallocate = reallocate;
    gSetup.user = user;
}

void SetGraphicsDevtoolsAllocator(AllocateFunction allocate, FreeFunction, ReallocateFunction, void*) {
    std::lock_guard<std::mutex> lock(gMutex);
    gSetup.devtoolsAllocate = allocate;
}

void InitializeGraphics(void* memory, size_t size) {
    std::lock_guard<std::mutex> lock(gMutex);
    gSetup.memory = memory;
    gSetup.size = size;
    gSetup.initialized = true;
}

void FinalizeGraphics() {
    std::lock_guard<std::mutex> lock(gMutex);
    gSetup.initialized = false;
    gSetup.memory = nullptr;
    gSetup.size = 0;
}

}  // namespace nv

namespace port {
GraphicsSetup GetGraphicsSetup() {
    std::lock_guard<std::mutex> lock(gMutex);
    return gSetup;
}
}  // namespace port
