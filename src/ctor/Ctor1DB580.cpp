// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710017316C(void*) __asm__("Fn_710017316C");

struct Obj1DB580 {
    u8 mPad0[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

Floats3f Fn_71001DB580(Obj1DB580* self, u8* a1, u32 a2, f32 f0) __asm__("Fn_71001DB580");

// 0x71001DB580
Floats3f Fn_71001DB580(Obj1DB580* self, u8* a1, u32 a2, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = At<u64>(a1, 0x38);
    f32 v1 = At<f32>((void*)v0, 0x44);
    f32 v2 = At<f32>((void*)v0, 0x3C);
    f32 v3 = At<f32>((void*)v0, 0x40);
    f32 m183;
    f32 m184;
    f32 m175;
    u64 m185;
    if ((u32)a2 <= 0x1u) {
        u64 v4 = At<u64>(a1, 0xF0);
        u64 v5 = (u64)(s32)At<u32>(a1, 0xE8);
        u64 m3;
        u64 m10;
        if ((u32)v5 == 0) {
            m3 = v4;
            goto tail0;
        }
        {
            u64 t0 = (u64)(v5 << 2);
            u64 l0 = v4;
            u64 l1 = t0;
            for (;;) {
                u32 v6 = At<u32>((void*)l0, 0x0);
                if (v6 == 0x21C57D2Bu) {
                    m3 = l0;
                    goto tail0;
                } else {
                    u64 t1 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t1;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m10 = (u64)(u64)G_71013CE3C0;
            goto tail1;
        }
        tail0:;
        {
            u64 t2 = (u64)&((f32*)(v4))[v5];
            u64 m7;
            if (m3 == t2) {
                m7 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v7 = At<u64>(a1, 0xB0);
                u64 t3 = (u64)(m3 - v4);
                u64 t4 = (u64)(v7 + t3);
                m7 = t4;
            }
            m10 = m7;
        }
        tail1:;
        u32 v8 = At<u32>((void*)m10, 0x0);
        u32 m36;
        u64 m134;
        f32 m127;
        f32 m128;
        f64 m125;
        f64 m124;
        f64 m126;
        f32 m140;
        f32 m136;
        f32 m138;
        f32 m154;
        f32 m155;
        f32 m148;
        u64 m132;
        u64 m143;
        u64 m156;
        if (!((u32)(v8 + 0x1u) == 0)) {
            m36 = v8;
            goto tail2;
        }
        {
            u64 v9 = At<u64>(a1, 0xD0);
            u64 v10 = (u64)(s32)At<u32>(a1, 0xC8);
            u64 m20;
            u64 m26;
            if ((u32)v10 == 0) {
                m20 = v9;
                goto tail5;
            }
            {
                u64 t5 = (u64)(v10 << 2);
                u64 l2 = v9;
                u64 l3 = t5;
                for (;;) {
                    u32 v11 = At<u32>((void*)l2, 0x0);
                    if (v11 == 0xFBBDACDu) {
                        m20 = l2;
                        goto tail5;
                    } else {
                        u64 t6 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            u64 nl3 = t6;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m26 = (u64)(u64)G_71013CE3C0;
                goto tail6;
            }
            tail5:;
            {
                u64 t7 = (u64)&((f32*)(v9))[v10];
                u64 m23;
                if (m20 != t7) {
                    u64 v12 = At<u64>(a1, 0xB0);
                    u64 t8 = (u64)(m20 - v9);
                    u64 t9 = (u64)(v12 + t8);
                    m23 = t9;
                } else {
                    m23 = (u64)(u64)G_71013CE3C0;
                }
                m26 = m23;
            }
            tail6:;
            u32 v13 = At<u32>((void*)m26, 0x0);
            if ((u32)(v13 + 0x1u) != 0) {
                m36 = v13;
                goto tail2;
            }
            m154 = v2;
            m155 = v3;
            m148 = v1;
            m156 = (u64)(u64)self;
            goto tail7;
        }
        tail2:;
        {
            u32 t10 = (u32)(m36 & 0x1FFFFu);
            u64 t11 = (u64)((u64)(u64)self + ((u64)(u32)t10 << 4));
            u64 t12 = (u64)((u8*)t11) + 0x570160ull;
            u64 v14 = At<u64>((void*)t12, 0x0);
            u64 m109;
            if (v14 == 0) {
                m109 = (u64)(u64)self;
            } else {
                u32 v15 = At<u32>((void*)v14, 0x18);
                u64 m86;
                if (v15 != m36) {
                    m86 = (u64)(u64)self;
                } else {
                    u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
                    u32 t13 = (u32)(v16 & 0x6u);
                    u64 m63;
                    if (t13 != 0x2u) {
                        m63 = (u64)(u64)self;
                    } else {
                        u64 v17 = At<u64>((void*)v14, 0x0);
                        u64 v18 = At<u64>((void*)v17, 0x18);
                        u64 r0 = ((u64 (*)(u64))v18)(v14);
                        u64 m53;
                        if ((u32)r0 != 0xFBBDACDu) {
                            m53 = r0;
                        } else {
                            u64 v19 = At<u64>((void*)v14, 0x0);
                            u64 v20 = At<u64>((void*)v19, 0x80);
                            u64 r1 = ((u64 (*)(u64, void*))v20)(v14, self);
                            if (!(r1 == 0)) {
                                f64 v21 = At<f64>((void*)r1, 0x28);
                                f64 v22 = At<f64>((void*)r1, 0x30);
                                f64 v23 = At<f64>((void*)r1, 0x120);
                                f64 v24 = At<f64>((void*)r1, 0x128);
                                f64 v25 = At<f64>((void*)r1, 0x38);
                                f64 t14 = v21 - v23;
                                f64 v26 = At<f64>((void*)r1, 0x130);
                                f64 t15 = v25 - v26;
                                u64 v27 = self->mUnk6F02B8;
                                f32 t16 = (f32)t14;
                                f64 v28 = At<f64>((void*)r1, 0x50);
                                f64 v29 = At<f64>((void*)r1, 0x58);
                                f32 t17 = (f32)t15;
                                f64 t18 = v28 - v23;
                                f64 v30 = At<f64>((void*)r1, 0x60);
                                f64 t19 = v30 - v26;
                                f32 t20 = (f32)t18;
                                f32 t21 = (f32)t19;
                                f32 t22 = t16 - t20;
                                f32 t23 = t17 - t21;
                                u64 m48;
                                f32 m41;
                                f32 m42;
                                f64 m39;
                                f64 m38;
                                f64 m40;
                                u64 m46;
                                if (v27 == 0) {
                                    At<f64>(frame, 0x20) = v29;
                                    At<f64>(frame, 0x28) = v22;
                                    At<f64>(frame, 0x10) = v24;
                                    At<f32>(frame, 0xC) = t22;
                                    At<f32>(frame, 0x1C) = t23;
                                    u64 r2 = Fn_710017316C(self);
                                    f32 v31 = At<f32>(frame, 0x1C);
                                    f32 v32 = At<f32>(frame, 0xC);
                                    f64 v33 = At<f64>(frame, 0x10);
                                    f64 v34 = At<f64>(frame, 0x20);
                                    f64 v35 = At<f64>(frame, 0x28);
                                    u64 v36 = self->mUnk6F02B8;
                                    m48 = v36;
                                    m41 = v32;
                                    m42 = v31;
                                    m39 = v35;
                                    m38 = v33;
                                    m40 = v34;
                                    m46 = r2;
                                } else {
                                    m48 = v27;
                                    m41 = t22;
                                    m42 = t23;
                                    m39 = v22;
                                    m38 = v24;
                                    m40 = v29;
                                    m46 = r1;
                                }
                                m134 = m48;
                                m127 = m41;
                                m128 = m42;
                                m125 = m39;
                                m124 = m38;
                                m126 = m40;
                                m132 = m46;
                                goto tail3;
                            }
                            m53 = r1;
                        }
                        m63 = m53;
                    }
                    m86 = m63;
                }
                m109 = m86;
            }
            m154 = v2;
            m155 = v3;
            m148 = v1;
            m156 = m109;
            goto tail7;
        }
        tail3:;
        {
            f32 v37 = At<f32>((void*)m134, 0x0);
            f32 t24 = 1.0f / v37;
            f32 t25 = m127 * t24;
            f32 t26 = m128 * t24;
            f32 m135;
            if ((u32)a2 == 0x1u) {
                m135 = 0.0f;
            } else {
                f64 t27 = m125 - m124;
                f64 t28 = m126 - m124;
                f32 t29 = (f32)t27;
                f32 t30 = (f32)t28;
                f32 t31 = t29 - t30;
                f32 t32 = t31 * t24;
                m135 = t32;
            }
            m140 = t25;
            m136 = m135;
            m138 = t26;
            m143 = m132;
            goto tail4;
        }
        tail4:;
        {
            f32 t33 = m140 * f0;
            f32 t34 = m136 * f0;
            f32 t35 = m138 * f0;
            f32 t36 = v2 + t33;
            f32 t37 = v3 + t34;
            f32 t38 = v1 + t35;
            m154 = t36;
            m155 = t37;
            m148 = t38;
            m156 = m143;
            goto tail7;
        }
        tail7:;
        m183 = m154;
        m184 = m155;
        m175 = m148;
        m185 = m156;
    } else {
        m183 = v2;
        m184 = v3;
        m175 = v1;
        m185 = (u64)(u64)self;
    }
    return {m183, m184, m175};
}
