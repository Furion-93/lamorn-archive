// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100448F10(u64, void*) __asm__("Fn_7100448F10");
f32 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj448F10 {
    u8 mData[1];
};

u64 Init448F10(Obj448F10* self, u8* a1, f32 f0);

// 0x7100448F10
u64 Init448F10(Obj448F10* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m42;
    if ((s64)t0 < (s64)0x58ull) {
        m42 = (u64)(u64)self;
    } else {
        At<void*>(frame, 0x8) = (u8*)a1 - 0xC;
        u64 m35;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0x39Bull) {
                if ((u64)((u64)l2 + 0x2C) >= (u64)(u64)a1) {
                    m35 = l1;
                    break;
                } else {
                    u64 m8;
                    f32 l4 = l0;
                    u64 l5 = l1;
                    u64 l6 = l2;
                    u64 l7 = (u64)((u64)l2 + 0x2C);
                    for (;;) {
                        u64 v0 = At<u64>((void*)l6, 0x4C);
                        At<u64>(frame, 0x10) = v0;
                        f32 v1 = At<f32>((void*)l6, 0x48);
                        u32 v2 = At<u32>((void*)l6, 0x54);
                        u64 v3 = At<u64>((void*)l7, 0x0);
                        u64 v4 = At<u64>((void*)l7, 0x8);
                        At<u32>(frame, 0x18) = v2;
                        At<u64>(frame, 0x20) = v3;
                        At<u64>(frame, 0x28) = v4;
                        u64 v5 = At<u64>((void*)l7, 0x10);
                        At<u64>(frame, 0x30) = v5;
                        u32 v6 = At<u32>((void*)l7, 0x18);
                        At<u32>(frame, 0x38) = v6;
                        u64 m5;
                        u64 m4;
                        if (l7 <= l2) {
                            m5 = l7;
                            m4 = l5;
                        } else {
                            u64 m2;
                            u64 m1;
                            f32 l8 = l4;
                            u64 l9 = l7;
                            for (;;) {
                                f32 v7 = At<f32>((void*)l9, -0x10);
                                if (!(v1 > v7)) {
                                    m2 = l9;
                                    m1 = l9;
                                    break;
                                } else {
                                    f32 r0 = Fn_memcpy(l9, (u64)((u64)l9 - 0x2C), 0x2B);
                                    if ((u64)((u64)l9 - 0x2C) > l2) {
                                        f32 nl8 = r0;
                                        u64 nl9 = (u64)((u64)l9 - 0x2C);
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        m2 = (u64)((u64)l9 - 0x2C);
                                        m1 = (u64)((u64)l9 - 0x2C);
                                        break;
                                    }
                                }
                            }
                            m5 = m2;
                            m4 = m1;
                        }
                        u64 v8 = At<u64>(frame, 0x20);
                        u64 v9 = At<u64>(frame, 0x28);
                        At<f32>((void*)m5, 0x1C) = v1;
                        u64 v10 = At<u64>(frame, 0x30);
                        u32 v11 = At<u32>(frame, 0x38);
                        At<u32>((void*)m5, 0x18) = v11;
                        At<u64>((void*)m5, 0x0) = v8;
                        At<u64>((void*)m5, 0x8) = v9;
                        At<u64>((void*)m5, 0x10) = v10;
                        u64 v12 = At<u64>(frame, 0x10);
                        u32 v13 = At<u32>(frame, 0x17);
                        At<u64>((void*)m5, 0x20) = v12;
                        At<u32>((void*)m5, 0x27) = v13;
                        if ((u64)((u64)l7 + 0x2C) < (u64)(u64)a1) {
                            u64 nl5 = m4;
                            u64 nl6 = l7;
                            u64 nl7 = (u64)((u64)l7 + 0x2C);
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m8 = m4;
                            break;
                        }
                    }
                    m35 = m8;
                    break;
                }
            } else {
                u64 t1 = (u64)(((unsigned __int128)(u64)l3 * (unsigned __int128)(u64)0x2E8BA2E8BA2E8BA3ull) >> 64);
                f32 v14 = At<f32>((void*)l2, 0x1C);
                u64 t2 = (u64)(t1 >> 4);
                u64 t3 = (u64)(l2 + t2 * 0x2Cull);
                f32 v15 = At<f32>((void*)t3, 0x1C);
                f32 m14;
                u64 m15;
                if (!(v15 > v14)) {
                    m14 = v15;
                    m15 = l1;
                } else {
                    Fn_memcpy((u64)(u64)(frame + 0x20), l2, 0x2C);
                    Fn_memcpy(l2, t3, 0x2B);
                    u64 r3 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(t3, (u64)(u64)(frame + 0x20), 0x2B);
                    f32 v16 = At<f32>((void*)t3, 0x1C);
                    m14 = v16;
                    m15 = r3;
                }
                f32 v17 = At<f32>(a1, -0x10);
                u64 m26;
                f32 m25;
                if (!(v17 > m14)) {
                    m26 = m15;
                    m25 = m14;
                } else {
                    u64 v18 = At<u64>(a1, -0x2C);
                    u64 v19 = At<u64>(a1, -0x24);
                    u64 v20 = At<u64>(frame, 0x8);
                    u64 v21 = At<u64>(a1, -0x1C);
                    At<u64>(frame, 0x20) = v18;
                    At<u64>(frame, 0x28) = v19;
                    u32 v22 = At<u32>(a1, -0x14);
                    u64 v23 = At<u64>((void*)v20, 0x0);
                    At<u64>(frame, 0x30) = v21;
                    At<u32>(frame, 0x38) = v22;
                    At<u64>(frame, 0x10) = v23;
                    u32 v24 = At<u32>((void*)v20, 0x8);
                    At<u32>(frame, 0x18) = v24;
                    u64 r4 = ((u64 (*)(u64, u64, u64))Fn_memcpy)((u64)((u64)a1 - 0x2C), t3, 0x2B);
                    f32 v25 = At<f32>((void*)l2, 0x1C);
                    u64 m23;
                    void* m22;
                    u64 m20;
                    if (!(v17 > v25)) {
                        m23 = t3;
                        m22 = (u8*)t3 + 0x1C;
                        m20 = r4;
                    } else {
                        u64 r5 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(t3, l2, 0x2B);
                        m23 = l2;
                        m22 = (u8*)l2 + 0x1C;
                        m20 = r5;
                    }
                    u64 v26 = At<u64>(frame, 0x20);
                    u64 v27 = At<u64>(frame, 0x28);
                    At<u64>((void*)m23, 0x0) = v26;
                    At<u64>((void*)m23, 0x8) = v27;
                    u64 v28 = At<u64>(frame, 0x30);
                    At<u64>((void*)m23, 0x10) = v28;
                    u32 v29 = At<u32>(frame, 0x38);
                    At<u32>((void*)m23, 0x18) = v29;
                    u64 v30 = At<u64>(frame, 0x10);
                    At<f32>((void*)m22, 0x0) = v17;
                    At<u64>((void*)m23, 0x20) = v30;
                    u32 v31 = At<u32>(frame, 0x17);
                    At<u32>((void*)m23, 0x27) = v31;
                    f32 v32 = At<f32>((void*)t3, 0x1C);
                    m26 = m20;
                    m25 = v32;
                }
                void* m32;
                u64 l10 = m26;
                u64 l11 = l2;
                u64 l12 = (u64)((u64)a1 - 0x58);
                for (;;) {
                    f32 m28;
                    u64 l13 = l11;
                    u64 l14 = l11;
                    for (;;) {
                        f32 v33 = At<f32>((void*)l13, 0x48);
                        if (v33 > m25) {
                            u64 nl13 = (u64)((u64)l13 + 0x2C);
                            u64 nl14 = (u64)((u64)l14 + 0x2C);
                            l13 = nl13;
                            l14 = nl14;
                            continue;
                        } else {
                            m28 = v33;
                            break;
                        }
                    }
                    f32 l15 = m28;
                    u64 l16 = (u64)((u64)l12 + 0x2C);
                    for (;;) {
                        f32 v34 = At<f32>((void*)l16, -0x10);
                        if (m25 > v34) {
                            f32 nl15 = v34;
                            u64 nl16 = (u64)((u64)l16 - 0x2C);
                            l15 = nl15;
                            l16 = nl16;
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)((u64)l13 + 0x2C) >= (u64)((u64)l16 - 0x2C)) {
                        m32 = (u8*)l14 + 0x2C;
                        break;
                    } else {
                        Fn_memcpy((u64)(u64)(frame + 0x20), (u64)((u64)l13 + 0x2C), 0x2C);
                        Fn_memcpy((u64)((u64)l13 + 0x2C), (u64)((u64)l16 - 0x2C), 0x2B);
                        u64 r8 = ((u64 (*)(u64, u64, u64))Fn_memcpy)((u64)((u64)l16 - 0x2C), (u64)(u64)(frame + 0x20), 0x2B);
                        u64 nl10 = r8;
                        u64 nl11 = (u64)((u64)l13 + 0x2C);
                        u64 nl12 = (u64)((u64)l16 - 0x58);
                        l10 = nl10;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    }
                }
                f32 r9 = Fn_7100448F10(l2, m32);
                u64 xj9_0 = JUNK_X(0);
                u64 t4 = (u64)((u64)(u64)a1 - (u64)(u64)m32);
                if ((s64)t4 > (s64)0x57ull) {
                    f32 nl0 = r9;
                    u64 nl1 = xj9_0;
                    u64 nl2 = (u64)(u64)m32;
                    u64 nl3 = t4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m35 = xj9_0;
                    break;
                }
            }
        }
        m42 = m35;
    }
    return m42;
}
