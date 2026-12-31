#pragma once
// What an allocator hands out for interface 0x17: it is given addresses of the allocator's blocks, for what is not
// known. Names are guesses.
#include "types.h"
#include "util/VirtualSlots.h"

static constexpr u32 kHeapPtrHandlerInterface = 0x17;

struct HeapPtrHandler : VirtualSlots<3> {
    virtual void Handle(void* ptr);  // +0x18
};

// an allocator with its question for interfaces
struct QueryAllocator : VirtualSlots<12> {
    virtual bool Query(u32 id, HeapPtrHandler** out);  // +0x60
};

// gives the address to the handler of the heap that it belongs to
void NotifyOwningHeap(void* ptr);  // 0x7100579E60
