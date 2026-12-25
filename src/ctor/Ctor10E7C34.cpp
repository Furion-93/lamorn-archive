// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71004D1AE8(void*, u64) __asm__("Fn_71004D1AE8");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_String_C1EPKcm(void*, u64, u64, void*) __asm__("_ZN6StringC1EPKcm");
u64 Fn_String_aSEOS_(u64, void*) __asm__("_ZN6StringaSEOS_");

struct Obj10E7C34 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x20];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
};

u64 Fn_71010E7C34(Obj10E7C34* self, u8* a1) __asm__("Fn_71010E7C34");

// 0x71010E7C34
u64 Fn_71010E7C34(Obj10E7C34* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    alignas(1) u8 loc3F[0x1];
    u64 v0 = self->mUnk08;
    Fn_String_C1EPKcm((loc8 + 0x0), v0, 0xFFFFFFFFFFFFFFFF, (loc3F + 0x0));
    Fn_String_aSEOS_((u64)((u64)a1 + 0x8), (loc8 + 0x0));
    u64 v1 = At<u64>(loc8, 0x8);
    if (v1 != 0) {
        u32 m2;  // cold
        u32 t0 = __atomic_fetch_sub((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m2 = (u32)(t0 != 0x1u);  // cold
        if (!(m2 != 0)) {  // cold
            u64 v2 = At<u64>(loc8, 0x8);  // cold
            Fn_Free(v2);  // cold
        }
    }
    u64 v3 = (u64)(s32)self->mUnk30;
    u64 r3 = Fn_71004D1AE8((u8*)a1 + 0x20, v3);
    u32 v4 = self->mUnk30;
    u64 m18;
    if ((s32)v4 < (s32)0x1u) {
        m18 = r3;
    } else {
        u64 m14;
        u64 l0 = 0x0;
        for (;;) {
            u64 v5 = self->mUnk38;
            u64 t4 = (u64)(l0 + (l0 << 1));
            u64 t5 = (u64)((u8*)v5) + (t4 << 3);
            u64 v6 = At<u64>((void*)t5, 0x0);
            Fn_String_C1EPKcm((loc8 + 0x0), v6, 0xFFFFFFFFFFFFFFFF, (loc3F + 0x0));
            u64 v7 = At<u64>(a1, 0x38);
            u64 t6 = (u64)(v7 + (t4 << 3));
            u64 r5 = Fn_String_aSEOS_(t6, (loc8 + 0x0));
            u64 v8 = At<u64>(loc8, 0x8);
            u64 m12;
            if (v8 != 0) {
                u32 m9;
                u32 t7 = __atomic_fetch_sub((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m9 = (u32)(t7 != 0x1u);
                u64 m10;
                if (m9 != 0) {
                    m10 = r5;
                } else {
                    u64 v9 = At<u64>(loc8, 0x8);
                    u64 r6 = Fn_Free(v9);
                    m10 = r6;
                }
                m12 = m10;
            } else {
                m12 = r5;
            }
            u64 v10 = (u64)(s32)self->mUnk30;
            if ((s64)(u64)((u64)l0 + 0x1) < (s64)v10) {
                l0 = (u64)((u64)l0 + 0x1);
                continue;
            } else {
                m14 = m12;
                break;
            }
        }
        m18 = m14;
    }
    u32 v11 = self->mUnk40;
    At<u32>(a1, 0x40) = v11;
    u32 v12 = self->mUnk44;
    At<u32>(a1, 0x44) = v12;
    u32 v13 = self->mUnk48;
    At<u32>(a1, 0x48) = v13;
    return m18;
}
