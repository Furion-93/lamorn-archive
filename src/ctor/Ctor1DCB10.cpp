// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000931D0(u64, u64, void*, void*) __asm__("Fn_71000931D0");
u64 Fn_71000F43E0(void*, u64, u64) __asm__("Fn_71000F43E0");

struct Obj1DCB10 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

Floats3f Fn_71001DCB10(Obj1DCB10* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_71001DCB10");

// 0x71001DCB10
Floats3f Fn_71001DCB10(Obj1DCB10* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x10];
    u64 v0 = (u64)(s32)At<u32>(a1, 0x0);
    f32 m27;
    f32 m29;
    f32 m28;
    if ((u32)v0 == 0) {
        m27 = 0.0f;
        m29 = 0.0f;
        m28 = 0.0f;
    } else {
        f32 v1 = self->mUnk00;
        f32 v2 = self->mUnk04;
        f32 v3 = self->mUnk08;
        u64 v4 = At<u64>(a1, 0x30);
        u64 t0 = (u64)(v0 << 4);
        f32 m19;
        f32 m22;
        f32 m21;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u8* l3 = (u8*)(v4);
        u8* e2 = (u8*)((u64)(l3 + (t0)));
        for (;;) {
            u64 v5 = At<u64>(l3, 0x0);
            u64 r0 = Fn_71000F43E0(self, v5, a2);
            if ((((u32)r0 >> 0) & 1) != 0) {
                m19 = v1;  // cold
                m22 = v2;  // cold
                m21 = v3;  // cold
                break;
            } else {
                u8* nl3 = l3 + 0x10;
                if (nl3 != e2) {
                    u64 nl1 = r0;
                    l1 = nl1;
                    l3 = nl3;
                    continue;
                } else {
                    u64 v6 = (u64)(s32)At<u32>(a1, 0x0);
                    if ((u32)v6 == 0) {
                        m19 = 0.0f;
                        m22 = 0.0f;
                        m21 = 0.0f;
                        break;
                    } else {
                        u64 t2 = (u64)(v6 << 4);
                        u64 v7 = At<u64>(a1, 0x30);
                        f32 m13;
                        f32 m16;
                        f32 m15;
                        f32 l4 = 0.0f;
                        f32 l5 = 3.4028234663852886e+38f;
                        f32 l6 = 0.0f;
                        f32 l7 = 0.0f;
                        u64 l8 = v7;
                        u64 l9 = t2;
                        for (;;) {  // warm
                            u64 nl8 = (u64)((u64)l8 + 0x10);  // warm 10
                            u64 v8 = At<u64>((void*)l8, 0x0);  // warm 10
                            f32 m8;  // warm 10
                            f32 m9;  // warm 10
                            f32 m10;  // warm 10
                            f32 m11;  // warm 10
                            if (v8 == 0) {  // warm 10
                                m8 = l4;  // warm 10
                                m9 = l5;  // warm 10
                                m10 = l6;  // warm 10
                                m11 = l7;  // warm 10
                            } else {
                                At<u32>(frame, 0x8) = 0x0;  // warm 10
                                At<u64>(frame, 0x0) = 0x0;  // warm 10
                                u64 r1 = Fn_71000931D0(a2, v8, self, (frame + 0x0));  // warm 10
                                f32 m4;  // warm 10
                                f32 m5;  // warm 10
                                f32 m6;  // warm 10
                                f32 m7;  // warm 10
                                if ((((u32)r1 >> 0) & 1) == 0) {  // warm 10
                                    m4 = l4;  // warm 10
                                    m5 = l5;  // warm 10
                                    m6 = l6;  // warm 10
                                    m7 = l7;  // warm 10
                                } else {
                                    f32 v9 = self->mUnk00;  // warm 10
                                    f32 v10 = self->mUnk04;  // warm 10
                                    f32 v11 = self->mUnk08;  // warm 10
                                    f32 v12 = At<f32>(frame, 0x0);  // warm 10
                                    f32 v13 = At<f32>(frame, 0x4);  // warm 10
                                    f32 t3 = v10 - v13;  // warm 10
                                    f32 t4 = v9 - v12;  // warm 10
                                    f32 v14 = At<f32>(frame, 0x8);  // warm 10
                                    f32 t5 = t3 * t3;  // warm 10
                                    f32 t6 = v11 - v14;  // warm 10
                                    f32 t7 = __builtin_elementwise_fma(t4, t4, t5);  // warm 10
                                    f32 t8 = __builtin_elementwise_fma(t6, t6, t7);  // warm 10
                                    f32 m0;  // warm 10
                                    f32 m1;  // warm 10
                                    f32 m2;  // warm 10
                                    f32 m3;  // warm 10
                                    if (!(t8 < l5)) {  // warm 10
                                        m0 = l4;  // warm 10
                                        m1 = l5;  // warm 10
                                        m2 = l6;  // warm 10
                                        m3 = l7;  // warm 10
                                    } else {
                                        m0 = v12;  // warm 10
                                        m1 = t8;  // warm 10
                                        m2 = v14;  // warm 10
                                        m3 = v13;  // warm 10
                                    }
                                    m4 = m0;  // warm 10
                                    m5 = m1;  // warm 10
                                    m6 = m2;  // warm 10
                                    m7 = m3;  // warm 10
                                }
                                m8 = m4;  // warm 10
                                m9 = m5;  // warm 10
                                m10 = m6;  // warm 10
                                m11 = m7;  // warm 10
                            }
                            u64 t9 = (u64)(l9 - 0x10ull);  // warm 10
                            if (l9 != 0x10ull) {  // warm 10
                                f32 nl4 = m8;  // warm 10
                                f32 nl5 = m9;  // warm 10
                                f32 nl6 = m10;  // warm 10
                                f32 nl7 = m11;  // warm 10
                                u64 nl9 = t9;  // warm 10
                                l4 = nl4;  // warm 10
                                l5 = nl5;  // warm 10
                                l6 = nl6;  // warm 10
                                l7 = nl7;  // warm 10
                                l8 = nl8;  // warm 10
                                l9 = nl9;  // warm 10
                                continue;  // warm 10
                            } else {
                                m13 = m8;  // warm 10
                                m16 = m11;  // warm 10
                                m15 = m10;  // warm 10
                                break;  // warm 10
                            }
                        }
                        m19 = m13;
                        m22 = m16;
                        m21 = m15;
                        break;
                    }
                }
            }
        }
        m27 = m19;
        m29 = m22;
        m28 = m21;
    }
    return {m27, m29, m28};
}
