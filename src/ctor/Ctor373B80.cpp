// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000931D0(void*, u64, void*, void*) __asm__("Fn_71000931D0");
f32 Fn_71000AB070(void*, void*, void*, void*) __asm__("Fn_71000AB070");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj373B80 {
    u8 mData[1];
};

Floats3f Init373B80(Obj373B80* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2);

// 0x7100373B80
Floats3f Init373B80(Obj373B80* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x70];
    u32 v0 = At<u32>(a2, 0x0);
    u32 v1 = At<u32>(a3, 0x0);
    u32 t0 = (u32)(v0 | v1);
    f32 m30;
    f32 m31;
    f32 m32;
    if (t0 != 0) {
        f32 v2 = At<f32>(a4, 0xC);
        f32 v3 = At<f32>(a4, 0x1C);
        f32 v4 = At<f32>(a4, 0x2C);
        At<f32>(frame, 0xC) = v2;
        At<f32>(frame, 0x10) = v3;
        At<f32>(frame, 0x14) = v4;
        u64 v5 = At<u64>(frame, 0xC);
        At<u64>(frame, 0x0) = v5;
        u32 v6 = At<u32>(frame, 0x14);
        At<u32>(frame, 0x8) = v6;
        f32 r0 = Fn_71000AB070(self, (frame + 0xC), a2, (frame + 0x0));
        u64 v7 = At<u64>(a1, 0x38);
        Fn_memcpy((frame + 0x18), v7, 0x30);
        u64 v8 = At<u64>((void*)v7, 0x30);
        At<u64>(frame, 0x54) = 0x0;
        At<u32>(frame, 0x5C) = 0x0;
        u32 v9 = At<u32>((void*)v7, 0x38);
        At<u64>(frame, 0x48) = v8;
        u64 v10 = (u64)(s32)At<u32>(a3, 0x0);
        At<u32>(frame, 0x50) = v9;
        f32 m23;
        f32 m24;
        f32 m25;
        f32 m26;
        if ((u32)v10 == 0) {
            m23 = 3.4028234663852886e+38f;
            m24 = 0.0f;
            m25 = 0.0f;
            m26 = 0.0f;
        } else {
            u64 t1 = (u64)(v10 << 4);
            u64 v11 = At<u64>(a3, 0x30);
            f32 m17;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 l0 = 3.4028234663852886e+38f;
            f32 l1 = 0.0f;
            f32 l2 = 0.0f;
            f32 l3 = 0.0f;
            u64 l4 = v11;
            u64 l5 = t1;
            for (;;) {
                u64 v12 = At<u64>((void*)l4, 0x0);
                f32 m12;
                f32 m13;
                f32 m14;
                f32 m15;
                if (v12 == 0) {
                    m12 = l0;
                    m13 = l1;
                    m14 = l2;
                    m15 = l3;
                } else {
                    At<u32>(frame, 0x68) = 0x0;
                    At<u64>(frame, 0x60) = 0x0;
                    u64 r2 = Fn_71000931D0((frame + 0x18), v12, (frame + 0xC), (frame + 0x60));
                    f32 m6;
                    f32 m7;
                    f32 m8;
                    f32 m11;
                    if ((((u32)r2 >> 0) & 1) == 0) {
                        m6 = l0;
                        m7 = l1;
                        m8 = l2;
                        m11 = l3;
                    } else {
                        f32 v13 = At<f32>(frame, 0xC);
                        f32 v14 = At<f32>(frame, 0x10);
                        f32 v15 = At<f32>(frame, 0x14);
                        f32 v16 = At<f32>(frame, 0x60);
                        f32 v17 = At<f32>(frame, 0x64);
                        f32 t2 = v14 - v17;
                        f32 t3 = v13 - v16;
                        f32 v18 = At<f32>(frame, 0x68);
                        f32 t4 = t2 * t2;
                        f32 t5 = v15 - v18;
                        f32 t6 = __builtin_elementwise_fma(t3, t3, t4);
                        f32 t7 = __builtin_elementwise_fma(t5, t5, t6);
                        f32 m0;
                        f32 m1;
                        f32 m2;
                        f32 m3;
                        if (!(t7 < l0)) {
                            m0 = l0;
                            m1 = l1;
                            m2 = l2;
                            m3 = l3;
                        } else {
                            m0 = t7;
                            m1 = v17;
                            m2 = v16;
                            m3 = v18;
                        }
                        m6 = m0;
                        m7 = m1;
                        m8 = m2;
                        m11 = m3;
                    }
                    m12 = m6;
                    m13 = m7;
                    m14 = m8;
                    m15 = m11;
                }
                u64 t8 = (u64)(l5 - 0x10ull);
                if (l5 != 0x10ull) {
                    f32 nl0 = m12;
                    f32 nl1 = m13;
                    f32 nl2 = m14;
                    f32 nl3 = m15;
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;
                    u64 nl5 = t8;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m17 = m12;
                    m18 = m13;
                    m19 = m14;
                    m20 = m15;
                    break;
                }
            }
            m23 = m17;
            m24 = m18;
            m25 = m19;
            m26 = m20;
        }
        f32 v19 = At<f32>(frame, 0x0);
        f32 v20 = At<f32>(frame, 0x4);
        f32 v21 = At<f32>(frame, 0x8);
        f32 t9 = (r0 < m23) ? v20 : m24;
        f32 t10 = (r0 < m23) ? v19 : m25;
        At<f32>(a4, 0x1C) = t9;
        At<f32>(a4, 0xC) = t10;
        f32 t11 = (r0 < m23) ? v21 : m26;
        At<f32>(a4, 0x2C) = t11;
        m30 = t11;
        m31 = t9;
        m32 = v21;
    } else {
        m30 = f0;
        m31 = f1;
        m32 = f2;
    }
    return {m30, m31, m32};
}
