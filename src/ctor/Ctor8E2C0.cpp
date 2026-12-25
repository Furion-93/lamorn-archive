// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_710008E2C0(u64, void*) __asm__("Fn_710008E2C0");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj8E2C0 {
    u8 mData[1];
};

u64 Fn_710008E2C0(Obj8E2C0* self, u8* a1, f32 f0) __asm__("Fn_710008E2C0");

// 0x710008E2C0
u64 Fn_710008E2C0(Obj8E2C0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0xB0];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m41;
    if ((s64)t0 < (s64)0x60ull) {
        m41 = (u64)(u64)self;  // cold
    } else {
        At<void*>(frame, 0x8) = (u8*)a1 - 0x30;
        u64 m35;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        u64 l3 = 0xAAAAAAAAAAAAAAAB;
        u64 l4 = (u64)((u64)a1 - 0x60);
        u64 l5 = 0x30;
        u64 l6 = t0;
        for (;;) {
            if (l6 <= 0x3EFull) {
                if ((u64)((u64)l2 + 0x30) >= (u64)(u64)a1) {  // cold
                    m35 = l1;  // cold
                    break;
                } else {
                    f32 l7 = l0;  // cold
                    u64 l8 = (u64)((u64)l2 + 0x30);  // cold
                    u64 l9 = l2;  // cold
                    for (;;) {  // cold
                        f32 v0 = At<f32>((void*)l9, 0x54);  // cold
                        u32 v1 = At<u32>((void*)l9, 0x58);  // cold
                        u64 v2 = At<u64>((void*)l8, 0x10);  // cold
                        u64 v3 = At<u64>((void*)l8, 0x18);  // cold
                        At<u64>(frame, 0x20) = v2;  // cold
                        At<u64>(frame, 0x28) = v3;  // cold
                        u32 v4 = At<u32>((void*)l8, 0x20);  // cold
                        u64 v5 = At<u64>((void*)l8, 0x0);  // cold
                        u64 v6 = At<u64>((void*)l8, 0x8);  // cold
                        At<u32>(frame, 0x30) = v4;  // cold
                        At<u64>(frame, 0x10) = v5;  // cold
                        At<u64>(frame, 0x18) = v6;  // cold
                        u64 m3;  // cold
                        if (l8 <= l2) {  // cold
                            m3 = l8;  // cold
                        } else {
                            u64 m1;  // cold
                            u64 l10 = l8;  // cold
                            for (;;) {  // cold
                                f32 v7 = At<f32>((void*)l10, -0xC);  // cold
                                if (!(v0 > v7)) {  // cold
                                    m1 = l10;  // cold
                                    break;
                                } else {
                                    u64 v8 = At<u64>((void*)l10, -0x20);  // cold
                                    u64 v9 = At<u64>((void*)l10, -0x18);  // cold
                                    u64 v10 = At<u64>((void*)l10, -0x10);  // cold
                                    At<u64>((void*)l10, 0x20) = v10;  // cold
                                    u32 v11 = At<u32>((void*)l10, -0x8);  // cold
                                    At<u64>((void*)l10, 0x10) = v8;  // cold
                                    At<u64>((void*)l10, 0x18) = v9;  // cold
                                    u64 v12 = At<u64>((void*)l10, -0x30);  // cold
                                    u64 v13 = At<u64>((void*)l10, -0x28);  // cold
                                    At<u32>((void*)l10, 0x28) = v11;  // cold
                                    At<u64>((void*)l10, 0x0) = v12;  // cold
                                    At<u64>((void*)l10, 0x8) = v13;  // cold
                                    if ((u64)((u64)l10 - 0x30) > l2) {  // cold
                                        l10 = (u64)((u64)l10 - 0x30);  // cold
                                        continue;
                                    } else {
                                        m1 = (u64)((u64)l10 - 0x30);  // cold
                                        break;
                                    }
                                }
                            }
                            m3 = m1;  // cold
                        }
                        u64 v14 = At<u64>(frame, 0x10);  // cold
                        At<f32>((void*)m3, 0x24) = v0;  // cold
                        At<u32>((void*)m3, 0x28) = v1;  // cold
                        At<u64>((void*)m3, 0x0) = v14;  // cold
                        u64 v15 = At<u64>(frame, 0x18);  // cold
                        u64 v16 = At<u64>(frame, 0x20);  // cold
                        u64 v17 = At<u64>(frame, 0x28);  // cold
                        u32 v18 = At<u32>(frame, 0x30);  // cold
                        At<u32>((void*)m3, 0x20) = v18;  // cold
                        At<u64>((void*)m3, 0x10) = v16;  // cold
                        At<u64>((void*)m3, 0x18) = v17;  // cold
                        At<u64>((void*)m3, 0x8) = v15;  // cold
                        if ((u64)((u64)l8 + 0x30) < (u64)(u64)a1) {  // cold
                            f32 nl7 = v0;  // cold
                            u64 nl8 = (u64)((u64)l8 + 0x30);  // cold
                            u64 nl9 = l8;  // cold
                            l7 = nl7;  // cold
                            l8 = nl8;  // cold
                            l9 = nl9;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                    m35 = l1;  // cold
                    break;
                }
            } else {
                u64 t1 = (u64)(((unsigned __int128)(u64)l6 * (unsigned __int128)(u64)l3) >> 64);
                u64 t2 = (u64)(t1 >> 6);
                f32 v19 = At<f32>((void*)l2, 0x24);
                u64 t3 = (u64)(l2 + t2 * l5);
                f32 v20 = At<f32>((void*)t3, 0x24);
                f32 m12;
                u64 m13;
                if (!(v20 > v19)) {
                    m12 = v20;
                    m13 = l1;
                } else {
                    Fn_memcpy((u64)(u64)(frame + 0x10), l2, 0x30);
                    Fn_memcpy(l2, t3, 0x2C);
                    u64 r2 = Fn_memcpy(t3, (u64)(u64)(frame + 0x10), 0x2C);
                    f32 v21 = At<f32>((void*)t3, 0x24);
                    m12 = v21;
                    m13 = r2;
                }
                f32 v22 = At<f32>(a1, -0xC);
                u64 m24;
                f32 m23;
                u64 m25;
                u64 m26;
                if (!(v22 > m12)) {
                    m24 = m13;
                    m23 = m12;
                    m25 = l3;
                    m26 = l5;
                } else {
                    u64 v23 = At<u64>(frame, 0x8);
                    Fn_memcpy((u64)(u64)(frame + 0x10), v23, 0x24);
                    u32 v24 = At<u32>(a1, -0x8);
                    Fn_memcpy(v23, t3, 0x2C);
                    f32 v25 = At<f32>((void*)l2, 0x24);
                    u64 m20;
                    void* m21;
                    if (v22 > v25) {
                        Fn_memcpy(t3, l2, 0x2C);  // cold
                        m20 = l2;  // cold
                        m21 = (u8*)l2 + 0x24;  // cold
                    } else {
                        m20 = t3;
                        m21 = (u8*)t3 + 0x24;
                    }
                    u64 r6 = Fn_memcpy(m20, (u64)(u64)(frame + 0x10), 0x24);
                    At<f32>((void*)m21, 0x0) = v22;
                    At<u32>((void*)m20, 0x28) = v24;
                    f32 v26 = At<f32>((void*)t3, 0x24);
                    m24 = r6;
                    m23 = v26;
                    m25 = 0xAAAAAAAAAAAAAAAB;
                    m26 = 0x30;
                }
                void* m32;
                u64 l11 = m24;
                u64 l12 = l2;
                u64 l13 = l4;
                for (;;) {
                    f32 m28;
                    u64 l14 = l12;
                    u64 l15 = l12;
                    for (;;) {
                        f32 v27 = At<f32>((void*)l14, 0x54);
                        if (v27 > m23) {
                            u64 nl14 = (u64)((u64)l14 + 0x30);
                            u64 nl15 = (u64)((u64)l15 + 0x30);
                            l14 = nl14;
                            l15 = nl15;
                            continue;
                        } else {
                            m28 = v27;
                            break;
                        }
                    }
                    f32 l16 = m28;
                    u64 l17 = (u64)((u64)l13 + 0x30);
                    for (;;) {
                        f32 v28 = At<f32>((void*)l17, -0xC);
                        if (m23 > v28) {
                            f32 nl16 = v28;
                            u64 nl17 = (u64)((u64)l17 - 0x30);
                            l16 = nl16;
                            l17 = nl17;
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)((u64)l14 + 0x30) >= (u64)((u64)l17 - 0x30)) {
                        m32 = (u8*)l15 + 0x30;  // cold
                        break;
                    } else {
                        Fn_memcpy((u64)(u64)(frame + 0x10), (u64)((u64)l14 + 0x30), 0x30);
                        Fn_memcpy((u64)((u64)l14 + 0x30), (u64)((u64)l17 - 0x30), 0x2C);
                        u64 r9 = Fn_memcpy((u64)((u64)l17 - 0x30), (u64)(u64)(frame + 0x10), 0x2C);
                        u64 nl11 = r9;
                        u64 nl12 = (u64)((u64)l14 + 0x30);
                        u64 nl13 = (u64)((u64)l17 - 0x60);
                        l11 = nl11;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    }
                }
                f32 r10 = Fn_710008E2C0(l2, m32);
                u64 t4 = (u64)((u64)(u64)a1 - (u64)(u64)m32);
                if ((s64)t4 > (s64)0x5Full) {
                    f32 nl0 = r10;
                    u64 nl1 = 0x0;
                    u64 nl2 = (u64)(u64)m32;
                    u64 nl3 = m25;
                    u64 nl5 = m26;
                    u64 nl6 = t4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m35 = 0x0;
                    break;
                }
            }
        }
        m41 = m35;
    }
    return m41;
}
