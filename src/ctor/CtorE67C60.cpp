// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_AssetRef_C1ERKS_(u64, u64) __asm__("_ZN8AssetRefC1ERKS_");

struct ObjE67C60 {
    u8 mData[1];
};

void Fn_7100E67C60(ObjE67C60* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100E67C60");

// 0x7100E67C60
void Fn_7100E67C60(ObjE67C60* self, u64 a1, u64 a2, f32 f0) {
    u64 m23;
    if ((u64)(u64)self == (u64)a1) {
        m23 = (u64)(u64)self;  // cold
    } else {
        u64 m11;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a2;
        u64 l3 = (u64)(u64)self;
        for (;;) {
            u64 nl2 = (u64)(u64)(u8*)l2 + 0x30;
            u64 nl3 = (u64)(u64)(u8*)l3 + 0x30;
            u32 v0 = (u32)At<u8>((void*)l3, 0x18);
            At<u8>((void*)l2, 0x18) = (u8)v0;
            u32 v1 = (u32)At<u8>((void*)l3, 0x18);
            u64 m4;
            if (v1 == 0) {
                m4 = l1;
            } else {
                u64 r0 = Fn_AssetRef_C1ERKS_(l2, l3);
                u64 v2 = At<u64>((void*)l3, 0x10);
                At<u64>((void*)l2, 0x10) = v2;
                m4 = r0;
            }
            u64 v3 = At<u64>((void*)l3, 0x20);
            u32 v4 = At<u32>((void*)l3, 0x28);
            At<u32>((void*)l2, 0x28) = v4;
            At<u64>((void*)l2, 0x20) = v3;
            if ((u64)(u64)((u8*)l3 + 0x30) != (u64)a1) {
                u64 nl1 = m4;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m11 = m4;
                break;
            }
        }
        m23 = m11;
    }
}
