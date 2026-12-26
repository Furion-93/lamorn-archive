// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

f32 Fn_710054FB5C(u64) __asm__("Fn_710054FB5C");
u64 DestroyOwner7B8448(u64) __asm__("_Z18DestroyOwner7B8448P11Owner7B8448");

struct Obj1342A40 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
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
        u64 l2 = v0;
        u64 l3 = v1 << 4;
        for (;;) {
            Fn_710054FB5C(l2);
            u64 t1 = l3 - 0x10ull;
            if (l3 == 0x10ull) {
                break;
            }
            l2 = (u64)l2 + 0x10;
            l3 = t1;
        }
        m5 = self->mUnk40;
    }
    if (self->mUnk30 != m5) {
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
        u64 t7 = (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x68u;
        u64 l5 = v10;
        u64 l6 = t7;
        for (;;) {
            DestroyOwner7B8448(l5);
            u64 t8 = l6 - 0x68ull;
            if (l6 == 0x68ull) {
                break;
            }
            l5 = (u64)l5 + 0x68;
            l6 = t8;
        }
        m17 = self->mUnk20;
    }
    if (self->mUnk10 != m17) {
        if (m17 != 0) {
            HeapFree((void*)m17);
        }
    } else {
        At<void*>(self, 0x10) = (u8*)self + 0x8;
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
