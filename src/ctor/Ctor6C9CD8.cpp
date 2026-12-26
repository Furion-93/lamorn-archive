// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 Fn_71006C9EAC(void*, u64) __asm__("Fn_71006C9EAC");
u64 FindEntity6C9F48(u64, void*) __asm__("_Z16FindEntity6C9F48RK8ParamSetP11EntityWorld");

struct Obj6C9CD8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x44];
    f32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    f32 mUnk68;  // 0x68
    u8 mPad6C[0xC];
    f32 mUnk78;  // 0x78
};

void Init6C9CD8(Obj6C9CD8* self, u8* a1, f32 f0);

// 0x71006C9CD8
void Init6C9CD8(Obj6C9CD8* self, u8* a1, f32 f0) {
    f32 v1 = At<f32>((u8*)self->mUnk08, 0x74);
    u8* t0 = (u8*)((u64)(a1) + 0x6F0178ull);
    u8* v2 = At<u8*>(t0, 0);
    u64 v3 = (u64)(s32)At<u32>(v2, 0x60);
    u64 m34;
    if ((u32)v3 == 0) {
        m34 = 1;
    } else {
        u64 v4 = At<u64>(v2, 0x68);
        u64 t1 = v4 + (v3 << 4);
        u64 m31;
        u64 l0 = v4;
        u64 l1 = v3 << 4;
        for (;;) {
            u8* v5 = At<u8*>(l0, 0);  // warm
            if (v5 == 0) {  // warm
                u64 t3 = l1 - 0x10ull;  // warm
                if (l1 != 0x10ull) {  // warm
                    u64 nl0 = (u64)l0 + 0x10;  // warm
                    u64 nl1 = t3;  // warm
                    l0 = nl0;  // warm
                    l1 = nl1;  // warm
                    continue;  // warm
                }
                m31 = 1;  // warm
                break;  // warm
            }
            u64 v6 = At<u64>(v5, 0x10);  // warm
            if (v6 != 0) {  // warm
                u64 m25;  // warm
                f32 l2 = f0;  // warm
                f32 l3 = 3.4028234663852886e+38f;  // warm
                u64 l4 = (u64)self;  // warm
                u64 l5 = 1;  // warm
                u64 l6 = l0;  // warm
                u64 l7 = (u64)v5 + 0x10;  // warm
                u64 l8 = v6;  // warm
                for (;;) {  // warm
                    u8* t4 = (u8*)((u64)((l8 != 0) ? (u64)((u64)l8 + 0x40) : l7));  // warm
                    u64 v7 = At<u64>(t4, 0);  // warm
                    u32 m7;  // warm
                    u64 m4;  // warm
                    u64 m5;  // warm
                    u64 m6;  // warm
                    if (v7 == 0) {  // warm
                        u32 m3;  // warm
                        u64 m0;  // warm
                        u64 m1;  // warm
                        u64 m2;  // warm
                        u64 l9 = l6;  // warm
                        for (;;) {  // warm
                            if ((u64)((u64)l9 + 0x10) == t1) {  // warm
                                m3 = 1;  // warm
                                m0 = t1;  // warm
                                m1 = l7;  // warm
                                m2 = 0;  // warm
                                break;  // warm
                            }
                            u8* v8 = At<u8*>(l9, 0x10);  // warm
                            if (v8 == 0) {  // warm
                                l9 = (u64)((u64)l9 + 0x10);  // warm
                                continue;  // warm
                            }
                            u64 v9 = At<u64>(v8, 0x10);  // warm
                            if (v9 != 0) {  // warm
                                m3 = 0;  // warm
                                m0 = (u64)((u64)l9 + 0x10);  // warm
                                m1 = (u64)((u64)v8 + 0x10);  // warm
                                m2 = v9;  // warm
                                break;  // warm
                            }
                            l9 = (u64)((u64)l9 + 0x10);  // warm
                        }
                        m7 = m3;  // warm
                        m4 = m0;  // warm
                        m5 = m1;  // warm
                        m6 = m2;  // warm
                    } else {
                        m7 = 0;  // warm
                        m4 = l6;  // warm
                        m5 = l7;  // warm
                        m6 = v7;  // warm
                    }
                    u32 t5 = At<u8>(l8, 0x1C) & 0xF8u;  // warm
                    f32 m20;  // warm
                    u64 m21;  // warm
                    u64 m22;  // warm
                    if (t5 != 0xD8u) {  // warm
                        m20 = l3;  // warm
                        m21 = l4;  // warm
                        m22 = l5;  // warm
                    } else {
                        u64 v11 = At<u64>(l8, 0x20);  // warm
                        u64 r0 = FindEntity6C9F48(v11, a1);  // warm
                        f32 m16;  // warm
                        u64 m17;  // warm
                        u64 m19;  // warm
                        if (r0 == 0) {  // warm
                            m16 = l3;  // warm
                            m17 = r0;  // warm
                            m19 = l5;  // warm
                        } else {
                            u32 v12 = At<u32>(r0, 0x18C);  // warm
                            f32 m12;  // warm
                            u64 m13;  // warm
                            u64 m15;  // warm
                            if (v12 != 1) {  // warm
                                m12 = l3;  // warm
                                m13 = r0;  // warm
                                m15 = l5;  // warm
                            } else {
                                u8* v13 = At<u8*>(v11, 0x38);  // warm
                                f32 t6 = self->mUnk60 - At<f32>(v13, 0x3C);  // warm
                                f32 t7 = self->mUnk68 - At<f32>(v13, 0x44);  // warm
                                [[gnu::nodebug]] f32 t8 = __builtin_elementwise_fma(t6, t6, 0.0f);  // warm
                                f32 t9 = __builtin_elementwise_fma(t7, t7, t8);  // warm
                                f32 m8;  // warm
                                u64 m9;  // warm
                                u64 m11;  // warm
                                if (!(t9 < l3)) {  // warm
                                    m8 = l3;  // warm
                                    m9 = r0;  // warm
                                    m11 = l5;  // warm
                                } else {
                                    u64 r1 = Fn_71006C9EAC((u8*)self + 0x60, v11);  // warm
                                    m8 = t9;  // warm
                                    m9 = r1;  // warm
                                    m11 = (u64)(u32)r1;  // warm
                                }
                                m12 = m8;  // warm
                                m13 = m9;  // warm
                                m15 = m11;  // warm
                            }
                            m16 = m12;  // warm
                            m17 = m13;  // warm
                            m19 = m15;  // warm
                        }
                        m20 = m16;  // warm
                        m21 = m17;  // warm
                        m22 = m19;  // warm
                    }
                    if (m7 != 0) {  // warm
                        m25 = m22;  // warm
                        break;  // warm
                    }
                    l3 = m20;  // warm
                    l4 = m21;  // warm
                    l5 = m22;  // warm
                    l6 = m4;  // warm
                    l7 = m5;  // warm
                    l8 = m6;  // warm
                }
                m31 = m25;  // warm
                break;  // warm
            }
            u64 t10 = l1 - 0x10ull;  // warm
            if (l1 == 0x10ull) {  // warm
                m31 = 1;  // warm
                break;  // warm
            }
            u64 nl0 = (u64)l0 + 0x10;  // warm
            u64 nl1 = t10;  // warm
            l0 = nl0;  // warm
            l1 = nl1;  // warm
        }
        m34 = m31;
    }
    u8* t12 = (u8*)((u64)((u64)a1 + (((u64)self->mUnk18 & 0x1FFFFull) << 4)));
    u8* t13 = (u8*)((u64)(t12) + 0x570160ull);
    u64 v19 = At<u64>(t13, 0);
    u64 v21 = (u64)VtableEntry(v19, 0x10);
    ((void (*)(u64, f32, f32, f32, f32))v21)(v19, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
    u64 r3 = Fn_71006C9EAC((u8*)self + 0x60, At<u64>(v19, 0x20));
    f32 m35 = ((u32)m34 & 1) != ((u32)r3 & 1) ? At<f32>((u8*)self->mUnk08, 0x78) : v1;
    self->mUnk78 = m35;
}
