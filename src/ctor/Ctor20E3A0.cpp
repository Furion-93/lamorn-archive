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
void Fn_710017316C(void*, u64) __asm__("Fn_710017316C");
u64 Fn_710020EC60(u64) __asm__("Fn_710020EC60");
u64 Fn_7100220BCC(void*, void*, u32) __asm__("Fn_7100220BCC");

// a result built where the caller says (x8)
struct RetC {
    u8 mData[0x14];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

struct Obj20E3A0 {
    u8 mPad0[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

Floats3f Fn_710020E3A0(Obj20E3A0* self, u8* a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_710020E3A0");

// 0x710020E3A0
Floats3f Fn_710020E3A0(Obj20E3A0* self, u8* a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x40];
    u64 v0 = At<u64>(a1, 0x38);
    u64 v1 = At<u64>(a1, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m3;
    u64 m11;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x21C57D2Bu) {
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
        m11 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m8;
        if (m3 == t2) {
            m8 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>(a1, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m8 = t4;
        }
        m11 = m8;
    }
    tail1:;
    f32 v5 = At<f32>((void*)v0, 0x3C);
    f32 v6 = At<f32>((void*)v0, 0x40);
    f32 v7 = At<f32>((void*)v0, 0x44);
    u32 v8 = At<u32>((void*)m11, 0x0);
    u32 m139;
    void* m318;
    f32 m300;
    f32 m308;
    f32 m307;
    f32 m297;
    f32 m299;
    f32 m298;
    if (!((u32)(v8 + 0x1u) == 0)) {
        m139 = v8;
        goto tail2;
    }
    {
        u64 v9 = At<u64>(a1, 0xD0);
        u64 v10 = (u64)(s32)At<u32>(a1, 0xC8);
        u64 m20;
        u64 m26;
        if ((u32)v10 == 0) {
            m20 = v9;
            goto tail3;
        }
        {
            u64 t5 = (u64)(v10 << 2);
            u64 l2 = v9;
            u64 l3 = t5;
            for (;;) {
                u32 v11 = At<u32>((void*)l2, 0x0);
                if (v11 == 0xFBBDACDu) {
                    m20 = l2;
                    goto tail3;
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
            goto tail4;
        }
        tail3:;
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
        tail4:;
        u32 v13 = At<u32>((void*)m26, 0x0);
        f32 m110;
        f32 m117;
        f32 m109;
        if ((u32)(v13 + 0x1u) != 0) {
            m139 = v13;
            goto tail2;
        } else {
            goto tail5;
        }
        tail5:;
        {
            u64 v14 = At<u64>(a1, 0xD0);
            u64 v15 = (u64)(s32)At<u32>(a1, 0xC8);
            u64 m35;
            u64 m42;
            if ((u32)v15 == 0) {
                m35 = v14;
                goto tail7;
            }
            {
                u64 t10 = (u64)(v15 << 2);
                u64 l4 = v14;
                u64 l5 = t10;
                for (;;) {
                    u32 v16 = At<u32>((void*)l4, 0x0);
                    if (v16 == 0xD54E9E4Fu) {
                        m35 = l4;
                        goto tail7;
                    } else {
                        u64 t11 = (u64)(l5 - 0x4ull);
                        if (l5 != 0x4ull) {
                            u64 nl4 = (u64)((u64)l4 + 0x4);
                            u64 nl5 = t11;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m42 = (u64)(u64)G_71013CE3C0;
                goto tail8;
            }
            tail7:;
            {
                u64 t12 = (u64)&((f32*)(v14))[v15];
                u64 m39;
                if (m35 != t12) {
                    u64 v17 = At<u64>(a1, 0xB0);
                    u64 t13 = (u64)(m35 - v14);
                    u64 t14 = (u64)(v17 + t13);
                    m39 = t14;
                } else {
                    m39 = (u64)(u64)G_71013CE3C0;
                }
                m42 = m39;
            }
            tail8:;
            u32 v18 = At<u32>((void*)m42, 0x0);
            f32 m82;
            f32 m89;
            f32 m81;
            if ((u32)(v18 + 0x1u) == 0) {
                goto tail9;
            }
            {
                u64 t15 = (u64)((u64)v18 & 0x1FFFFull);
                u64 t16 = (u64)((u64)(u64)self + (t15 << 4));
                u64 t17 = (u64)((u8*)t16) + 0x570160ull;
                u64 v19 = At<u64>((void*)t17, 0x0);
                u64 m51;
                if (v19 == 0) {
                    goto tail10;
                }
                {
                    u32 v20 = At<u32>((void*)v19, 0x18);
                    if (v20 != v18) {
                        goto tail10;
                    }
                    u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
                    u32 t18 = (u32)(v21 & 0x6u);
                    if (t18 != 0x2u) {
                        goto tail10;
                    }
                    m51 = v19;
                    goto tail12;
                }
                tail10:;
                {
                    m51 = 0x0;
                }
                tail12:;
                u64 r0 = Fn_710020EC60(m51);
                if (r0 == 0) {
                    goto tail9;
                }
                u64 v22 = At<u64>((void*)r0, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x10);
                u32 r1 = ((u32 (*)(u64))v23)(r0);
                if (r1 != 0xD54E9E4Fu) {
                    goto tail9;
                }
                u32 v24 = (u32)At<u8>((void*)r0, 0x1C);
                u32 t19 = (u32)(v24 & 0xF8u);
                if (t19 != 0xD8u) {
                    goto tail9;
                }
                f32 v25 = At<f32>((void*)r0, 0x68);
                f32 v26 = At<f32>((void*)r0, 0x6C);
                f32 t20 = v25 * f0;
                f32 t21 = v26 * f0;
                f32 v27 = At<f32>((void*)r0, 0x70);
                f32 t22 = v27 * f0;
                m82 = t20;
                m89 = t21;
                m81 = t22;
                goto tail14;
            }
            tail9:;
            {
                m82 = 0.0f;
                m89 = 0.0f;
                m81 = 0.0f;
            }
            tail14:;
            m110 = m82;
            m117 = m89;
            m109 = m81;
        }
        m318 = self;
        m300 = m110;
        m308 = v5;
        m307 = m117;
        m297 = v6;
        m299 = m109;
        m298 = v7;
        goto tail15;
    }
    tail2:;
    {
        u32 t23 = (u32)(m139 & 0x1FFFFu);
        u64 t24 = (u64)((u64)(u64)self + ((u64)(u32)t23 << 4));
        u64 t25 = (u64)((u8*)t24) + 0x570160ull;
        u64 v28 = At<u64>((void*)t25, 0x0);
        void* m285;
        f32 m267;
        f32 m275;
        f32 m274;
        f32 m264;
        f32 m266;
        f32 m265;
        if (v28 == 0) {
            goto tail16;  // cold
        }
        {
            u32 v29 = At<u32>((void*)v28, 0x18);
            if (v29 != m139) {
                goto tail16;  // cold
            }
            u32 v30 = (u32)At<u8>((void*)v28, 0x1C);
            u32 t26 = (u32)(v30 & 0x6u);
            if (t26 != 0x2u) {
                goto tail16;  // cold
            }
            u64 v31 = At<u64>((void*)v28, 0x0);
            u64 v32 = At<u64>((void*)v31, 0x18);
            u32 r2 = ((u32 (*)(u64))v32)(v28);
            if (r2 != 0xFBBDACDu) {
                goto tail16;  // cold
            }
            u64 v33 = At<u64>((void*)v28, 0x0);
            u64 v34 = At<u64>((void*)v33, 0x80);
            u64 r3 = ((u64 (*)(u64, void*))v34)(v28, self);
            if (r3 == 0) {
                goto tail16;  // cold
            }
            u32 v35 = At<u32>((void*)r3, 0x10);
            void* m159;
            f32 m154;
            f32 m150;
            f32 m156;
            f32 m155;
            f32 m146;
            f32 m151;
            f32 m153;
            f32 m147;
            f32 m152;
            if (v35 != 0x1u) {
                goto tail16;  // cold
            }
            {
                f64 v36 = At<f64>((void*)r3, 0x28);
                f64 v37 = At<f64>((void*)r3, 0x30);
                f64 v38 = At<f64>((void*)r3, 0x120);
                f64 v39 = At<f64>((void*)r3, 0x128);
                f64 t27 = v37 - v39;
                f64 v40 = At<f64>((void*)r3, 0x130);
                f64 t28 = v36 - v38;
                f64 v41 = At<f64>((void*)r3, 0x38);
                f32 t29 = (f32)t27;
                f64 t30 = v41 - v40;
                f32 t31 = (f32)t28;
                f32 t32 = (f32)t30;
                if (!(f0 > 0.0f)) {
                    m150 = t31;
                    m146 = t29;
                    m147 = t32;
                    goto tail21;
                }
                u64 v42 = self->mUnk6F02B8;
                u64 m141;
                u64 m142;
                if (v42 == 0) {
                    At<u64>(frame, 0x0) = r3;
                    Fn_710017316C(self, v42);
                    u64 v43 = At<u64>(frame, 0x0);
                    u64 v44 = self->mUnk6F02B8;
                    m141 = v43;
                    m142 = v44;
                } else {
                    m141 = r3;
                    m142 = v42;
                }
                u64 v45 = At<u64>((void*)m141, 0x178);
                u64 v46 = At<u64>((void*)v45, 0x0);
                u64 v47 = At<u64>((void*)v46, 0x20);
                new (frame + 0xC) RetC(((RetC (*)(u64, u64, void*, u32, f32, f32, f32, f32))v47)(v45, m142, (u8*)r3 + 0x10, 0x3, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3)));
                f32 v48 = At<f32>(frame, 0xC);
                f32 v49 = At<f32>(frame, 0x10);
                f32 t33 = v49 - t29;
                f32 v50 = At<f32>(frame, 0x14);
                f32 t34 = v48 - t31;
                f32 t35 = v50 - t32;
                m159 = self;
                m154 = t34;
                m156 = t31;
                m155 = t33;
                m151 = t29;
                m153 = t35;
                m152 = t32;
                goto tail22;
            }
            tail21:;
            {
                m159 = self;
                m154 = 0.0f;
                m156 = m150;
                m155 = 0.0f;
                m151 = m146;
                m153 = 0.0f;
                m152 = m147;
            }
            tail22:;
            m285 = m159;
            m267 = m154;
            m275 = m156;
            m274 = m155;
            m264 = m151;
            m266 = m153;
            m265 = m152;
            goto tail23;
        }
        tail16:;
        {
            u64 v51 = At<u64>(a1, 0xD0);
            u64 v52 = (u64)(s32)At<u32>(a1, 0xC8);
            u64 m190;
            u64 m197;
            if ((u32)v52 == 0) {
                m190 = v51;
                goto tail24;
            }
            {
                u64 t36 = (u64)(v52 << 2);
                u64 l6 = v51;
                u64 l7 = t36;
                for (;;) {
                    u32 v53 = At<u32>((void*)l6, 0x0);
                    if (v53 == 0xD54E9E4Fu) {
                        m190 = l6;
                        goto tail24;
                    } else {
                        u64 t37 = (u64)(l7 - 0x4ull);
                        if (l7 != 0x4ull) {
                            u64 nl6 = (u64)((u64)l6 + 0x4);
                            u64 nl7 = t37;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m197 = (u64)(u64)G_71013CE3C0;
                goto tail25;
            }
            tail24:;
            {
                u64 t38 = (u64)&((f32*)(v51))[v52];
                u64 m194;
                if (m190 != t38) {
                    u64 v54 = At<u64>(a1, 0xB0);
                    u64 t39 = (u64)(m190 - v51);
                    u64 t40 = (u64)(v54 + t39);
                    m194 = t40;
                } else {
                    m194 = (u64)(u64)G_71013CE3C0;
                }
                m197 = m194;
            }
            tail25:;
            u32 v55 = At<u32>((void*)m197, 0x0);
            f32 m237;
            f32 m244;
            f32 m236;
            if ((u32)(v55 + 0x1u) == 0) {
                goto tail26;
            }
            {
                u64 t41 = (u64)((u64)v55 & 0x1FFFFull);
                u64 t42 = (u64)((u64)(u64)self + (t41 << 4));
                u64 t43 = (u64)((u8*)t42) + 0x570160ull;
                u64 v56 = At<u64>((void*)t43, 0x0);
                u64 m206;
                if (v56 == 0) {
                    goto tail27;
                }
                {
                    u32 v57 = At<u32>((void*)v56, 0x18);
                    if (v57 != v55) {
                        goto tail27;
                    }
                    u32 v58 = (u32)At<u8>((void*)v56, 0x1C);
                    u32 t44 = (u32)(v58 & 0x6u);
                    if (t44 != 0x2u) {
                        goto tail27;
                    }
                    m206 = v56;
                    goto tail29;
                }
                tail27:;
                {
                    m206 = 0x0;
                }
                tail29:;
                u64 r6 = Fn_710020EC60(m206);
                if (r6 == 0) {
                    goto tail26;
                }
                u64 v59 = At<u64>((void*)r6, 0x0);
                u64 v60 = At<u64>((void*)v59, 0x10);
                u32 r7 = ((u32 (*)(u64))v60)(r6);
                if (r7 != 0xD54E9E4Fu) {
                    goto tail26;
                }
                u32 v61 = (u32)At<u8>((void*)r6, 0x1C);
                u32 t45 = (u32)(v61 & 0xF8u);
                if (t45 != 0xD8u) {
                    goto tail26;
                }
                f32 v62 = At<f32>((void*)r6, 0x68);
                f32 v63 = At<f32>((void*)r6, 0x6C);
                f32 t46 = v62 * f0;
                f32 t47 = v63 * f0;
                f32 v64 = At<f32>((void*)r6, 0x70);
                f32 t48 = v64 * f0;
                m237 = t46;
                m244 = t47;
                m236 = t48;
                goto tail31;
            }
            tail26:;
            {
                m237 = 0.0f;
                m244 = 0.0f;
                m236 = 0.0f;
            }
            tail31:;
            m285 = self;
            m267 = m237;
            m275 = v5;
            m274 = m244;
            m264 = v6;
            m266 = m236;
            m265 = v7;
        }
        tail23:;
        m318 = m285;
        m300 = m267;
        m308 = m275;
        m307 = m274;
        m297 = m264;
        m299 = m266;
        m298 = m265;
    }
    tail15:;
    f32 m442;
    f32 m435;
    f32 m436;
    u64 m443;
    if ((u32)((u32)a3 + 0x1u) == 0) {
        goto tail32;  // cold
    }
    {
        u64 t49 = (u64)((u64)a3 & 0x1FFFFull);
        u64 t50 = (u64)((u64)(u64)m318 + (t49 << 4));
        u64 t51 = (u64)((u8*)t50) + 0x570160ull;
        u64 v65 = At<u64>((void*)t51, 0x0);
        if (v65 == 0) {
            goto tail32;  // cold
        }
        u32 v66 = At<u32>((void*)v65, 0x18);
        if (v66 != (u32)a3) {
            goto tail32;  // cold
        }
        u32 v67 = (u32)At<u8>((void*)v65, 0x1C);
        u32 t52 = (u32)(v67 & 0x6u);
        if (t52 != 0x2u) {
            goto tail32;  // cold
        }
        u64 v68 = At<u64>((void*)v65, 0x0);
        u64 v69 = At<u64>((void*)v68, 0x10);
        u32 r8 = ((u32 (*)(u64, f32, f32, f32, f32))v69)(v65, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
        f32 m364;
        f32 m357;
        f32 m358;
        u64 m365;
        if (r8 != 0xCEAFD99Cu) {
            goto tail32;  // cold
        } else {
            goto tail36;
        }
        tail36:;
        {
            u64 v70 = At<u64>((void*)v65, 0x98);
            f32 m341;
            f32 m337;
            f32 m338;
            u64 m332;
            u64 m342;
            if (!(v70 != 0)) {
                m332 = v70;
                goto tail38;
            }
            {
                u64 v71 = At<u64>((void*)v70, 0x0);
                u64 v72 = At<u64>((void*)v65, 0x20);
                u64 v73 = At<u64>((void*)v71, 0x18);
                new (frame + 0xC) RetC(((RetC (*)(u64, void*, u64, u64, u32))v73)(v70, m318, v72, (u64)(u32)a2, 0x0)); u64 r9 = 0;
                u32 v74 = (u32)At<u8>(frame, 0x18);
                if (v74 == 0) {
                    m332 = r9;
                    goto tail38;
                }
                f32 v75 = At<f32>(frame, 0xC);
                f32 v76 = At<f32>(frame, 0x10);
                f32 v77 = At<f32>(frame, 0x14);
                m341 = v75;
                m337 = v76;
                m338 = v77;
                m342 = r9;
                goto tail39;
            }
            tail38:;
            {
                u64 v78 = At<u64>((void*)v65, 0x20);
                u64 v79 = At<u64>((void*)v78, 0x38);
                f32 v80 = At<f32>((void*)v79, 0x44);
                f32 v81 = At<f32>((void*)v79, 0x3C);
                f32 v82 = At<f32>((void*)v79, 0x40);
                m341 = v81;
                m337 = v82;
                m338 = v80;
                m342 = m332;
            }
            tail39:;
            u64 v83 = At<u64>((void*)v65, 0x30);
            f32 v84 = At<f32>((void*)v83, 0x8);
            f32 v85 = At<f32>((void*)v83, 0xC);
            f32 v86 = At<f32>((void*)v83, 0x10);
            f32 m353;
            f32 m346;
            f32 m347;
            if (!(v84 == 0.0f)) {
                goto tail40;
            }
            {
                if (!(v85 == 0.0f)) {
                    goto tail40;
                }
                if (!(v86 == 0.0f)) {
                    goto tail40;
                }
                m353 = m341;
                m346 = m337;
                m347 = m338;
                goto tail42;
            }
            tail40:;
            {
                u64 v87 = At<u64>((void*)v65, 0x20);
                u64 v88 = At<u64>((void*)v87, 0x38);
                f32 v89 = At<f32>((void*)v88, 0x0);
                f32 v90 = At<f32>((void*)v88, 0x4);
                f32 t53 = v85 * v90;
                f32 v91 = At<f32>((void*)v88, 0x8);
                f32 t54 = __builtin_elementwise_fma(v89, v84, t53);
                f32 t55 = __builtin_elementwise_fma(v91, v86, t54);
                f32 v92 = At<f32>((void*)v88, 0x10);
                f32 v93 = At<f32>((void*)v88, 0x14);
                f32 t56 = v85 * v93;
                f32 v94 = At<f32>((void*)v88, 0x18);
                f32 t57 = __builtin_elementwise_fma(v92, v84, t56);
                f32 t58 = __builtin_elementwise_fma(v94, v86, t57);
                f32 v95 = At<f32>((void*)v88, 0x20);
                f32 v96 = At<f32>((void*)v88, 0x24);
                f32 t59 = m341 + t55;
                f32 t60 = v85 * v96;
                f32 t61 = __builtin_elementwise_fma(v95, v84, t60);
                f32 v97 = At<f32>((void*)v88, 0x28);
                f32 t62 = m337 + t58;
                f32 t63 = __builtin_elementwise_fma(v97, v86, t61);
                f32 t64 = m338 + t63;
                m353 = t59;
                m346 = t62;
                m347 = t64;
            }
            tail42:;
            m364 = m353;
            m357 = m346;
            m358 = m347;
            m365 = m342;
        }
        m442 = m364;
        m435 = m357;
        m436 = m358;
        m443 = m365;
        goto tail43;
    }
    tail32:;
    {
        u64 r10 = Fn_7100220BCC(m318, a1, 0x0);
        f32 m429;
        f32 m422;
        f32 m423;
        u64 m430;
        if (r10 != 0) {
            u64 v98 = At<u64>((void*)r10, 0x98);
            f32 m406;
            f32 m402;
            f32 m403;
            u64 m397;
            u64 m407;
            if (!(v98 != 0)) {
                m397 = v98;
                goto tail44;
            }
            {
                u64 v99 = At<u64>((void*)v98, 0x0);
                u64 v100 = At<u64>((void*)r10, 0x20);
                u64 v101 = At<u64>((void*)v99, 0x18);
                new (frame + 0xC) RetC(((RetC (*)(u64, void*, u64, u64, u32))v101)(v98, m318, v100, (u64)(u32)a2, 0x0)); u64 r11 = 0;
                u32 v102 = (u32)At<u8>(frame, 0x18);
                if (v102 == 0) {
                    m397 = r11;
                    goto tail44;
                }
                f32 v103 = At<f32>(frame, 0xC);
                f32 v104 = At<f32>(frame, 0x10);
                f32 v105 = At<f32>(frame, 0x14);
                m406 = v103;
                m402 = v104;
                m403 = v105;
                m407 = r11;
                goto tail45;
            }
            tail44:;
            {
                u64 v106 = At<u64>((void*)r10, 0x20);
                u64 v107 = At<u64>((void*)v106, 0x38);
                f32 v108 = At<f32>((void*)v107, 0x44);
                f32 v109 = At<f32>((void*)v107, 0x3C);
                f32 v110 = At<f32>((void*)v107, 0x40);
                m406 = v109;
                m402 = v110;
                m403 = v108;
                m407 = m397;
            }
            tail45:;
            u64 v111 = At<u64>((void*)r10, 0x30);
            f32 v112 = At<f32>((void*)v111, 0x8);
            f32 v113 = At<f32>((void*)v111, 0xC);
            f32 v114 = At<f32>((void*)v111, 0x10);
            f32 m418;
            f32 m411;
            f32 m412;
            if (!(v112 == 0.0f)) {
                goto tail46;
            }
            {
                if (!(v113 == 0.0f)) {
                    goto tail46;
                }
                if (!(v114 == 0.0f)) {
                    goto tail46;
                }
                m418 = m406;
                m411 = m402;
                m412 = m403;
                goto tail48;
            }
            tail46:;
            {
                u64 v115 = At<u64>((void*)r10, 0x20);
                u64 v116 = At<u64>((void*)v115, 0x38);
                f32 v117 = At<f32>((void*)v116, 0x0);
                f32 v118 = At<f32>((void*)v116, 0x4);
                f32 t65 = v113 * v118;
                f32 v119 = At<f32>((void*)v116, 0x8);
                f32 t66 = __builtin_elementwise_fma(v117, v112, t65);
                f32 t67 = __builtin_elementwise_fma(v119, v114, t66);
                f32 v120 = At<f32>((void*)v116, 0x10);
                f32 v121 = At<f32>((void*)v116, 0x14);
                f32 t68 = v113 * v121;
                f32 v122 = At<f32>((void*)v116, 0x18);
                f32 t69 = __builtin_elementwise_fma(v120, v112, t68);
                f32 t70 = __builtin_elementwise_fma(v122, v114, t69);
                f32 v123 = At<f32>((void*)v116, 0x20);
                f32 v124 = At<f32>((void*)v116, 0x24);
                f32 t71 = m406 + t67;
                f32 t72 = v113 * v124;
                f32 t73 = __builtin_elementwise_fma(v123, v112, t72);
                f32 v125 = At<f32>((void*)v116, 0x28);
                f32 t74 = m402 + t70;
                f32 t75 = __builtin_elementwise_fma(v125, v114, t73);
                f32 t76 = m403 + t75;
                m418 = t71;
                m411 = t74;
                m412 = t76;
            }
            tail48:;
            m429 = m418;
            m422 = m411;
            m423 = m412;
            m430 = m407;
        } else {
            m429 = m308;
            m422 = m297;
            m423 = m298;
            m430 = r10;
        }
        m442 = m429;
        m435 = m422;
        m436 = m423;
        m443 = m430;
    }
    tail43:;
    f32 t77 = m300 + m442;
    f32 t78 = m307 + m435;
    f32 t79 = m299 + m436;
    return {t77, t78, t79};
}
