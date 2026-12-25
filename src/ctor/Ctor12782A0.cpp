// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71012782A0(u64, void*) __asm__("Fn_71012782A0");
f32 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj12782A0 {
    u8 mData[1];
};

u64 Init12782A0(Obj12782A0* self, u8* a1, f32 f0);

// 0x71012782A0
u64 Init12782A0(Obj12782A0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m40;
    if ((s64)t0 < (s64)0x60ull) {
        m40 = (u64)(u64)self;
    } else {
        u64 m35;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0x3EFull) {
                if ((u64)((u64)l2 + 0x30) >= (u64)(u64)a1) {
                    m35 = l1;
                    break;
                } else {
                    u64 m8;
                    f32 l4 = l0;
                    u64 l5 = l1;
                    u64 l6 = l2;
                    u64 l7 = (u64)((u64)l2 + 0x30);
                    for (;;) {
                        Fn_memcpy((u64)(u64)(frame + 0x0), l7, 0x28);
                        u32 v0 = At<u32>((void*)l6, 0x58);
                        u32 v1 = At<u32>((void*)l6, 0x5C);
                        u64 m3;
                        if (l7 <= l2) {
                            m3 = l7;
                        } else {
                            u64 m1;
                            u64 l8 = l7;
                            for (;;) {
                                u32 v2 = At<u32>((void*)l8, -0x8);
                                if ((s32)v0 >= (s32)v2) {
                                    m1 = l8;
                                    break;
                                } else {
                                    Fn_memcpy(l8, (u64)((u64)l8 - 0x30), 0x30);
                                    if ((u64)((u64)l8 - 0x30) > l2) {
                                        l8 = (u64)((u64)l8 - 0x30);
                                        continue;
                                    } else {
                                        m1 = (u64)((u64)l8 - 0x30);
                                        break;
                                    }
                                }
                            }
                            m3 = m1;
                        }
                        f32 r2 = Fn_memcpy(m3, (u64)(u64)(frame + 0x0), 0x28);
                        u64 xj2_0 = JUNK_X(0);
                        At<u32>((void*)m3, 0x28) = v0;
                        At<u32>((void*)m3, 0x2C) = v1;
                        if ((u64)((u64)l7 + 0x30) < (u64)(u64)a1) {
                            f32 nl4 = r2;
                            u64 nl5 = xj2_0;
                            u64 nl6 = l7;
                            u64 nl7 = (u64)((u64)l7 + 0x30);
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m8 = xj2_0;
                            break;
                        }
                    }
                    m35 = m8;
                    break;
                }
            } else {
                u64 t1 = (u64)(((unsigned __int128)(u64)l3 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
                u64 t2 = (u64)(t1 >> 6);
                u64 t3 = (u64)(l2 + t2 * 0x30ull);
                u32 v3 = At<u32>((void*)l2, 0x28);
                u32 v4 = At<u32>((void*)t3, 0x28);
                u32 m15;
                u64 m14;
                if ((s32)v4 >= (s32)v3) {
                    m15 = v4;
                    m14 = l1;
                } else {
                    Fn_memcpy((u64)(u64)(frame + 0x0), l2, 0x30);
                    Fn_memcpy(l2, t3, 0x30);
                    u64 r5 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(t3, (u64)(u64)(frame + 0x0), 0x30);
                    u32 v5 = At<u32>((void*)t3, 0x28);
                    m15 = v5;
                    m14 = r5;
                }
                u32 v6 = At<u32>(a1, -0x8);
                u64 m25;
                u32 m26;
                if ((s32)v6 >= (s32)m15) {
                    m25 = m14;
                    m26 = m15;
                } else {
                    Fn_memcpy((u64)(u64)(frame + 0x0), (u64)((u64)a1 - 0x30), 0x28);
                    u32 v7 = At<u32>(a1, -0x4);
                    Fn_memcpy((u64)((u64)a1 - 0x30), t3, 0x30);
                    u32 v8 = At<u32>((void*)l2, 0x28);
                    u64 m22;
                    void* m23;
                    if ((s32)v6 >= (s32)v8) {
                        m22 = t3;
                        m23 = (u8*)t3 + 0x28;
                    } else {
                        Fn_memcpy(t3, l2, 0x30);
                        m22 = l2;
                        m23 = (u8*)l2 + 0x28;
                    }
                    u64 r9 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(m22, (u64)(u64)(frame + 0x0), 0x28);
                    At<u32>((void*)m23, 0x0) = v6;
                    At<u32>((void*)m22, 0x2C) = v7;
                    u32 v9 = At<u32>((void*)t3, 0x28);
                    m25 = r9;
                    m26 = v9;
                }
                void* m31;
                u64 l9 = m25;
                u64 l10 = (u64)((u64)a1 - 0x60);
                u64 l11 = l2;
                for (;;) {
                    u64 l12 = l11;
                    u64 l13 = l11;
                    for (;;) {
                        u32 v10 = At<u32>((void*)l12, 0x58);
                        if ((s32)v10 < (s32)m26) {
                            u64 nl12 = (u64)((u64)l12 + 0x30);
                            u64 nl13 = (u64)((u64)l13 + 0x30);
                            l12 = nl12;
                            l13 = nl13;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 l14 = (u64)((u64)l10 + 0x30);
                    for (;;) {
                        u32 v11 = At<u32>((void*)l14, -0x8);
                        if ((s32)m26 < (s32)v11) {
                            l14 = (u64)((u64)l14 - 0x30);
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)((u64)l12 + 0x30) >= (u64)((u64)l14 - 0x30)) {
                        m31 = (u8*)l13 + 0x30;
                        break;
                    } else {
                        Fn_memcpy((u64)(u64)(frame + 0x0), (u64)((u64)l12 + 0x30), 0x30);
                        Fn_memcpy((u64)((u64)l12 + 0x30), (u64)((u64)l14 - 0x30), 0x30);
                        u64 r12 = ((u64 (*)(u64, u64, u64))Fn_memcpy)((u64)((u64)l14 - 0x30), (u64)(u64)(frame + 0x0), 0x30);
                        u64 nl9 = r12;
                        u64 nl10 = (u64)((u64)l14 - 0x60);
                        u64 nl11 = (u64)((u64)l12 + 0x30);
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    }
                }
                f32 r13 = Fn_71012782A0(l2, m31);
                u64 xj13_0 = JUNK_X(0);
                u64 t4 = (u64)((u64)(u64)a1 - (u64)(u64)m31);
                if ((s64)t4 > (s64)0x5Full) {
                    f32 nl0 = r13;
                    u64 nl1 = xj13_0;
                    u64 nl2 = (u64)(u64)m31;
                    u64 nl3 = t4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m35 = xj13_0;
                    break;
                }
            }
        }
        m40 = m35;
    }
    return m40;
}
