// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

u64 Fn_71005E4AFC(void*, u64) __asm__("Fn_71005E4AFC");
Result Fn_710102C1C4(u64) __asm__("Fn_710102C1C4");

struct Obj11F0530 {
    u8 mData[1];
};

u64 Init11F0530(Obj11F0530* self, u8* a1, u8* a2, u8* a3);

// 0x71011F0530
u64 Init11F0530(Obj11F0530* self, u8* a1, u8* a2, u8* a3) {
    alignas(4) u8 loc4[0x1C];
    u64 m58;
    if ((u64)(u64)self == 0) {
        m58 = (u64)(u64)self;
    } else {
        u64 r0 = Fn_71005E4AFC((u8*)self + 0x38, 0x3);
        u32 v0 = At<u32>((void*)r0, 0x0);
        u32 m53;
        if (v0 == 0) {
            m53 = 0x0;
        } else {
            u64 v1 = At<u64>((void*)r0, 0x8);
            u64 m45;
            void* m44;
            f32 m41;
            f32 l0 = 0.0f;
            f32 l1 = 3.4028234663852886e+38f;
            u64 l2 = 0x0;
            u64 l3 = v1;
            u64 l4 = (u64)v0;
            u64 l5 = v1;
            for (;;) {  // warm
                u64 v2 = At<u64>((void*)l3, 0x0);  // warm
                u64 m40;  // warm
                u64 m39;  // warm
                f32 m35;  // warm
                f32 m36;  // warm
                u64 m38;  // warm
                void* m37;  // warm
                if (v2 == 0) {  // warm
                    m40 = l5;  // warm
                    m39 = l4;  // warm
                    m35 = l0;  // warm
                    m36 = l1;  // warm
                    m38 = l2;  // warm
                    m37 = a1;  // warm
                } else {
                    u64 v3 = At<u64>((void*)v2, 0x10);  // warm
                    u64 m34;  // warm
                    u64 m33;  // warm
                    f32 m28;  // warm
                    f32 m29;  // warm
                    u64 m32;  // warm
                    void* m30;  // warm
                    if (v3 == 0) {  // warm
                        m34 = l5;  // warm
                        m33 = l4;  // warm
                        m28 = l0;  // warm
                        m29 = l1;  // warm
                        m32 = l2;  // warm
                        m30 = a1;  // warm
                    } else {
                        f32 m22;  // warm
                        f32 m23;  // warm
                        u64 m26;  // warm
                        void* m24;  // warm
                        f32 l6 = l0;  // warm
                        f32 l7 = l1;  // warm
                        u64 l8 = v3;  // warm
                        u64 l9 = l2;  // warm
                        for (;;) {  // warm
                            u32 v4 = (u32)At<u8>((void*)l8, 0x1C);  // warm
                            u32 t0 = (u32)(v4 & 0xF8u);  // warm
                            f32 m17;  // warm
                            f32 m18;  // warm
                            u64 m20;  // warm
                            void* m19;  // warm
                            if (t0 != 0xD8u) {  // warm
                                m17 = l6;  // warm
                                m18 = l7;  // warm
                                m20 = l9;  // warm
                                m19 = a1;  // warm
                            } else {
                                new ((loc4 + 0x0)) Result(Fn_710102C1C4(l8));  // warm
                                u32 v5 = (u32)At<u8>(loc4, 0x18);  // warm
                                f32 m13;  // warm
                                f32 m14;  // warm
                                u64 m16;  // warm
                                void* m15;  // warm
                                if (v5 == 0) {  // warm
                                    m13 = l6;  // warm
                                    m14 = l7;  // warm
                                    m16 = l9;  // warm
                                    m15 = a1;  // warm
                                } else {
                                    f32 v6 = At<f32>(a1, 0x0);  // warm
                                    f32 v7 = At<f32>(loc4, 0x0);  // warm
                                    f32 m10;  // warm
                                    f32 m11;  // warm
                                    u64 m12;  // warm
                                    if (v6 < v7) {  // warm
                                        m10 = l6;  // warm
                                        m11 = l7;  // warm
                                        m12 = l9;  // warm
                                    } else {
                                        f32 v8 = At<f32>(loc4, 0xC);  // warm
                                        f32 m5;  // warm
                                        f32 m6;  // warm
                                        u64 m7;  // warm
                                        if (v6 > v8) {  // warm
                                            m5 = l6;  // warm
                                            m6 = l7;  // warm
                                            m7 = l9;  // warm
                                        } else {
                                            f32 v9 = At<f32>(loc4, 0x10);  // warm
                                            f32 v10 = At<f32>(a1, 0x4);  // warm
                                            f32 t1 = __builtin_fabsf(v9 - v10);  // warm
                                            f32 m0;  // warm
                                            f32 m1;  // warm
                                            u64 m2;  // warm
                                            if (!(t1 < l7)) {  // warm
                                                m0 = l6;  // warm
                                                m1 = l7;  // warm
                                                m2 = l9;  // warm
                                            } else {
                                                m0 = v9;  // warm
                                                m1 = t1;  // warm
                                                m2 = l8;  // warm
                                            }
                                            m5 = m0;  // warm
                                            m6 = m1;  // warm
                                            m7 = m2;  // warm
                                        }
                                        m10 = m5;  // warm
                                        m11 = m6;  // warm
                                        m12 = m7;  // warm
                                    }
                                    m13 = m10;  // warm
                                    m14 = m11;  // warm
                                    m16 = m12;  // warm
                                    m15 = a1;  // warm
                                }
                                m17 = m13;  // warm
                                m18 = m14;  // warm
                                m20 = m16;  // warm
                                m19 = m15;  // warm
                            }
                            u64 v11 = At<u64>((void*)l8, 0x128);  // warm
                            if (v11 != 0) {  // warm
                                f32 nl6 = m17;  // warm
                                f32 nl7 = m18;  // warm
                                u64 nl8 = v11;  // warm
                                u64 nl9 = m20;  // warm
                                l6 = nl6;  // warm
                                l7 = nl7;  // warm
                                l8 = nl8;  // warm
                                l9 = nl9;  // warm
                                continue;  // warm
                            } else {
                                m22 = m17;  // warm
                                m23 = m18;  // warm
                                m26 = m20;  // warm
                                m24 = m19;  // warm
                                break;  // warm
                            }
                        }
                        u64 v12 = At<u64>((void*)r0, 0x8);  // warm
                        u32 v13 = At<u32>((void*)r0, 0x0);  // warm
                        m34 = v12;  // warm
                        m33 = (u64)v13;  // warm
                        m28 = m22;  // warm
                        m29 = m23;  // warm
                        m32 = m26;  // warm
                        m30 = m24;  // warm
                    }
                    m40 = m34;  // warm
                    m39 = m33;  // warm
                    m35 = m28;  // warm
                    m36 = m29;  // warm
                    m38 = m32;  // warm
                    m37 = m30;  // warm
                }
                u64 t2 = (u64)(m40 + ((u64)(s32)(u32)m39 << 4));  // warm
                if ((u64)(u64)((u8*)l3 + 0x10) != t2) {  // warm
                    f32 nl0 = m35;  // cold
                    f32 nl1 = m36;  // cold
                    u64 nl2 = m38;  // cold
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;  // cold
                    u64 nl4 = m39;  // cold
                    u64 nl5 = m40;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    l3 = nl3;  // cold
                    l4 = nl4;  // cold
                    l5 = nl5;  // cold
                    continue;  // cold
                } else {
                    m45 = m38;  // warm
                    m44 = m37;  // warm
                    m41 = m35;  // warm
                    break;  // warm
                }
            }
            u32 m48;
            if (m45 == 0) {
                m48 = 0x0;
            } else {
                f32 v14 = At<f32>((void*)m44, 0x0);
                At<f32>(a2, 0x4) = m41;
                At<f32>(a2, 0x0) = v14;
                f32 v15 = At<f32>((void*)m44, 0x8);
                At<f32>(a2, 0x8) = v15;
                u64 v16 = At<u64>((void*)m45, 0x30);
                u64 v17 = At<u64>((void*)v16, 0x60);
                u64 v18 = At<u64>((void*)v16, 0x68);
                At<u64>(a3, 0x0) = v17;
                At<u64>(a3, 0x8) = v18;
                m48 = 0x1;
            }
            m53 = m48;
        }
        m58 = (u64)m53;
    }
    return m58;
}
