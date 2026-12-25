// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEA70[] __asm__("g_71013BEA70") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71001ECDC4(u64, u64, u32, f32, f32, f32, f32) __asm__("Fn_71001ECDC4");
f32 Fn_7100253504(void*, u64, f32, f32, f32, f32) __asm__("Fn_7100253504");
u64 Fn_710038C370(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710038C370");

struct ObjCBD134 {
    u8 mPad0[0x1198];
    u64 mUnk1198;  // 0x1198
    u32 mUnk11A0;  // 0x11A0
    u8 mPad11A4[0x4];
    u64 mUnk11A8;  // 0x11A8
    u32 mUnk11B0;  // 0x11B0
    u8 mPad11B4[0x10];
    f32 mUnk11C4;  // 0x11C4
};

u64 Fn_7100CBD134(ObjCBD134* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100CBD134");

// 0x7100CBD134
u64 Fn_7100CBD134(ObjCBD134* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    void* m38;
    u64 m34;
    if ((u32)a2 != 0x1u) {
        u64 t0 = (u64)((u64)(u64)self + 0x11A4ull);
        if ((u32)a2 == 0x2u) {
            At<u8>((void*)t0, 0x3D) = 0x0;  // warm 300
            At<u8>((void*)t0, 0x10) = 0x0;  // warm 300
            At<u8>((void*)t0, 0x30) = 0x0;  // warm 300
            goto tail1;  // warm 300
        } else {
            void* m18;
            u64 m14;
            if ((u32)a2 != 0) {
                m18 = self;
                m14 = (u64)(u64)self;
            } else {
                At<u8>((void*)t0, 0x3D) = 0x1;
                u64 r0 = Fn_710038C370(self, a1, f0, f1, f2, f3, f4, f5, f6, f7);
                u32 v0 = (u32)At<u8>((void*)t0, 0x0);
                u32 m1;
                void* m0;
                void* m3;
                if (!(v0 != 0)) {
                    m1 = v0;
                    m0 = self;
                    goto tail2;
                }
                {
                    u64 v1 = self->mUnk1198;
                    self->mUnk11A8 = v1;
                    u32 v2 = (u32)At<u8>((void*)t0, 0x10);
                    u32 v3 = self->mUnk11A0;
                    self->mUnk11B0 = v3;
                    if (!(v2 != 0)) {
                        m1 = 0x1;
                        m0 = self;
                        goto tail2;
                    }
                    m3 = self;
                    goto tail3;
                }
                tail2:;
                {
                    At<u8>((void*)t0, 0x10) = (u8)m1;
                    m3 = m0;
                }
                tail3:;
                u64 v4 = At<u64>((void*)m3, 0x20);
                At<u32>((void*)m3, 0x11E4) = 0x1;
                u64 v5 = At<u64>((void*)v4, 0x38);
                u32 v6 = At<u32>((void*)v5, 0x44);
                u64 v7 = At<u64>((void*)v5, 0x3C);
                At<u64>((void*)m3, 0x11C8) = v7;
                u32 v8 = (u32)At<u8>((void*)t0, 0x30);
                At<u32>((void*)m3, 0x11D0) = v6;
                if (!(v8 != 0)) {
                    At<u8>((void*)t0, 0x30) = 0x1;
                }
                m18 = m3;
                m14 = r0;
            }
            m38 = m18;
            m34 = m14;
            goto tail0;
        }
        tail1:;
        {
            return (u64)(u64)self;
        }
    } else {
        f32 v9 = self->mUnk11C4;
        f32 t1 = v9 + f0;
        self->mUnk11C4 = t1;
        m38 = self;
        m34 = (u64)(u64)self;
        goto tail0;
    }
    tail0:;
    {
        u64 v10 = At<u64>((void*)m38, 0x20);
        u64 v11 = At<u64>((void*)v10, 0xF0);
        u64 v12 = (u64)(s32)At<u32>((void*)v10, 0xE8);
        u64 m49;
        u64 m56;
        if ((u32)v12 == 0) {
            m49 = v11;
            goto tail6;
        }
        {
            u64 t2 = (u64)(v12 << 2);
            u64 l0 = v11;
            u64 l1 = t2;
            for (;;) {
                u32 v13 = At<u32>((void*)l0, 0x0);
                if (v13 == 0xE7D5ED8Bu) {
                    m49 = l0;
                    goto tail6;
                } else {
                    u64 t3 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t3;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m56 = (u64)(u64)G_71013CE3C0;
            goto tail7;
        }
        tail6:;
        {
            u64 t4 = (u64)&((f32*)(v11))[v12];
            u64 m52;
            if ((u8*)m49 == (u8*)t4) {
                m52 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v14 = At<u64>((void*)v10, 0xB0);
                u64 t5 = (u64)(m49 - v11);
                u64 t6 = (u64)(v14 + t5);
                m52 = t6;
            }
            m56 = m52;
        }
        tail7:;
        u32 v15 = At<u32>((void*)m56, 0x0);
        u64 m66;
        if ((u32)(v15 + 0x1u) == 0) {
            m66 = m34;
            goto tail8;
        } else {
            u64 t7 = (u64)((u64)v15 & 0x1FFFFull);
            u64 t8 = (u64)((Stride<16>*)(u64)a1 + t7);
            u64 t9 = (u64)((u8*)t8) + 0x570160ull;
            u64 v16 = At<u64>((void*)t9, 0x0);
            if (v16 == 0) {
                m66 = m34;
                goto tail8;
            } else {
                u32 v17 = At<u32>((void*)v16, 0x18);
                if (v17 != v15) {
                    m66 = m34;
                    goto tail8;
                } else {
                    u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
                    u32 t10 = (u32)(v18 & 0x6u);
                    if (t10 != 0x2u) {
                        m66 = m34;
                        goto tail8;
                    } else {
                        u64 v19 = At<u64>((void*)v16, 0x0);
                        u64 v20 = At<u64>((void*)v19, 0x10);
                        u64 r1 = ((u64 (*)(u64, f32))v20)(v16, JUNK_S(0));
                        if ((u32)r1 != 0xE7D5ED8Bu) {
                            m66 = r1;
                            goto tail8;
                        } else {
                            u64 v21 = At<u64>((void*)v16, 0x208);
                            f32 r2 = Fn_7100253504(m38, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                            f32 v22 = At<f32>(G_71013BEA70, 0);
                            u64 v23 = At<u64>((void*)v21, 0x0);
                            f32 t11 = r2 * -0.5f;
                            At<u32>((void*)v23, 0x658) = 0x0;
                            At<u8>((void*)v23, 0x7B5) = 0x1;
                            f32 t12 = t11 * v22;
                            At<f32>((void*)v23, 0x654) = t12;
                            return Fn_71001ECDC4(v21, a1, (u64)(u32)a2, f0, -0.5f, v22, t11);
                        }
                    }
                }
            }
        }
        tail8:;
        {
            return m66;
        }
    }
}
