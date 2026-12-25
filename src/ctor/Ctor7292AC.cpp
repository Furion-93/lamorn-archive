// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEA10 __asm__("g_71013BEA10");
extern u8 G_71017C7030[] __asm__("g_71017C7030");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F7728[] __asm__("g_71017F7728");
extern u8 G_71017F77B8[] __asm__("g_71017F77B8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_710011B5A4(void*, void*) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE13MoveToHeapForEm");
void Fn_710033BB38(void*, u64) __asm__("Fn_710033BB38");
u64 Fn_ReserveHeapShared37A6D8(void*, u64) __asm__("_Z23ReserveHeapShared37A6D8P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj7292AC {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u8 mUnk4C;  // 0x4C
    u8 mPad4D[0x3];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x14];
    u32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
};

void Fn_71007292AC(Obj7292AC* self, f32 f0) __asm__("Fn_71007292AC");

// 0x71007292AC
void Fn_71007292AC(Obj7292AC* self, f32 f0) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk30;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x18);
    f32 m11;
    f32 m13;
    if ((u32)v1 == 0) {
        f32 v2 = G_71013BEA10;
        m11 = f0;
        m13 = v2;
    } else {
        u64 v3 = At<u64>((void*)v0, 0x20);
        f32 v4 = G_71013BEA10;
        u64 t0 = (u64)((u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x2C0u);
        f32 m5;
        f32 m7;
        f32 l1 = v4;
        u64 l2 = (u64)((u64)v3 + 0x2B4);
        u64 l3 = v3;
        u64 l4 = t0;
        for (;;) {
            u64 nl2 = (u64)((u64)l2 + 0x2C0);
            u64 nl3 = (u64)((u64)l3 + 0x2C0);
            u32 v5 = At<u32>((void*)l2, 0x0);
            void* m1;
            if (v5 > 0x8u) {
                m1 = (u8*)l2 - 0x284;
            } else {
                void* m0;
                switch (v5) {
                case 0:
                    {
                        m0 = (u8*)l3 + 0x30;
                    }
                    break;
                case 2:
                    {
                        m0 = (u8*)l3 + 0xA8;
                    }
                    break;
                case 3:
                    {
                        m0 = (u8*)l3 + 0x150;
                    }
                    break;
                case 6:
                    {
                        m0 = (u8*)l3 + 0x1B0;
                    }
                    break;
                case 4:
                    {
                        m0 = (u8*)l3 + 0x180;
                    }
                    break;
                case 1:
                    {
                        m0 = (u8*)l3 + 0x60;
                    }
                    break;
                case 5:
                    {
                        m0 = (u8*)l3 + 0x120;
                    }
                    break;
                case 7:
                    {
                        m0 = (u8*)l3 + 0xF0;
                    }
                    break;
                case 8:
                    {
                        m0 = (u8*)l3 + 0x270;
                    }
                    break;
                }
                m1 = m0;
            }
            u32 v6 = At<u32>((void*)m1, 0x10);
            f32 m2;
            if (v6 == 0) {
                m2 = 0.0f;
            } else {
                u32 t1 = (u32)(v6 - 0x1u);
                u64 v7 = At<u64>((void*)m1, 0x18);
                u64 t2 = (u64)((u64)(s64)(s32)t1 * (u64)(s64)(s32)0x1Cu);
                u64 t3 = (u64)((u8*)v7) + t2;
                f32 v8 = At<f32>((void*)t3, 0x0);
                m2 = v8;
            }
            f32 t4 = l1 - m2;
            f32 t5 = (t4 >= 0.0f) ? l1 : m2;
            u64 t6 = (u64)(l4 - 0x2C0ull);
            if (l4 != 0x2C0ull) {
                f32 nl1 = t5;
                u64 nl4 = t6;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m5 = m2;
                m7 = t5;
                break;
            }
        }
        m11 = m5;
        m13 = m7;
    }
    self->mUnk48 = 0x0;
    u32 v9 = self->mUnk50;
    if ((s32)v9 >= (s32)0x1u) {
        f32 l5 = m11;
        u64 l7 = 0x0;
        for (;;) {
            u64 t7 = (u64)((u64)((u64)self + 0x58) + (l7 << 4));
            ReleaseRefAtWarm100((u8*)t7 + 0x8);
            u64 v14 = (u64)(s32)self->mUnk50;
            if ((s64)(u64)((u64)l7 + 0x1) >= (s64)v14) {
                break;
            } else {
                u64 nl7 = (u64)((u64)l7 + 0x1);
                l7 = nl7;
                continue;
            }
        }
    }
    u64 v15 = (u64)(s32)self->mUnk68;
    self->mUnk50 = 0x0;
    if (!((u32)v15 == 0)) {
        u64 v16 = self->mUnk70;
        u64 t12 = (u64)(v16 + (v15 << 4));
        u64 l9 = v16;
        for (;;) {
            ReleaseRefAtWarm100((u8*)l9 + 0x8);
            if ((u64)((u64)l9 + 0x10) != t12) {
                u64 nl9 = (u64)((u64)l9 + 0x10);
                l9 = nl9;
                continue;
            } else {
                break;
            }
        }
    }
    self->mUnk68 = 0x0;
    Fn_710033BB38((u8*)self + 0x48, 0x1);
    At<u32>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x0) = 0x0;
    u64 r3 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
    At<u32>((void*)r3, 0x8) = 0x1;
    At<void*>((void*)r3, 0x0) = G_71017C7030;
    u64 v21 = (u64)Got_7101822E08;
    __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r3, 0x20) = v21;
    At<void*>((void*)r3, 0x10) = G_71017E3790;
    At<u64>((void*)r3, 0x18) = 0x0;
    __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r3, 0x10) = G_71017F77B8;
    ReleaseRefWarm1((void*)v21);
    u64 v24 = At<u64>(frame, 0x0);
    At<void*>((void*)r3, 0x10) = G_71017F7728;
    u32 v25 = At<u32>(frame, 0x8);
    At<f32>((void*)r3, 0x34) = m13;
    At<u64>((void*)r3, 0x28) = v24;
    At<u32>((void*)r3, 0x30) = v25;
    __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v26 = (u64)(s32)self->mUnk48;
    Fn_710011B5A4((u8*)self + 0x48, (u8*)v26 + 0x1);
    u32 v27 = (u32)self->mUnk4C;
    if (v27 != 0) {
        u32 v28 = self->mUnk68;
        u32 v29 = self->mUnk6C;
        u32 m48;
        if ((s32)v28 >= (s32)v29) {
            u32 t33 = (u32)(v29 << 1);
            u32 t34 = (u32)((v29 == 0x0u) ? 0x4u : t33);
            u64 t35 = (u64)(s32)t34;
            Fn_ReserveHeapShared37A6D8((u8*)self + 0x68, t35);
            u32 v30 = self->mUnk68;
            m48 = v30;
        } else {
            m48 = v28;
        }
        u64 v31 = self->mUnk70;
        u32 t36 = (u32)(m48 + 0x1u);
        self->mUnk68 = t36;
        u64 t37 = (u64)(v31 + ((u64)(s32)m48 << 4));
        At<void*>((void*)t37, 0x0) = (u8*)r3 + 0x10;
        At<u64>((void*)t37, 0x8) = r3;
        __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v32 = self->mUnk70;
        self->mUnk78 = v32;
    } else {
        u64 v33 = (u64)(s32)self->mUnk50;
        u64 t42 = (u64)((u64)((u64)self + 0x58) + (v33 << 4));
        At<void*>((void*)t42, 0x0) = (u8*)r3 + 0x10;
        At<u64>((void*)t42, 0x8) = r3;
        __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v34 = self->mUnk50;
        u32 t47 = (u32)(v34 + 0x1u);
        self->mUnk50 = t47;
    }
    u32 v35 = self->mUnk48;
    u32 t48 = (u32)(v35 + 0x1u);
    self->mUnk48 = t48;
    ReleaseRefWarm100((void*)v21);
    u32 m71;
    u32 t54 = __atomic_sub_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m71 = t54;
    if ((s32)m71 <= (s32)0x0u) {
        u64 v38 = At<u64>((void*)v21, 0x0);
        u64 v39 = At<u64>((void*)v38, 0x8);
        ((void (*)(u64))v39)(v21);
        return;
    } else {
        return;
    }
}
