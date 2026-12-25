// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101801D20[] __asm__("g_7101801D20");
u64 Fn_71001FB1B4(u64, u64, void*, void*) __asm__("Fn_71001FB1B4");
u32 Fn_71001FB4D0(u64, u64, f32) __asm__("Fn_71001FB4D0");

struct Obj1FB03C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Init1FB03C(Obj1FB03C* self, u64 a1, u64 a2, u8* a3, f32 f0);

// 0x71001FB03C
u32 Init1FB03C(Obj1FB03C* self, u64 a1, u64 a2, u8* a3, f32 f0) {
    alignas(8) u8 frame[0x18];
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
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xF78649C8u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if ((u8*)l0 == (u8*)t4) {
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
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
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
    if ((u32)(v6 + 0x1u) == 0) {
        return (u64)(u64)self;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        if (v7 == 0) {
            return (u64)(u64)self;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            if (v8 != v6) {
                return (u64)(u64)self;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                if (t11 != 0x2u) {
                    return (u64)(u64)self;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    if ((u32)r0 != 0xF78649C8u) {
                        return r0;
                    } else {
                        u32 v12 = At<u32>(a3, 0x0);
                        u32 v13 = G_71013CB294;
                        if (v12 == v13) {
                            u64 v14 = At<u64>((void*)v7, 0x470);
                            u64 v15 = At<u64>((void*)v14, 0x0);
                            u64 v16 = At<u64>((void*)v15, 0x20);
                            u64 r1 = ((u64 (*)(u64))v16)(v14);
                            u64 v17 = At<u64>((void*)r1, 0x0);
                            u64 v18 = At<u64>((void*)v17, 0xC8);
                            f32 r2 = ((f32 (*)(u64))v18)(r1);
                            f32 t12 = r2 * f0;
                            return Fn_71001FB4D0(v7, a1, t12);
                        } else {
                            At<f32>(frame, 0x8) = f0;
                            At<void*>(frame, 0x0) = G_7101801D20;
                            u64 r4 = Fn_71001FB1B4(v7, a1, a3, (frame + 0x0));
                            return r4;
                        }
                    }
                }
            }
        }
    }
}
