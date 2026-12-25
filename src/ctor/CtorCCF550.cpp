// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100CCF4B0[] __asm__("g_7100CCF4B0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71001EC92C(u64, u64, u32, u64, f32, f32, f32, f32) __asm__("Fn_71001EC92C");
u64 Fn_71001ECBA0(u64, u64, u32, f32) __asm__("Fn_71001ECBA0");
void Fn_71004EA2D4(u64, void*) __asm__("Fn_71004EA2D4");
u64 Fn_FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
void Fn_PendingCounters_Finish(u64, void*) __asm__("_ZN15PendingCounters6FinishEv");

struct ObjCCF550 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_7100CCF550(ObjCCF550* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100CCF550");

// 0x7100CCF550
u64 Fn_7100CCF550(ObjCCF550* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk20;
    if ((u32)a2 == 0x2u) {
        u64 r0 = Fn_FindEntity4EA1F0(v0, a1);
        if (!(r0 == 0)) {
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100CCF4B0;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            Fn_PendingCounters_Finish(r0, (frame + 0x0));
        }
        At<u64>(self, 0x8C) = 0x3F8000003F800000;
    } else {
        if ((u32)a2 == 0) {
            u64 r2 = Fn_FindEntity4EA1F0(v0, a1);
            if (!(r2 == 0)) {
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_7100CCF4B0;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                Fn_71004EA2D4(r2, (frame + 0x0));
            }
        }
    }
    u64 r4 = Fn_71001ECBA0(a1, v0, (u64)(u32)a2, f0);
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m17;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m8;
        if (v1 == t0) {
            m8 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m8 = t2;
        }
        m17 = m8;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m11;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xE7D5ED8Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if ((u8*)l0 == (u8*)t4) {
                    m11 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m11 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m11 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m17 = m11;
    }
    u32 v6 = At<u32>((void*)m17, 0x0);
    u64 m29;
    if ((u32)(v6 + 0x1u) == 0) {
        m29 = r4;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u64 m27;
        if (v7 == 0) {
            m27 = r4;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u64 m25;
            if (v8 != v6) {
                m25 = r4;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u64 m23;
                if (t11 != 0x2u) {
                    m23 = r4;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r5 = ((u64 (*)(u64))v11)(v7);
                    u64 m21;
                    if ((u32)r5 != 0xE7D5ED8Bu) {
                        m21 = r5;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x208);
                        u64 r6 = Fn_71001EC92C(v12, a1, (u64)(u32)a2, a3, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
                        m21 = r6;
                    }
                    m23 = m21;
                }
                m25 = m23;
            }
            m27 = m25;
        }
        m29 = m27;
    }
    return m29;
}
