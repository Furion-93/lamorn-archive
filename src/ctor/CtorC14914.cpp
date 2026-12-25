// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71001A6800(u64, void*) __asm__("_ZN7HitHalfC2ERKS_");
Floats4f Fn_71002FFEA8(void*, u64, u32) __asm__("_ZN13DamageHandler18FireHitConnectionsEP12StateContexti");
u64 Fn_7100400DFC(void*, void*) __asm__("Fn_7100400DFC");
u64 Fn_memcpy(u64, u64, u32) __asm__("memcpy");

struct ObjC14914 {
    u8 mPad0[0xF60];
    u32 mUnkF60;  // 0xF60
    u32 mUnkF64;  // 0xF64
    u64 mUnkF68;  // 0xF68
    u8 mPadF70[0xE68];
    u32 mUnk1DD8;  // 0x1DD8
    u8 mPad1DDC[0xB4];
    u32 mUnk1E90;  // 0x1E90
    u8 mPad1E94[0x4];
    u64 mUnk1E98;  // 0x1E98
};

u64 InitC14914(ObjC14914* self, u64 a1, u8* a2);

// 0x7100C14914
u64 InitC14914(ObjC14914* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x1CB0);
    self->mUnk1DD8 = v0;
    u32 v1 = At<u32>(a2, 0x1CD0);
    Floats4f r0 = Fn_71002FFEA8(self, a1, (u64)v1);
    u32 v2 = At<u32>(a2, 0x1CD4);
    u32 t0 = (u32)(v2 + 0x1u);
    if (t0 <= 0x5u) {
        u64 v3 = (u64)(s32)self->mUnk1E90;  // cold
        if (!((u32)v3 == 0)) {  // cold
            u64 v4 = self->mUnk1E98;  // cold
            u64 t1 = (u64)(v4 + (v3 << 5));  // cold
            f32 l0 = r0.f0;  // cold
            f32 l1 = r0.f1;  // cold
            f32 l2 = r0.f2;  // cold
            f32 l3 = r0.f3;  // cold
            u64 l4 = v4;  // cold
            for (;;) {  // cold
                u64 v5 = At<u64>((void*)l4, 0x0);  // cold
                u64 v6 = At<u64>((void*)l4, 0x8);  // cold
                u64 v7 = At<u64>((void*)l4, 0x10);  // cold
                u64 t2 = (u64)(v5 + (u64)((s64)v7 >> 1));  // cold
                u64 m0;  // cold
                if ((((u32)v7 >> 0) & 1) == 0) {  // cold
                    m0 = v6;  // cold
                } else {
                    u64 v8 = At<u64>((void*)t2, 0x0);  // warm 1
                    u64 t3 = (u64)((u8*)v8) + v6;  // warm 1
                    u64 v9 = At<u64>((void*)t3, 0x0);  // warm 1
                    m0 = v9;  // warm 1
                }
                Floats4f r1 = ((Floats4f (*)(u64, u64, u32))m0)(t2, a1, (u64)v2);  // warm 1
                if ((u8*)((u64)l4 + 0x20) != (u8*)t1) {  // warm 1
                    f32 nl0 = r1.f0;  // warm 1
                    f32 nl1 = r1.f1;  // warm 1
                    f32 nl2 = r1.f2;  // warm 1
                    f32 nl3 = r1.f3;  // warm 1
                    u64 nl4 = (u64)((u64)l4 + 0x20);  // warm 1
                    l0 = nl0;  // warm 1
                    l1 = nl1;  // warm 1
                    l2 = nl2;  // warm 1
                    l3 = nl3;  // warm 1
                    l4 = nl4;  // warm 1
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 r2 = Fn_7100400DFC((u8*)self + 0xF60, a2);
    if ((((u32)r2 >> 0) & 1) != 0) {
        return r2;  // warm 1
    } else {
        u64 v10 = (u64)(s32)self->mUnkF60;
        u32 v11 = self->mUnkF64;
        if ((s32)(u32)v10 >= (s32)v11) {
            return r2;  // warm 1
        } else {
            u32 t4 = (u32)((u32)v10 + 0x1u);
            self->mUnkF60 = t4;
            u64 t5 = (u64)((u64)(u64)a2 + 0x1CB0ull);
            u64 v12 = self->mUnkF68;
            u64 t6 = (u64)(v12 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x1CD8u);
            Fn_71001A6800(t6, a2);
            u64 t7 = (u64)(t6 + 0xE58ull);
            Fn_71001A6800(t7, (u8*)a2 + 0xE58);
            u64 t8 = (u64)(t6 + 0x1CB0ull);
            return Fn_memcpy(t8, t5, 0x28);
        }
    }
}
