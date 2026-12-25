// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
bool Fn_71004BE8F4(void*) __asm__("Fn_71004BE8F4");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj5E5500 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x10];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
};

u32 Fn_71005E5500(Obj5E5500* self) __asm__("Fn_71005E5500");

// 0x71005E5500
u32 Fn_71005E5500(Obj5E5500* self) {
    bool r0 = Fn_71004BE8F4(self);
    if (!(!r0)) {
        u64 v0 = self->mUnk48;
        u32 v1 = At<u32>((void*)v0, 0x30);
        u32 t0 = (u32)(v1 + 0x1Fu);
        u32 t1 = (u32)((s32)t0 >> 5);
        u64 t2 = (u64)((u64)((s64)(u64)((u64)t1 << 32) >> 32) << 2);
        u32 t3 = (u32)((u32)t2 + v1 * 0x30u);
        u64 t4 = (u64)(s32)t3;
        u64 r1 = Fn_AllocTagged(t4, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v2 = self->mUnk60;
        if (!(v2 == r1)) {
            self->mUnk60 = r1;
            if (!(v2 == 0)) {
                HeapFree((void*)v2);
            }
        }
        u64 t10 = (u64)(r1 + t2);
        self->mUnk68 = t10;
        if (!((s32)t0 < (s32)0x20u)) {
            u32 t11 = (u32)(((s32)t1 > (s32)0x1u) ? t1 : 0x0u + 1);
            u64 t12 = (u64)(((u64)t11 & 0xFFFFFFFF) << 2);
            u64 l0 = 0x0;
            for (;;) {
                u64 v9 = self->mUnk60;
                u64 t13 = (u64)((u8*)v9) + l0;
                At<u32>((void*)t13, 0x0) = 0x0;
                if (t12 != (u64)((u64)l0 + 0x4)) {
                    l0 = (u64)((u64)l0 + 0x4);
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 t14 = r0;
    return t14;
}
