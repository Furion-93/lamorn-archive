// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjE46120 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100E46120(ObjE46120* self, u64 a1, u64 a2) __asm__("Fn_7100E46120");

// 0x7100E46120
void Fn_7100E46120(ObjE46120* self, u64 a1, u64 a2) {
    u64 t0 = (u64)((u64)a2 - (u64)a1);
    self->mUnk08 = 0x0;
    u64 t1 = (u64)((s64)t0 >> 2);
    u64 t2 = (u64)(t1 * 0xEEEEEEEEEEEEEEEFull);
    self->mUnk00 = (u32)t2;
    self->mUnk04 = (u32)t2;
    if (!((s32)(u32)t2 < (s32)0x1u)) {
        u64 t3 = (u64)(t2 & 0xFFFFFFFFull);
        u64 t4 = (u64)(t3 << 6);
        u64 t5 = (u64)(t4 - ((u64)(u32)(u32)t2 << 2));
        u64 r0 = Fn_AllocTagged(t5, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        self->mUnk08 = r0;
        if (!((u8*)a1 == (u8*)a2)) {
            u64 l0 = a1;
            u64 l1 = r0;
            for (;;) {
                Fn_memcpy(l1, l0, 0x38);
                u32 v0 = At<u32>((void*)l0, 0x38);
                At<u32>((void*)l1, 0x38) = v0;
                if ((u8*)((u64)l0 + 0x3C) != (u8*)a2) {
                    u64 nl0 = (u64)((u64)l0 + 0x3C);
                    u64 nl1 = (u64)((u64)l1 + 0x3C);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
