// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_AssetRef_C1EOS_(u64, u64) __asm__("_ZN8AssetRefC1EOS_");

struct Obj8AA900 {
    u8 mData[1];
};

u64 Fn_71008AA900(Obj8AA900* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71008AA900");

// 0x71008AA900
u64 Fn_71008AA900(Obj8AA900* self, u64 a1, u64 a2, f32 f0) {
    u64 m8;
    if ((u64)(u64)self != (u64)a1) {
        f32 l0 = f0;  // cold
        u64 l1 = (u64)(u64)self;  // cold
        u64 l2 = a2;  // cold
        u64 l3 = (u64)(u64)self;  // cold
        for (;;) {  // cold
            u32 v0 = (u32)At<u8>((void*)l3, 0x18);
            At<u8>((void*)l2, 0x18) = (u8)v0;
            u32 v1 = (u32)At<u8>((void*)l3, 0x18);
            u64 m1;
            if (v1 == 0) {
                m1 = l1;
            } else {
                u64 r0 = Fn_AssetRef_C1EOS_(l2, l3);
                u64 v2 = At<u64>((void*)l3, 0x10);
                At<u64>((void*)l3, 0x10) = 0x0;
                At<u64>((void*)l2, 0x10) = v2;
                m1 = r0;
            }
            if ((u8*)l3 + 0x20 == (u8*)a1) {
                break;
            } else {
                u64 nl1 = m1;  // cold
                u64 nl2 = (u64)((u64)l2 + 0x20);  // cold
                u64 nl3 = (u64)((u64)l3 + 0x20);  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                continue;  // cold
            }
        }
        m8 = (u64)((u64)l2 + 0x20);  // cold
    } else {
        m8 = a2;
    }
    return m8;
}
