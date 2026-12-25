// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_71000FE854(void*, u64) __asm__("Fn_71000FE854");
void Fn_710036D114(void*, u64) __asm__("Fn_710036D114");
u64 Fn_710044CAC0() __asm__("Fn_710044CAC0");
void Fn_710044CAE0(u64, u64, u64, u64, void*, u64) __asm__("Fn_710044CAE0");
u64 Fn_710058ABF0(u64) __asm__("Fn_710058ABF0");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj44C9C0 {
    u8 mPad0[0x60];
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x14];
    u64 mUnk80;  // 0x80
};

u32 Fn_710044C9C0(Obj44C9C0* self, u64 a1) __asm__("Fn_710044C9C0");

// 0x710044C9C0
u32 Fn_710044C9C0(Obj44C9C0* self, u64 a1) {
    alignas(8) u8 loc8[0x48];
    u64 r0 = Fn_710058ABF0(a1);
    u32 m42;
    if ((u32)r0 != 0x4D524652u) {
        m42 = 0x0;
    } else {
        Fn_710036D114((loc8 + 0x20), a1);
        u32 v0 = At<u32>(loc8, 0x38);
        u32 m34;
        if (v0 != 0x52524554u) {
            m34 = 0x0;
        } else {
            u32 v1 = At<u32>(loc8, 0x3C);
            u64 r2 = Fn_710044CAC0();
            u32 m26;
            if (v1 != (u32)r2) {
                m26 = 0x0;
            } else {
                Fn_71000FE854((loc8 + 0x0), a1);
                u32 v2 = At<u32>(loc8, 0x0);
                u32 t0 = (u32)((v2 == 0x4E414843u) ? 1 : 0);
                if (!(v2 != 0x4E414843u)) {
                    u64 r4 = Fn__ZnwmPKcPv(0x378, G_71013B3A56, 0x0);
                    u32 v3 = self->mUnk60;
                    u32 v4 = self->mUnk64;
                    u32 v5 = self->mUnk68;
                    Fn_710044CAE0(r4, a1, (u64)v4, (u64)v3, (u8*)self + 0x30, (u64)v5);
                    u64 v6 = self->mUnk80;
                    if (!(v6 == r4)) {
                        self->mUnk80 = r4;
                        if (v6 != 0) {
                            u64 v7 = At<u64>((void*)v6, 0x0);  // warm 10
                            u64 v8 = At<u64>((void*)v7, 0x8);  // warm 10
                            ((void (*)(u64))v8)(v6);  // warm 10
                        }
                    }
                }
                m26 = t0;
            }
            m34 = m26;
        }
        m42 = m34;
    }
    return m42;
}
