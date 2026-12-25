// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100B49E00(u64, void*) __asm__("Fn_7100B49E00");
void Fn_7100B49F80(u64, u64, void*) __asm__("Fn_7100B49F80");

struct ObjB49E00 {
    u8 mData[1];
};

u64 InitB49E00(ObjB49E00* self, u8* a1, f32 f0);

// 0x7100B49E00
u64 InitB49E00(ObjB49E00* self, u8* a1, f32 f0) {
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m51;
    if ((s64)t0 < (s64)0x10ull) {
        m51 = (u64)(u64)self;
    } else {
        u64 m31;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0xA7ull) {
                if ((u64)((u64)l2 + 0x8) >= (u64)a1) {
                    m31 = l1;
                    break;
                } else {
                    f32 l4 = l0;
                    u64 l5 = (u64)((u64)l2 + 0x8);
                    u64 l6 = l2;
                    for (;;) {
                        u32 v0 = At<u32>((void*)l6, 0x8);
                        u32 v1 = At<u32>((void*)l6, 0xC);
                        u64 m7;
                        f32 m4;
                        if (l5 <= l2) {
                            m7 = l5;
                            m4 = l4;
                        } else {
                            f32 t1 = __builtin_bit_cast(f32, v1);
                            u64 m2;
                            u64 l7 = l5;
                            for (;;) {
                                u32 v2 = At<u32>((void*)l7, -0x8);
                                f32 v3 = At<f32>((void*)l7, -0x4);
                                u32 t2 = (u32)((v0 < v2) ? 1 : 0);
                                u32 t4 = (u32)(t2);
                                if ((!(v3 == t1)))  // cold
                                    t4 = (u32)((u32)((u32)((v3 > t1) ? 1 : 0)));  // cold
                                if (t4 != 0x1u) {
                                    m2 = l7;
                                    break;
                                } else {
                                    u64 v4 = At<u64>((void*)l7, -0x8);
                                    At<u64>((void*)l7, 0x0) = v4;
                                    if ((u64)((u64)l7 - 0x8) > l2) {
                                        l7 = (u64)((u64)l7 - 0x8);
                                        continue;
                                    } else {
                                        m2 = (u64)((u64)l7 - 0x8);
                                        break;
                                    }
                                }
                            }
                            m7 = m2;
                            m4 = t1;
                        }
                        At<u32>((void*)m7, 0x0) = v0;
                        At<u32>((void*)m7, 0x4) = v1;
                        if ((u64)((u64)l5 + 0x8) < (u64)a1) {
                            f32 nl4 = m4;
                            u64 nl5 = (u64)((u64)l5 + 0x8);
                            u64 nl6 = l5;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m31 = l1;
                    break;
                }
            } else {
                u64 t5 = (u64)(l3 >> 4);
                u64 t6 = (u64)(l2 + (t5 << 3));
                Fn_7100B49F80(l2, t6, (u8*)a1 - 0x8);
                f32 v5 = At<f32>((void*)t6, 0x4);
                u32 v6 = At<u32>((void*)t6, 0x0);
                void* m26;
                void* m25;
                u64 l8 = (u64)((u64)a1 - 0x10);
                u64 l9 = l2;
                for (;;) {
                    u64 t7 = (u64)((u64)(u64)a1 - l9);
                    u64 l10 = t7;
                    u64 l11 = l9;
                    for (;;) {
                        u32 v7 = At<u32>((void*)l11, 0x8);
                        f32 v8 = At<f32>((void*)l11, 0xC);
                        u32 t8 = (u32)((v7 < v6) ? 1 : 0);
                        u32 t10 = (u32)(t8);
                        if ((!(v8 == v5)))  // cold
                            t10 = (u32)((u32)((u32)((v8 < v5) ? 1 : 0)));  // cold
                        if (((t10 >> 0) & 1) != 0) {
                            u64 nl10 = (u64)((u64)l10 - 0x8);
                            u64 nl11 = (u64)((u64)l11 + 0x8);
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 l12 = (u64)((u64)l8 + 0x8);
                    for (;;) {
                        u32 v9 = At<u32>((void*)l12, -0x8);
                        f32 v10 = At<f32>((void*)l12, -0x4);
                        u32 t12 = (u32)((v5 < v10) ? 1 : 0);
                        u32 t13 = (u32)(t12);
                        if (!((!(v5 == v10))))  // cold
                            t13 = (u32)((u32)((u32)((v6 < v9) ? 1 : 0)));  // cold
                        if (((t13 >> 0) & 1) != 0) {
                            l12 = (u64)((u64)l12 - 0x8);
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)((u64)l11 + 0x8) >= (u64)((u64)l12 - 0x8)) {
                        m26 = (u8*)l11 + 0x8;  // cold
                        m25 = (u8*)l10 - 0x8;  // cold
                        break;
                    } else {
                        u64 v11 = At<u64>((void*)l11, 0x8);
                        u64 v12 = At<u64>((void*)l12, -0x8);
                        At<u64>((void*)l11, 0x8) = v12;
                        At<u64>((void*)l12, -0x8) = v11;
                        u64 nl8 = (u64)((u64)l12 - 0x10);
                        u64 nl9 = (u64)((u64)l11 + 0x8);
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    }
                }
                f32 r1 = Fn_7100B49E00(l2, m26);
                u64 xj1_0 = JUNK_X(0);
                if ((s64)(u64)(u64)m25 > (s64)0xFull) {
                    f32 nl0 = r1;
                    u64 nl1 = xj1_0;
                    u64 nl2 = (u64)(u64)m26;
                    u64 nl3 = (u64)(u64)m25;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m31 = xj1_0;
                    break;
                }
            }
        }
        m51 = m31;
    }
    return m51;
}
