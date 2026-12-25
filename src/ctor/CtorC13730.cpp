// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjC13730 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

void InitC13730(ObjC13730* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100C13730
void InitC13730(ObjC13730* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk40;
    u64 v1 = (u64)(s32)self->mUnk38;
    u64 m23;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x18u);
        u64 l9 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l9, 0x8);
            if (v2 != 0) {
                u32 m2;
                u32 t1 = __atomic_fetch_sub((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m2 = (u32)(t1 != 0x1u);
                if (!(m2 != 0)) {
                    u64 v3 = At<u64>((void*)l9, 0x8);
                    Fn_Free(v3);
                }
            }
            if ((u64)((u64)l9 + 0x18) == t0) {
                break;
            } else {
                u64 nl9 = (u64)((u64)l9 + 0x18);
                l9 = nl9;
                continue;
            }
        }
        u64 v4 = self->mUnk40;
        m23 = v4;
    } else {
        m23 = v0;
    }
    u64 v5 = At<u64>(self, 0x30);
    if (v5 != m23) {
        Fn_Free(m23);
    } else {
        At<void*>(self, 0x30) = (u8*)self + 0x28;
    }
    u64 v6 = self->mUnk20;
    u64 v7 = At<u64>(self, 0x10);
    if (v7 != v6) {
        if (v6 == 0) {
            return;
        } else {
            HeapFreeSel((void*)v6);  // inline HeapFreeSel
            return;
        }
    } else {
        At<void*>(self, 0x10) = (u8*)self + 0x8;
        return;
    }
}
