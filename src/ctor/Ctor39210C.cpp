// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71018771D0[] __asm__("g_71018771D0") __attribute__((aligned(8)));
extern u8 G_71018771D8[] __asm__("g_71018771D8") __attribute__((aligned(8)));
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
Pair2 Fn_Init392E7C(u64, void*, void*, u32, u64) __asm__("_Z10Init392E7CP9Obj392E7CPhmmm");

struct Obj39210C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

Pair2 Init39210C(Obj39210C* self, u64 a1, u64 a2, u8* a3, u8* a4, u8* a5);

// 0x710039210C
Pair2 Init39210C(Obj39210C* self, u64 a1, u64 a2, u8* a3, u8* a4, u8* a5) {
    alignas(16) u8 loc20[0x10];
    alignas(8) u8 loc8[0x18];
    u64 v0 = At<u64>(a4, 0x0);
    u64 v1 = At<u64>(a5, 0x0);
    At<u64>(loc20, 0x0) = a1;
    At<u64>(loc20, 0x8) = a2;
    u64 m79;
    u64 m77;
    if ((u8*)v0 == (u8*)v1) {
        m79 = a1;
        m77 = a2;
    } else {
        Fn_AssetRef_C1ERKS_((loc8 + 0x0), (u8*)self + 0x20);
        u64 r1 = Fn_AssetRef_Get((loc8 + 0x0));
        u64 v2 = At<u64>(a3, 0x0);
        u64 v3 = At<u64>((void*)r1, 0x8);
        At<u64>(loc8, 0x10) = v3;
        u64 v4 = At<u64>(G_71018771D0, 0);
        u32 m0;
        if ((u8*)v2 == (u8*)v4) {
            u64 v5 = At<u64>(a3, 0x8);  // cold
            u64 v6 = At<u64>(G_71018771D8, 0);  // cold
            u32 t0 = (u32)(((u8*)v6 == (u8*)v5) ? 1 : 0);  // cold
            m0 = t0;  // cold
        } else {
            m0 = 0x0;
        }
        u64 v7 = At<u64>(a4, 0x0);
        u64 v8 = At<u64>(a5, 0x0);
        u64 m62;
        u64 m61;
        if ((u8*)v8 == (u8*)v7) {
            m62 = a1;
            m61 = a2;
        } else {
            u64 m49;
            u64 m48;
            u64 l0 = 0x0;
            u64 l1 = a2;
            u64 l2 = a1;
            u64 l3 = v7;
            u64 l4 = v8;
            for (;;) {  // warm
                u64 v9 = self->mUnk08;  // warm
                u64 v10 = (u64)(s32)self->mUnk00;  // warm
                u64 m7;  // warm
                u64 m37;  // warm
                u64 m8;  // warm
                u64 m30;  // warm
                u64 m35;  // warm
                u64 m36;  // warm
                if ((u32)v10 == 0) {  // warm
                    m7 = v9;  // cold
                    m8 = l0;  // cold
                    goto tail0;  // cold
                }
                {
                    u64 v11 = At<u64>((void*)l3, 0x0);  // warm
                    u64 v12 = At<u64>((void*)l3, 0x8);  // warm
                    u64 t1 = (u64)(v10 << 3);  // warm
                    u64 m4;  // warm
                    u64 l5 = v9;  // warm
                    u64 l6 = t1;  // warm
                    for (;;) {  // warm
                        u64 v13 = At<u64>((void*)l5, 0x0);  // warm
                        u64 v14 = At<u64>((void*)v13, 0x20);  // warm
                        if ((u8*)v14 == (u8*)v11) {  // warm
                            u64 v15 = At<u64>((void*)v13, 0x28);  // warm
                            if ((u8*)v15 != (u8*)v12) {  // warm
                                goto tail1;  // warm
                            } else {
                                m7 = l5;  // warm
                                m8 = l6;  // warm
                                goto tail0;  // warm
                            }
                        } else {
                            goto tail1;  // warm
                        }
                        tail1:;  // warm
                        {
                            u64 t2 = (u64)(l6 - 0x8ull);  // warm
                            if (l6 != 0x8ull) {  // warm
                                u64 nl5 = (u64)((u64)l5 + 0x8);  // cold
                                u64 nl6 = t2;  // cold
                                l5 = nl5;  // cold
                                l6 = nl6;  // cold
                                continue;  // cold
                            } else {
                                m4 = t2;  // warm
                                break;  // warm
                            }
                        }
                    }
                    m37 = l4;  // warm
                    m30 = m4;  // warm
                    m35 = l1;  // warm
                    m36 = l2;  // warm
                    goto tail3;  // warm
                }
                tail0:;  // warm
                {
                    u64 t3 = (u64)&((u64*)(v9))[v10];  // warm
                    u64 m24;  // warm
                    u64 m17;  // warm
                    u64 m22;  // warm
                    u64 m23;  // warm
                    if ((u8*)m7 == (u8*)t3) {  // warm
                        m24 = l4;  // warm
                        m17 = m8;  // warm
                        m22 = l1;  // warm
                        m23 = l2;  // warm
                    } else {
                        u64 v16 = At<u64>((void*)m7, 0x0);  // warm
                        u64 v17 = At<u64>((void*)v3, 0x270);  // warm
                        Pair2 p2 = Fn_Init392E7C(v16, (loc20 + 0x0), (u8*)v3 + 0x170, (u64)m0, v17);  // warm
                        u64 r2 = p2.x;  // warm
                        u64 y2 = p2.y;  // warm
                        u64 v18 = At<u64>(a5, 0x0);  // warm
                        At<u64>(loc20, 0x0) = r2;  // warm
                        At<u64>(loc20, 0x8) = y2;  // warm
                        m24 = v18;  // warm
                        m17 = 0x0;  // warm
                        m22 = y2;  // warm
                        m23 = r2;  // warm
                    }
                    m37 = m24;  // warm
                    m30 = m17;  // warm
                    m35 = m22;  // warm
                    m36 = m23;  // warm
                }
                tail3:;  // warm
                if ((u8*)((u64)l3 + 0x10) != (u8*)m37) {  // warm
                    u64 nl0 = m30;  // warm
                    u64 nl1 = m35;  // warm
                    u64 nl2 = m36;  // warm
                    u64 nl3 = (u64)((u64)l3 + 0x10);  // warm
                    u64 nl4 = m37;  // warm
                    l0 = nl0;  // warm
                    l1 = nl1;  // warm
                    l2 = nl2;  // warm
                    l3 = nl3;  // warm
                    l4 = nl4;  // warm
                    continue;  // warm
                } else {
                    m49 = m36;  // warm
                    m48 = m35;  // warm
                    break;  // warm
                }
            }
            m62 = m49;
            m61 = m48;
        }
        Fn_7100019F00((loc8 + 0x0));
        m79 = m62;
        m77 = m61;
    }
    return Pair2{m79, m77};
}

