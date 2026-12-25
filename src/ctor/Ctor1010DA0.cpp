// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7101010DA0(u64, void*) __asm__("Fn_7101010DA0");
void Fn_71010119B0(u64, u64, void*) __asm__("Fn_71010119B0");
f32 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj1010DA0 {
    u8 mData[1];
};

void Init1010DA0(Obj1010DA0* self, u8* a1, f32 f0);

// 0x7101010DA0
void Init1010DA0(Obj1010DA0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m26;
    if ((s64)t0 < (s64)0x58ull) {
        m26 = (u64)(u64)self;
    } else {
        u64 m21;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0x39Bull) {
                if ((u64)((u64)l2 + 0x2C) >= (u64)(u64)a1) {
                    m21 = l1;
                    break;
                } else {
                    u64 m11;
                    f32 l4 = l0;
                    u64 l5 = l1;
                    u64 l6 = l2;
                    u64 l7 = (u64)((u64)l2 + 0x2C);
                    for (;;) {
                        Fn_memcpy((u64)(u64)(frame + 0x0), l7, 0x28);
                        f32 v0 = At<f32>((void*)l6, 0x54);
                        u64 m5;
                        if (l7 <= l2) {
                            m5 = l7;
                        } else {
                            u64 m2;
                            u64 l8 = l7;
                            for (;;) {
                                f32 v1 = At<f32>((void*)l8, -0x4);
                                if (!(v0 < v1)) {
                                    m2 = l8;
                                    break;
                                } else {
                                    Fn_memcpy(l8, (u64)((u64)l8 - 0x2C), 0x2C);
                                    if ((u64)((u64)l8 - 0x2C) > l2) {
                                        l8 = (u64)((u64)l8 - 0x2C);
                                        continue;
                                    } else {
                                        m2 = (u64)((u64)l8 - 0x2C);
                                        break;
                                    }
                                }
                            }
                            m5 = m2;
                        }
                        f32 r2 = Fn_memcpy(m5, (u64)(u64)(frame + 0x0), 0x28);
                        u64 xj2_0 = JUNK_X(0);
                        At<f32>((void*)m5, 0x28) = v0;
                        if ((u64)((u64)l7 + 0x2C) < (u64)(u64)a1) {
                            f32 nl4 = r2;
                            u64 nl5 = xj2_0;
                            u64 nl6 = l7;
                            u64 nl7 = (u64)((u64)l7 + 0x2C);
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m11 = xj2_0;
                            break;
                        }
                    }
                    m21 = m11;
                    break;
                }
            } else {
                u64 t1 = (u64)(((unsigned __int128)(u64)l3 * (unsigned __int128)(u64)0x2E8BA2E8BA2E8BA3ull) >> 64);
                u64 t2 = (u64)(t1 >> 4);
                u64 t3 = (u64)(l2 + t2 * 0x2Cull);
                Fn_71010119B0(l2, t3, (u8*)a1 - 0x2C);
                f32 v2 = At<f32>((void*)t3, 0x28);
                void* m18;
                u64 l9 = l2;
                u64 l10 = (u64)((u64)a1 - 0x58);
                for (;;) {
                    f32 m14;
                    u64 l11 = l9;
                    u64 l12 = l9;
                    for (;;) {
                        f32 v3 = At<f32>((void*)l11, 0x54);
                        if (v3 < v2) {
                            u64 nl11 = (u64)((u64)l11 + 0x2C);
                            u64 nl12 = (u64)((u64)l12 + 0x2C);
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            m14 = v3;
                            break;
                        }
                    }
                    f32 l13 = m14;
                    u64 l14 = (u64)((u64)l10 + 0x2C);
                    for (;;) {
                        f32 v4 = At<f32>((void*)l14, -0x4);
                        if (v2 < v4) {
                            f32 nl13 = v4;
                            u64 nl14 = (u64)((u64)l14 - 0x2C);
                            l13 = nl13;
                            l14 = nl14;
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)((u64)l11 + 0x2C) >= (u64)((u64)l14 - 0x2C)) {
                        m18 = (u8*)l12 + 0x2C;
                        break;
                    } else {
                        Fn_memcpy((u64)(u64)(frame + 0x0), (u64)((u64)l11 + 0x2C), 0x2C);
                        Fn_memcpy((u64)((u64)l11 + 0x2C), (u64)((u64)l14 - 0x2C), 0x2C);
                        Fn_memcpy((u64)((u64)l14 - 0x2C), (u64)(u64)(frame + 0x0), 0x2C);
                        u64 nl9 = (u64)((u64)l11 + 0x2C);
                        u64 nl10 = (u64)((u64)l14 - 0x58);
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    }
                }
                f32 r7 = Fn_7101010DA0(l2, m18);
                u64 xj7_0 = JUNK_X(0);
                u64 t4 = (u64)((u64)(u64)a1 - (u64)(u64)m18);
                if ((s64)t4 > (s64)0x57ull) {
                    f32 nl0 = r7;
                    u64 nl1 = xj7_0;
                    u64 nl2 = (u64)(u64)m18;
                    u64 nl3 = t4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m21 = xj7_0;
                    break;
                }
            }
        }
        m26 = m21;
    }

}
