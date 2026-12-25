// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_71000FE854(void*, u64) __asm__("Fn_71000FE854");
void Fn_710036D114(void*, u64) __asm__("Fn_710036D114");
u64 Fn_710058ABD0() __asm__("Fn_710058ABD0");
u64 Fn_710058ABF0(u64) __asm__("Fn_710058ABF0");
void Fn_710058AC60(u64, u64, u64, u64, void*, u64) __asm__("Fn_710058AC60");
void Fn_710058ACBC(void*, u64) __asm__("Fn_710058ACBC");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj58AAE4 {
    u8 mPad0[0x60];
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u32 mUnk68;  // 0x68
};

u32 Fn_710058AAE4(Obj58AAE4* self, u64 a1) __asm__("Fn_710058AAE4");

// 0x710058AAE4
u32 Fn_710058AAE4(Obj58AAE4* self, u64 a1) {
    alignas(8) u8 loc8[0x48];
    u64 r0 = Fn_710058ABF0(a1);
    u32 m30;
    if ((u32)r0 != 0x4D524652u) {
        m30 = 0x0;  // cold
    } else {
        Fn_710036D114((loc8 + 0x20), a1);
        u32 v0 = At<u32>(loc8, 0x38);
        u32 m22;
        if (v0 != 0x4D434554u) {
            m22 = 0x0;
        } else {
            u32 v1 = At<u32>(loc8, 0x3C);
            u8* early0 = (u8*)self + 0x30;
            u64 r2 = Fn_710058ABD0();
            u32 m14;
            if (v1 != (u32)r2) {
                m14 = 0x0;
            } else {
                Fn_71000FE854((loc8 + 0x0), a1);
                u32 v2 = At<u32>(loc8, 0x0);
                u32 t0 = (u32)((v2 == 0x4E414843u) ? 1 : 0);
                if (!(v2 != 0x4E414843u)) {
                    u64 r4 = Fn__ZnwmPKcPv(0x1E0, G_71013B3A56, 0x0);
                    u32 v3 = self->mUnk60;
                    u32 v4 = self->mUnk64;
                    u32 v5 = self->mUnk68;
                    Fn_710058AC60(r4, a1, (u64)v4, (u64)v3, early0, (u64)v5);
                    Fn_710058ACBC((u8*)self + 0x80, r4);
                }
                m14 = t0;
            }
            m22 = m14;
        }
        m30 = m22;
    }
    return m30;
}
