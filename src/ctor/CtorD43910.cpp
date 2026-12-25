// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101773CE0[] __asm__("g_7101773CE0");
extern u8 G_7101773EF8[] __asm__("g_7101773EF8");
extern u8 G_7101773F38[] __asm__("g_7101773F38");
extern u8 G_7101773F68[] __asm__("g_7101773F68");

struct ObjD43910 {
    void* mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    void* mUnk10;  // 0x10
    void* mUnk18;  // 0x18
    void* mUnk20;  // 0x20
    void* mUnk28;  // 0x28
    void* mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

void InitD43910(ObjD43910* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100D43910
void InitD43910(ObjD43910* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    self->mUnk00 = (G_7101773CE0 + 0x130);
    self->mUnk08 = (G_7101773CE0 + 0x170);
    self->mUnk10 = (G_7101773CE0 + 0x1A8);
    self->mUnk18 = (G_7101773CE0 + 0x1D8);
    At<void*>(self, -0x10) = G_7101773CE0;
    self->mUnk20 = G_7101773EF8;
    self->mUnk28 = G_7101773F38;
    u64 v0 = self->mUnk40;
    self->mUnk30 = G_7101773F68;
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
            u64 v2 = self->mUnk40;  // warm 1
            if (!(v2 != l0)) {  // warm 1
                u64 v3 = At<u64>((void*)l0, 0x8);  // warm 1
                self->mUnk40 = v3;  // warm 1
            }
            u64 v4 = self->mUnk48;  // warm 1
            if (!(v4 != l0)) {  // warm 1
                u64 v5 = At<u64>((void*)l0, 0x0);  // warm 1
                self->mUnk48 = v5;  // warm 1
            }
            u64 v6 = At<u64>(self, 0x50);  // warm 1
            At<void*>(self, 0x50) = (u8*)v6 - 0x1;  // warm 1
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
    HeapFree((void*)((u64)((u64)self - 0x10)));
}
