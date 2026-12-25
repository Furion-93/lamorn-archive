// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017DE168[] __asm__("g_71017DE168");
f32 Fn_7100062E8C(u64, u64, void*) __asm__("Fn_7100062E8C");
u64 Fn_7100062EA4(u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100062EA4");

struct Obj62AC0 {
    u8 mData[1];
};

f32 Fn_7100062AC0(Obj62AC0* self, u8* a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100062AC0");

// 0x7100062AC0
f32 Fn_7100062AC0(Obj62AC0* self, u8* a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x20];
    u64 v0 = (u64)(s32)At<u32>(a1, 0xF8);
    f32 m281;
    u64 m289;
    if ((u32)v0 == 0) {
        u64 v1 = At<u64>(a1, 0xD0);
        u64 v2 = (u64)(s32)At<u32>(a1, 0xC8);
        u64 m3;
        u64 m10;
        if ((u32)v2 == 0) {
            m3 = v1;
            goto tail1;
        }
        {
            u64 t0 = (u64)(v2 << 2);
            u64 l0 = v1;
            u64 l1 = t0;
            for (;;) {
                u32 v3 = At<u32>((void*)l0, 0x0);
                if (v3 == 0x47F1169Bu) {
                    m3 = l0;
                    goto tail1;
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
            goto tail2;
        }
        tail1:;
        {
            u64 t2 = (u64)&((f32*)(v1))[v2];
            u64 m7;
            if (m3 != t2) {
                u64 v4 = At<u64>(a1, 0xB0);
                u64 t3 = (u64)(m3 - v1);
                u64 t4 = (u64)(v4 + t3);
                m7 = t4;
            } else {
                m7 = (u64)(u64)G_71013CE3C0;
            }
            m10 = m7;
        }
        tail2:;
        u32 v5 = At<u32>((void*)m10, 0x0);
        f32 m106;
        f32 m107;
        void* m121;
        f32 m108;
        f32 m109;
        f32 m110;
        f32 m111;
        f32 m112;
        f32 m113;
        u64 m114;
        if ((u32)(v5 + 0x1u) != 0) {
            u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
            u64 t6 = (u64)((u64)(u64)self + (t5 << 4));
            u64 t7 = (u64)((u8*)t6) + 0x570160ull;
            u64 v6 = At<u64>((void*)t7, 0x0);
            f32 m82;
            f32 m83;
            void* m97;
            f32 m84;
            f32 m85;
            f32 m86;
            f32 m87;
            f32 m88;
            f32 m89;
            u64 m90;
            if (v6 == 0) {
                m82 = f0;
                m83 = f1;
                m97 = a3;
                m84 = f2;
                m85 = f3;
                m86 = f4;
                m87 = f5;
                m88 = f6;
                m89 = f7;
                m90 = (u64)(u64)self;
            } else {
                u32 v7 = At<u32>((void*)v6, 0x18);
                f32 m58;
                f32 m59;
                void* m73;
                f32 m60;
                f32 m61;
                f32 m62;
                f32 m63;
                f32 m64;
                f32 m65;
                u64 m66;
                if (v7 != v5) {
                    m58 = f0;
                    m59 = f1;
                    m73 = a3;
                    m60 = f2;
                    m61 = f3;
                    m62 = f4;
                    m63 = f5;
                    m64 = f6;
                    m65 = f7;
                    m66 = (u64)(u64)self;
                } else {
                    u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                    u32 t8 = (u32)(v8 & 0x6u);
                    f32 m36;
                    f32 m37;
                    void* m49;
                    f32 m38;
                    f32 m39;
                    f32 m40;
                    f32 m41;
                    u64 m42;
                    if (t8 != 0x2u) {
                        m36 = f0;
                        m37 = f1;
                        m49 = a3;
                        m38 = f4;
                        m39 = f5;
                        m40 = f6;
                        m41 = f7;
                        m42 = (u64)(u64)self;
                    } else {
                        u64 v9 = At<u64>((void*)v6, 0x0);
                        u64 v10 = At<u64>((void*)v9, 0x10);
                        u64 r0 = ((u64 (*)(u64))v10)(v6);
                        void* m33;
                        if ((u32)r0 != 0x38ACAAF1u) {
                            m33 = a3;
                        } else {
                            u64 v11 = At<u64>(a3, 0x0);
                            u64 v12 = At<u64>(a3, 0x8);
                            At<u64>((void*)v6, 0x270) = v11;
                            u64 v13 = At<u64>((void*)v6, 0xC0);
                            At<u64>((void*)v6, 0x278) = v12;
                            if (!(v13 == 0)) {
                                u64 v14 = At<u64>((void*)v13, 0x0);
                                if (!(v14 == 0)) {
                                    f32 v15 = At<f32>((void*)v6, 0x270);
                                    f32 v16 = At<f32>((void*)v14, 0xC4);
                                    if (!(v16 == v15)) {
                                        goto tail3;
                                    }
                                    {
                                        f32 v17 = At<f32>((void*)v14, 0xC8);
                                        f32 v18 = At<f32>((void*)v6, 0x274);
                                        if (!(v17 == v18)) {
                                            goto tail3;
                                        }
                                        f32 v19 = At<f32>((void*)v14, 0xCC);
                                        f32 v20 = At<f32>((void*)v6, 0x278);
                                        if (!(v19 == v20)) {
                                            goto tail3;
                                        }
                                        f32 v21 = At<f32>((void*)v14, 0xD0);
                                        f32 v22 = At<f32>((void*)v6, 0x27C);
                                        if (!(v21 == v22)) {
                                            goto tail3;
                                        }
                                        goto tail6;
                                    }
                                    tail3:;
                                    {
                                        u64 v23 = At<u64>(a3, 0x0);
                                        u64 v24 = At<u64>(a3, 0x8);
                                        At<u64>((void*)v14, 0xC4) = v23;
                                        At<u64>((void*)v14, 0xCC) = v24;
                                        u32 v25 = (u32)At<u16>((void*)v14, 0x9A);
                                        u32 t9 = (u32)(v25 | 0x4u);
                                        At<u16>((void*)v14, 0x9A) = (u16)t9;
                                    }
                                    tail6:;
                                }
                            }
                            m33 = a3;
                        }
                        m36 = JUNK_S(0);
                        m37 = JUNK_S(1);
                        m49 = m33;
                        m38 = JUNK_S(4);
                        m39 = JUNK_S(5);
                        m40 = JUNK_S(6);
                        m41 = JUNK_S(7);
                        m42 = r0;
                    }
                    m58 = m36;
                    m59 = m37;
                    m73 = m49;
                    m60 = JUNK_S(2);
                    m61 = JUNK_S(3);
                    m62 = m38;
                    m63 = m39;
                    m64 = m40;
                    m65 = m41;
                    m66 = m42;
                }
                m82 = m58;
                m83 = m59;
                m97 = m73;
                m84 = m60;
                m85 = m61;
                m86 = m62;
                m87 = m63;
                m88 = m64;
                m89 = m65;
                m90 = m66;
            }
            m106 = m82;
            m107 = m83;
            m121 = m97;
            m108 = m84;
            m109 = m85;
            m110 = m86;
            m111 = m87;
            m112 = m88;
            m113 = m89;
            m114 = m90;
        } else {
            m106 = f0;
            m107 = f1;
            m121 = a3;
            m108 = f2;
            m109 = f3;
            m110 = f4;
            m111 = f5;
            m112 = f6;
            m113 = f7;
            m114 = (u64)(u64)self;
        }
        u64 v26 = At<u64>(a1, 0xD0);
        u64 v27 = (u64)(s32)At<u32>(a1, 0xC8);
        u64 m134;
        u64 m141;
        if ((u32)v27 == 0) {
            m134 = v26;
            goto tail7;
        }
        {
            u64 t10 = (u64)(v27 << 2);
            u64 l2 = v26;
            u64 l3 = t10;
            for (;;) {
                u32 v28 = At<u32>((void*)l2, 0x0);
                if (v28 == 0x5112A065u) {
                    m134 = l2;
                    goto tail7;
                } else {
                    u64 t11 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t11;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m141 = (u64)(u64)G_71013CE3C0;
            goto tail8;
        }
        tail7:;
        {
            u64 t12 = (u64)&((f32*)(v26))[v27];
            u64 m138;
            if (m134 != t12) {
                u64 v29 = At<u64>(a1, 0xB0);
                u64 t13 = (u64)(m134 - v26);
                u64 t14 = (u64)(v29 + t13);
                m138 = t14;
            } else {
                m138 = (u64)(u64)G_71013CE3C0;
            }
            m141 = m138;
        }
        tail8:;
        u32 v30 = At<u32>((void*)m141, 0x0);
        f32 m228;
        f32 m229;
        f32 m230;
        f32 m231;
        f32 m232;
        f32 m233;
        f32 m234;
        f32 m235;
        u64 m236;
        if ((u32)(v30 + 0x1u) != 0) {
            u64 t15 = (u64)((u64)v30 & 0x1FFFFull);
            u64 t16 = (u64)((u64)(u64)self + (t15 << 4));
            u64 t17 = (u64)((u8*)t16) + 0x570160ull;
            u64 v31 = At<u64>((void*)t17, 0x0);
            f32 m205;
            f32 m206;
            f32 m207;
            f32 m208;
            f32 m209;
            f32 m210;
            f32 m211;
            f32 m212;
            u64 m213;
            if (v31 == 0) {
                m205 = m106;
                m206 = m107;
                m207 = m108;
                m208 = m109;
                m209 = m110;
                m210 = m111;
                m211 = m112;
                m212 = m113;
                m213 = m114;
            } else {
                u32 v32 = At<u32>((void*)v31, 0x18);
                f32 m182;
                f32 m183;
                f32 m184;
                f32 m185;
                f32 m186;
                f32 m187;
                f32 m188;
                f32 m189;
                u64 m190;
                if (v32 != v30) {
                    m182 = m106;
                    m183 = m107;
                    m184 = m108;
                    m185 = m109;
                    m186 = m110;
                    m187 = m111;
                    m188 = m112;
                    m189 = m113;
                    m190 = m114;
                } else {
                    u32 v33 = (u32)At<u8>((void*)v31, 0x1C);
                    u32 t18 = (u32)(v33 & 0x6u);
                    f32 m159;
                    f32 m160;
                    f32 m161;
                    f32 m162;
                    f32 m163;
                    f32 m164;
                    f32 m165;
                    f32 m166;
                    u64 m167;
                    if (t18 != 0x2u) {
                        m159 = m106;
                        m160 = m107;
                        m161 = m108;
                        m162 = m109;
                        m163 = m110;
                        m164 = m111;
                        m165 = m112;
                        m166 = m113;
                        m167 = m114;
                    } else {
                        u64 v34 = At<u64>((void*)v31, 0x0);
                        u64 v35 = At<u64>((void*)v34, 0x10);
                        u64 r1 = ((u64 (*)(u64, f32, f32))v35)(v31, m106, m107);
                        f32 m155;
                        f32 m156;
                        if ((u32)a2 != 0x3u) {
                            m155 = JUNK_S(4);
                            m156 = JUNK_S(5);
                        } else {
                            f32 m151;
                            f32 m152;
                            if ((u32)r1 != 0x5112A065u) {
                                m151 = JUNK_S(4);
                                m152 = JUNK_S(5);
                            } else {
                                u64 v36 = At<u64>((void*)m121, 0x0);
                                u64 v37 = At<u64>((void*)m121, 0x8);
                                At<u64>((void*)v31, 0x88) = v36;
                                At<u64>((void*)v31, 0x90) = v37;
                                u64 v38 = At<u64>((void*)v31, 0x80);
                                f32 m148;
                                f32 m149;
                                if (v38 == 0) {
                                    m148 = JUNK_S(4);
                                    m149 = JUNK_S(5);
                                } else {
                                    u64 v39 = At<u64>((void*)v31, 0x30);
                                    f32 v40 = At<f32>((void*)v39, 0x18);
                                    f32 v41 = At<f32>((void*)v39, 0x1C);
                                    f32 v42 = At<f32>((void*)v39, 0x20);
                                    f32 v43 = At<f32>((void*)v39, 0x24);
                                    f32 v44 = At<f32>((void*)v39, 0x28);
                                    f32 t19 = v44 * v41;
                                    f32 t20 = v44 * v40;
                                    f32 t21 = v44 * v42;
                                    f32 v45 = At<f32>((void*)v31, 0x88);
                                    f32 v46 = At<f32>((void*)v31, 0x8C);
                                    f32 t22 = t19 * v46;
                                    f32 t23 = t20 * v45;
                                    f32 v47 = At<f32>((void*)v31, 0x90);
                                    f32 v48 = At<f32>((void*)v31, 0x94);
                                    f32 t24 = t21 * v47;
                                    At<f32>((void*)v38, 0x9C) = t23;
                                    At<f32>((void*)v38, 0xA0) = t22;
                                    [[gnu::nodebug]] f32 t25 = v43 * v48;
                                    At<f32>((void*)v38, 0xA4) = t24;
                                    At<f32>((void*)v38, 0xA8) = t25;
                                    m148 = v43;
                                    m149 = v48;
                                }
                                m151 = m148;
                                m152 = m149;
                            }
                            m155 = m151;
                            m156 = m152;
                        }
                        m159 = JUNK_S(0);
                        m160 = JUNK_S(1);
                        m161 = JUNK_S(2);
                        m162 = JUNK_S(3);
                        m163 = m155;
                        m164 = m156;
                        m165 = JUNK_S(6);
                        m166 = JUNK_S(7);
                        m167 = r1;
                    }
                    m182 = m159;
                    m183 = m160;
                    m184 = m161;
                    m185 = m162;
                    m186 = m163;
                    m187 = m164;
                    m188 = m165;
                    m189 = m166;
                    m190 = m167;
                }
                m205 = m182;
                m206 = m183;
                m207 = m184;
                m208 = m185;
                m209 = m186;
                m210 = m187;
                m211 = m188;
                m212 = m189;
                m213 = m190;
            }
            m228 = m205;
            m229 = m206;
            m230 = m207;
            m231 = m208;
            m232 = m209;
            m233 = m210;
            m234 = m211;
            m235 = m212;
            m236 = m213;
        } else {
            m228 = m106;
            m229 = m107;
            m230 = m108;
            m231 = m109;
            m232 = m110;
            m233 = m111;
            m234 = m112;
            m235 = m113;
            m236 = m114;
        }
        u64 v49 = At<u64>(a1, 0xD0);
        u64 v50 = (u64)(s32)At<u32>(a1, 0xC8);
        u64 m255;
        u64 m262;
        if ((u32)v50 == 0) {
            m255 = v49;
            goto tail9;
        }
        {
            u64 t26 = (u64)(v50 << 2);
            u64 l4 = v49;
            u64 l5 = t26;
            for (;;) {
                u32 v51 = At<u32>((void*)l4, 0x0);
                if (v51 == 0x37E758DAu) {
                    m255 = l4;
                    goto tail9;
                } else {
                    u64 t27 = (u64)(l5 - 0x4ull);
                    if (l5 != 0x4ull) {
                        u64 nl4 = (u64)((u64)l4 + 0x4);
                        u64 nl5 = t27;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m262 = (u64)(u64)G_71013CE3C0;
            goto tail10;
        }
        tail9:;
        {
            u64 t28 = (u64)&((f32*)(v49))[v50];
            u64 m259;
            if (m255 != t28) {
                u64 v52 = At<u64>(a1, 0xB0);
                u64 t29 = (u64)(m255 - v49);
                u64 t30 = (u64)(v52 + t29);
                m259 = t30;
            } else {
                m259 = (u64)(u64)G_71013CE3C0;
            }
            m262 = m259;
        }
        tail10:;
        u32 v53 = At<u32>((void*)m262, 0x0);
        if ((u32)(v53 + 0x1u) != 0) {
            u64 t31 = (u64)((u64)v53 & 0x1FFFFull);
            u64 t32 = (u64)((u64)(u64)self + (t31 << 4));
            u64 t33 = (u64)((u8*)t32) + 0x570160ull;
            u64 v54 = At<u64>((void*)t33, 0x0);
            u64 m271;
            if (v54 == 0) {
                goto tail12;
            }
            {
                u32 v55 = At<u32>((void*)v54, 0x18);
                if (v55 != v53) {
                    goto tail12;
                }
                u32 v56 = (u32)At<u8>((void*)v54, 0x1C);
                u32 t34 = (u32)(v56 & 0x6u);
                if (t34 != 0x2u) {
                    goto tail12;
                }
                m271 = v54;
                goto tail14;
            }
            tail12:;
            {
                m271 = 0x0;
            }
            tail14:;
            u64 r2 = Fn_7100062EA4(m271, m228, m229, m230, m231, m232, m233, m234, m235);
            if (r2 == 0) {
                m281 = JUNK_S(0);
                m289 = r2;
                goto tail0;
            } else {
                return Fn_7100062E8C(r2, (u64)(u32)a2, m121);
            }
        } else {
            m281 = m228;
            m289 = m236;
            goto tail0;
        }
    } else {
        u64 v57 = At<u64>(a3, 0x0);
        u64 v58 = At<u64>(a3, 0x8);
        u64 v59 = At<u64>(a1, 0x120);
        At<u32>(frame, 0x8) = (u32)a2;
        u64 t35 = (u64)(v0 << 3);
        At<void*>(frame, 0x0) = G_71017DE168;
        At<u64>(frame, 0xC) = v57;
        At<u64>(frame, 0x14) = v58;
        f32 m274;
        u64 m278;
        f32 l6 = f0;
        u64 l7 = (u64)(u64)self;
        u64 l8 = v59;
        u64 l9 = t35;
        for (;;) {
            u64 v60 = At<u64>(frame, 0x0);
            u64 v61 = At<u64>((void*)l8, 0x0);
            u64 v62 = At<u64>((void*)v60, 0x10);
            f32 r4 = ((f32 (*)(void*, void*, u64))v62)((frame + 0x0), self, v61);
            u64 xj4_0 = JUNK_X(0);
            u64 t36 = (u64)(l9 - 0x8ull);
            if (l9 == 0x8ull) {
                m274 = r4;
                m278 = xj4_0;
                break;
            } else {
                f32 nl6 = r4;
                u64 nl7 = xj4_0;
                u64 nl8 = (u64)((u64)l8 + 0x8);
                u64 nl9 = t36;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                continue;
            }
        }
        m281 = m274;
        m289 = m278;
        goto tail0;
    }
    tail0:;
    {
        return m281;
    }
}
