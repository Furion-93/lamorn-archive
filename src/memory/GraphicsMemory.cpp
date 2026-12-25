// Memory for the graphics driver, taken from the application's memory pool. Names are guesses.
#include "main/App.h"
#include "nn/Result.h"

namespace nn::os {
Result AllocateMemoryBlock(uintptr_t* address, size_t size);
}  // namespace nn::os

extern size_t gAvailableMemory;  // 0x7101825348, what is left of the application memory

// 0x710088D8E0: the largest block of at most `size` bytes (2 MB steps); the size it got goes to owner
void* AllocGraphicsMemory(size_t size, GraphicsMemory* owner) {
    owner->size = (size + 0x1FFFFF) & ~(size_t)0x1FFFFF;
    while (owner->size) {
        uintptr_t address;
        if (nn::os::AllocateMemoryBlock(&address, owner->size).IsSuccess()) {
            gAvailableMemory -= owner->size;
            return (void*)address;
        }
        owner->size -= 0x200000;  // cold
    }
    return nullptr;  // cold
}
