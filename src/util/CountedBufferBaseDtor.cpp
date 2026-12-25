// build-flags: -falign-loops=16
// Complete destructor of the CountedBuffer.h base level (vtable 0x7101788160).
#include "shapes/CountedBuffer.h"

struct CountedBufferBase {
    ~CountedBufferBase();  // 0x71005E5880
    void* vtbl;
    u64 unk08;
    CountedBufferData* buf;
};

// m: x19/x20 swapped between this and the buffer
// 0x71005E5880
CountedBufferBase::~CountedBufferBase() {
    CountedBufferData* b = buf;
    vtbl = gCountedBufferVtbl0;
    if (b) {
        __atomic_sub_fetch(&gCountedBuffers, 1, __ATOMIC_SEQ_CST);  // cold
        FreeStreamBuffer(b->data);  // cold
        FreeStreamBuffer((const u8*)b);  // cold
        buf = nullptr;  // cold
    }
    __atomic_sub_fetch(&gCountedBufferObjects, 1, __ATOMIC_SEQ_CST);
}

extern u8 gCountedBufferVtbl4[] __asm__("g_710178D7E0");
extern u8 gCountedBufferVtbl5[] __asm__("g_710178D968");
extern u8 gCountedBufferVtbl6[] __asm__("g_710178DAF0");

// level 6: owned objects at +0x18 .. +0x40
struct CountedBuffer6 {
    ~CountedBuffer6();  // 0x71005C11AC
    void* vtbl;
};

// 0x71005C11AC
CountedBuffer6::~CountedBuffer6() {
    void** p = (void**)this;
    CountedBufferDtorLevel(p, gCountedBufferVtbl6, 8);
    CountedBufferDtorLevel(p, gCountedBufferVtbl5, 7);
    CountedBufferDtorLevel(p, gCountedBufferVtbl4, 6);
    CountedBufferDtorLevel(p, gCountedBufferVtbl3, 5);
    CountedBufferDtorLevel(p, gCountedBufferVtbl2, 4);
    CountedBufferDtorLevel(p, gCountedBufferVtbl1, 3);
    CountedBufferData* buf = (CountedBufferData*)p[2];
    p[0] = gCountedBufferVtbl0;
    if (buf) {
        __atomic_sub_fetch(&gCountedBuffers, 1, __ATOMIC_SEQ_CST);  // cold
        FreeStreamBuffer(buf->data);  // cold
        FreeStreamBuffer((const u8*)buf);  // cold
        p[2] = nullptr;  // cold
    }
    __atomic_sub_fetch(&gCountedBufferObjects, 1, __ATOMIC_SEQ_CST);
}


extern u8 gCountedBufferHeapVtbl2[] __asm__("g_71017A3400");
extern u8 gCountedBufferHeapVtbl794C90[] __asm__("g_7101794C90");

void DeletingCountedBufferHeapE0F8F4(void** self);  // 0x7100E0F8F4
void DeletingCountedBufferHeapDF9C34(void** self);  // 0x7100DF9C34

// 0x7100E0F8F4
void DeletingCountedBufferHeapE0F8F4(void** self) {  // hot
    DeletingCountedBufferHeap<gCountedBufferHeapVtbl2, 5>(self);
}

// 0x7100DF9C34
void DeletingCountedBufferHeapDF9C34(void** self) {  // hot
    DeletingCountedBufferHeap<gCountedBufferHeapVtbl794C90, 8>(self);
}
