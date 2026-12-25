// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101773CE0[] __asm__("g_7101773CE0");
extern u8 G_7101773F38[] __asm__("g_7101773F38");
extern u8 G_7101773F68[] __asm__("g_7101773F68");

struct ObjD43C10 {
    void* mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    void* mUnk10;  // 0x10
    void* mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

void InitD43C10(ObjD43C10* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100D43C10
void InitD43C10(ObjD43C10* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    At<void*>(self, -0x18) = (G_7101773CE0 + 0x130);
    At<void*>(self, -0x10) = (G_7101773CE0 + 0x170);
    At<void*>(self, -0x8) = (G_7101773CE0 + 0x1A8);
    self->mUnk00 = (G_7101773CE0 + 0x1D8);
    self->mUnk08 = (G_7101773CE0 + 0x218);
    At<void*>(self, -0x28) = G_7101773CE0;
    u64 v0 = self->mUnk28;
    self->mUnk10 = G_7101773F38;
    self->mUnk18 = G_7101773F68;
    if (v0 != 0) {
        u64 l0 = v0;  // cold
        for (;;) {  // cold
            u64 m0;  // cold
            if (l0 == 0) {  // cold
                m0 = 0x0;  // cold
            } else {
                u64 v1 = At<u64>((void*)l0, 0x8);  // warm 1
                m0 = v1;  // warm 1
            }
            u64 v2 = self->mUnk28;  // warm 1
            if (!(v2 != l0)) {  // warm 1
                u64 v3 = At<u64>((void*)l0, 0x8);  // warm 1
                self->mUnk28 = v3;  // warm 1
            }
            u64 v4 = self->mUnk30;  // warm 1
            if (!(v4 != l0)) {  // warm 1
                u64 v5 = At<u64>((void*)l0, 0x0);  // warm 1
                self->mUnk30 = v5;  // warm 1
            }
            u64 v6 = At<u64>(self, 0x38);  // warm 1
            At<void*>(self, 0x38) = (u8*)v6 - 0x1;  // warm 1
            u64 v7 = At<u64>((void*)l0, 0x0);  // warm 1
            if (v7 != 0) {  // warm 1
                u64 v8 = At<u64>((void*)l0, 0x8);  // warm 1
                At<u64>((void*)v7, 0x8) = v8;  // warm 1
            }
            u64 v9 = At<u64>((void*)l0, 0x8);  // warm 1
            if (!(v9 == 0)) {  // warm 1
                u64 v10 = At<u64>((void*)l0, 0x0);  // warm 1
                At<u64>((void*)v9, 0x0) = v10;  // warm 1
            }
            At<u64>((void*)l0, 0x0) = 0x0;  // warm 1
            At<u64>((void*)l0, 0x8) = 0x0;  // warm 1
            if (m0 == 0) {  // warm 1
                break;
            } else {
                l0 = m0;  // warm 1
                continue;
            }
        }
    }
    HeapFree((void*)((u64)((u64)self - 0x28)));
}
