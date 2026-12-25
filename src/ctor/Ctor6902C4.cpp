// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71002B7BF8(u64) __asm__("Fn_71002B7BF8");
void Fn_7100690404(void*, u64, void*) __asm__("Fn_7100690404");
u64 Fn_7100690504(void*, void*) __asm__("Fn_7100690504");
void Fn_71006A22B8(void*, void*, u32, u32, u32, f32, f32) __asm__("Fn_71006A22B8");
u64 Fn_71006BAB18(void*, void*, u32) __asm__("Fn_71006BAB18");
u64 Fn_ParamUserUnk18(void*) __asm__("_Z14ParamUserUnk18PK9ParamUser");
void Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct Obj6902C4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
};

u64 Init6902C4(Obj6902C4* self, u8* a1);

// 0x71006902C4
u64 Init6902C4(Obj6902C4* self, u8* a1) {
    Fn_PruneEntries406FE8(self);
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u64 t7 = (u64)(l1 - 0x4ull);
            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x7240E1B9u) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                if (l1 != 0x4ull) {
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    self->mUnk38 = v6;
    if ((u32)(v6 + 0x1u) == 0) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((u64)(u64)a1 + (t8 << 4));
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x10);
        ((void (*)(u64))v9)(v7);
        u64 r3 = Fn_71002B7BF8(v7);
        u64 t11 = (u64)(s32)(u32)r3;
        Fn_7100690404((u8*)self + 0x40, t11, G_71013CE3C0);
        u64 r5 = Fn_ParamUserUnk18(self);
        u32 v10 = At<u32>((void*)r5, 0x0);
        Fn_71006A22B8((u8*)self + 0x50, a1, (u64)v10, 0xFFFFFFFF, 0x0, 0.0f, 3.4028234663852886e+38f);
        return Fn_7100690504(self, a1);
    }
}
