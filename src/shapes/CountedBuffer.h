#pragma once
// Helpers for the CountedBufferDtorN patterns: a class hierarchy whose base (vtable 0x7101788160)
// owns a buffer at +0x10 and counts live buffers and objects in two globals; each derived level adds
// an owned object (destroyed through vtable +0x08) at the next slot (+0x18, +0x20, +0x28).
#include "game/InputStream.h"
#include "util/Heap.h"

extern u8 gCountedBufferVtbl0[] __asm__("g_7101788160");
extern u8 gCountedBufferVtbl1[] __asm__("g_710178D348");
extern u8 gCountedBufferVtbl2[] __asm__("g_710178D4D0");
extern u8 gCountedBufferVtbl3[] __asm__("g_710178D658");
extern s32 gCountedBuffers __asm__("g_71018520BC");
extern s32 gCountedBufferObjects __asm__("g_71018520C0");

struct CountedBufferOwned {
    virtual void Unk00();
    virtual void Destroy();  // +0x08
};

struct CountedBufferData {
    u8 unk00[0x20];
    const u8* data;  // 0x20
};

// the base destructor
[[gnu::always_inline]] inline void CountedBufferDtorBase(void** self) {
    CountedBufferData* buf = (CountedBufferData*)self[2];
    self[0] = gCountedBufferVtbl0;
    if (buf) {
        __atomic_sub_fetch(&gCountedBuffers, 1, __ATOMIC_SEQ_CST);
        FreeStreamBuffer(buf->data);
        FreeStreamBuffer((const u8*)buf);
        self[2] = nullptr;
    }
    __atomic_sub_fetch(&gCountedBufferObjects, 1, __ATOMIC_SEQ_CST);
}

// one derived level: its vtable, then its owned object
[[gnu::always_inline]] inline void CountedBufferDtorLevel(void** self, u8* vtbl, int slot) {
    self[0] = vtbl;
    if (self[slot])
        ((CountedBufferOwned*)self[slot])->Destroy();
    self[slot] = nullptr;
}

// deleting destructor of a level above level 1 that owns a heap buffer (freed, not cleared); the
// buffer's slot differs between the classes
template <u8* Vtbl, int Slot>
[[gnu::always_inline]] inline void DeletingCountedBufferHeap(void** self) {
    self[0] = Vtbl;
    if (void* heapBuf = self[Slot])
        HeapFree(heapBuf);  // warm 1
    CountedBufferDtorLevel(self, gCountedBufferVtbl1, 3);
    CountedBufferDtorBase(self);
    Allocator* o = gHeapRegions.owners[((uintptr_t)self - gHeapRegions.base) >> 20];
    Allocator* owner = o ? o : gDefaultAllocator;
    if (owner)
        owner->Free(self);
    else
        asm("");  // cold
}
