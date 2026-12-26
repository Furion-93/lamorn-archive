// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 Vtable_710178F208[] __asm__("g_710178F208");
void Fn_710036EC70(u64) __asm__("Fn_710036EC70");
void Fn_710036F160(void*) __asm__("Fn_710036F160");
void Fn_71003702B4(u64) __asm__("Fn_71003702B4");
void Buffers4B9840_FreeBuffers(u64) __asm__("_ZN13Buffers4B984011FreeBuffersEv");

struct Obj36EB3C {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0xC8];
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
};

u64 Fn_710036EB3C(Obj36EB3C* self) __asm__("Fn_710036EB3C");

// 0x710036EB3C
u64 Fn_710036EB3C(Obj36EB3C* self) {
    self->mVtable = Vtable_710178F208;
    Fn_710036F160(self);
    u64 v0 = self->mUnkF8;
    if (v0 != 0) {
        self->mUnkF8 = 0;  // warm 1
        Buffers4B9840_FreeBuffers(v0);  // warm 1
        HeapFree((void*)v0);  // warm 1
    }
    u64 v7 = self->mUnkF0;
    if (v7 != 0) {
        self->mUnkF0 = 0;
        Fn_710036EC70(v7);
    }
    u64 v8 = self->mUnk20;
    if (v8 != 0) {
        self->mUnk20 = 0;  // cold
        Fn_71003702B4(v8);  // cold
        HeapFree((void*)v8);  // cold
    }
    u64 v15 = self->mUnk18;
    if (v15 != 0) {
        self->mUnk18 = 0;
        ((void (*)(u64))VtableEntry(v15, 0x8))(v15);
    }
    u64 v18 = self->mUnk10;
    if (v18 == 0) {
        return v18;
    }
    self->mUnk10 = 0;
    u64 v20 = At<u64>(At<u64>(v18, 0), 0x8);
    return ((u64 (*)(u64, u64))v20)(v18, v20);
}
