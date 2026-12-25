// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_710054FB5C(u64) __asm__("Fn_710054FB5C");
u64 Fn_DestroyOwner7B8448(u64) __asm__("_Z18DestroyOwner7B8448P11Owner7B8448");

struct Obj1342A40 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

void Init1342A40(Obj1342A40* self, f32 f0);

// 0x7101342A40
void Init1342A40(Obj1342A40* self, f32 f0) {
    u64 v0 = self->mUnk40;
    u64 v1 = (u64)(s32)self->mUnk38;
    u64 m5;
    if ((u32)v1 == 0) {
        m5 = v0;
    } else {
        u64 t0 = (u64)(v1 << 4);
        u64 l2 = v0;
        u64 l3 = t0;
        for (;;) {
            Fn_710054FB5C(l2);
            u64 t1 = (u64)(l3 - 0x10ull);
            if (l3 != 0x10ull) {
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                u64 nl3 = t1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
        u64 v2 = self->mUnk40;
        m5 = v2;
    }
    u64 v3 = At<u64>(self, 0x30);
    if (v3 != m5) {
        if (m5 != 0) {
            HeapFree((void*)m5);
        }
    } else {
        At<void*>(self, 0x30) = (u8*)self + 0x28;
    }
    u64 v10 = self->mUnk20;
    u64 v11 = (u64)(s32)self->mUnk18;
    u64 m17;
    if ((u32)v11 == 0) {
        m17 = v10;
    } else {
        u64 t7 = (u64)((u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x68u);
        u64 l5 = v10;
        u64 l6 = t7;
        for (;;) {
            Fn_DestroyOwner7B8448(l5);
            u64 t8 = (u64)(l6 - 0x68ull);
            if (l6 != 0x68ull) {
                u64 nl5 = (u64)(u64)(u8*)l5 + 0x68;
                u64 nl6 = t8;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                break;
            }
        }
        u64 v12 = self->mUnk20;
        m17 = v12;
    }
    u64 v13 = At<u64>(self, 0x10);
    if (v13 != m17) {
        if (m17 != 0) {
            HeapFree((void*)m17);
        }
    } else {
        At<void*>(self, 0x10) = (u8*)self + 0x8;
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
