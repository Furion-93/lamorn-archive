// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct ObjE84B10 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void InitE84B10(ObjE84B10* self, u64 a1, u64 a2);

// 0x7100E84B10
void InitE84B10(ObjE84B10* self, u64 a1, u64 a2) {
    u64 t0 = (u64)((u64)a2 - (u64)a1);
    self->mUnk08 = 0x0;
    u64 t1 = (u64)(t0 >> 4);
    self->mUnk00 = (u32)t1;
    self->mUnk04 = (u32)t1;
    if (!((s32)(u32)t1 < (s32)0x1u)) {
        u64 t2 = (u64)(t0 & 0xFFFFFFFF0ull);
        u64 r0 = Fn_AllocTagged(t2, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        self->mUnk08 = r0;
        u64 l0 = r0;
        u64 l1 = a1;
        for (;;) {
            if (l1 == (u64)a2) {
                break;
            } else {
                u64 v0 = At<u64>((void*)l1, 0x0);
                u64 v1 = At<u64>((void*)l1, 0x8);
                At<u64>((void*)l0, 0x0) = v0;
                At<u64>((void*)l0, 0x8) = v1;
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                l0 = nl0;
                l1 = nl1;
                continue;
            }
        }
    }
}
