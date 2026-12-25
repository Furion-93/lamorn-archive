// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101777378[] __asm__("g_7101777378");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182F530[] __asm__("g_710182F530");
u64 Fn_710032D2E0(void*, u64, void*) __asm__("Fn_710032D2E0");
u64 Fn_710032D3F4(void*, void*, u64) __asm__("Fn_710032D3F4");
void Fn_710032D508(void*, void*, void*, u64) __asm__("Fn_710032D508");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj32D100 {
    u8 mData[1];
};

struct Ret32D100 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret32D100 Fn_710032D100(Obj32D100* self, f32 f0) __asm__("Fn_710032D100");

// 0x710032D100
Ret32D100 Fn_710032D100(Obj32D100* self, f32 f0) {
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    alignas(8) u8 loc0[0x8];
    Ret32D100 ret;
    At<void*>(loc0, 0x0) = &ret;
    u64 v0 = (u64)(s32)At<u32>(G_710182F530, 0);
    if ((u32)v0 == 0) {
        goto tail0;
    } else {
        u64 t0 = (u64)((u64)(u64)G_710182F530 + (v0 << 4));
        u64 t1 = (u64)(t0 + 0x8ull);
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0x0;
        u64 l3 = (u64)(u64)(G_710182F530 + 0x8);
        for (;;) {
            u64 v1 = At<u64>((void*)l3, 0x0);
            u64 v2 = At<u64>((void*)l3, 0x8);
            u64 m12;
            f32 m8;
            u64 m9;
            u64 m11;
            if ((s64)v2 < (s64)0x1ull) {
                m12 = v1;
                m8 = l0;
                m9 = l1;
                m11 = l2;
            } else {
                u64 t2 = (u64)(v2 & 0x7FFFFFFFFFFFFFFull);
                u64 m3;
                u64 m0;
                u64 m2;
                f32 l4 = l0;
                u64 l5 = l1;
                u64 l6 = l2;
                u64 l7 = v1;
                u64 l8 = t2;
                for (;;) {
                    u64 t3 = (u64)(l8 >> 1);
                    u64 t4 = (u64)(l7 + (t3 << 5));
                    u64 r0 = Fn_710032D2E0((locC + 0x0), t4, self);
                    u64 t5 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
                    u64 t6 = (u64)(t4 + 0x20ull);
                    u64 t7 = (u64)(((u32)((u32)r0 & 0x1u) != 0) ? t6 : l7);
                    u64 t8 = (u64)(l8 + t5);
                    u64 t9 = (u64)(((u32)((u32)r0 & 0x1u) != 0) ? t8 : t3);
                    if ((s64)t9 > (s64)0x0ull) {
                        u64 nl5 = r0;
                        u64 nl6 = t3;
                        u64 nl7 = t7;
                        u64 nl8 = t9;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m3 = t7;
                        m0 = r0;
                        m2 = t3;
                        break;
                    }
                }
                m12 = m3;
                m8 = l4;
                m9 = m0;
                m11 = m2;
            }
            u64 t10 = (u64)(v1 + (v2 << 5));
            u64 m23;
            u64 m17;
            u64 m21;
            if (m12 == t10) {
                m17 = m9;
                goto tail1;
            }
            {
                u64 r1 = Fn_710032D3F4((loc8 + 0x0), self, m12);
                if (!((((u32)r1 >> 0) & 1) == 0)) {
                    m17 = r1;
                    goto tail1;
                }
                m23 = m12;
                m21 = r1;
                goto tail2;
            }
            tail1:;
            {
                m23 = t10;
                m21 = m17;
            }
            tail2:;
            u64 v3 = At<u64>((void*)l3, 0x0);
            u64 v4 = At<u64>((void*)l3, 0x8);
            u64 t11 = (u64)(v3 + (v4 << 5));
            if (m23 != t11) {
                if (m23 == 0) {
                    goto tail0;
                } else {
                    u64 v5 = At<u64>((void*)m23, 0x18);  // cold
                    new (&ret) Result(((Result (*)(void*, u64))v5)(self, v5));  // cold
                    return ret;  // cold
                }
            } else {
                if ((u64)((u64)l3 + 0x10) != t1) {
                    f32 nl0 = m8;
                    u64 nl1 = m21;
                    u64 nl2 = m11;
                    u64 nl3 = (u64)((u64)l3 + 0x10);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    goto tail0;
                }
            }
        }
    }
    tail0:;
    {
        u64 r3 = Fn__ZnwmPKcPv(0x16D8, G_71013B3A56, 0x0);
        At<u32>((void*)r3, 0x8) = 0x1;
        At<void*>((void*)r3, 0x0) = G_7101777378;
        Fn_710032D508((u8*)r3 + 0x10, self, self, 0x1);
        ret.mUnk00 = (u8*)r3 + 0x10;
        ret.mUnk08 = r3;
        u64 v6 = (u64)Got_7101822E08;
        __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        ReleaseRefWarm1((void*)v6);
        return ret;
    }
}

