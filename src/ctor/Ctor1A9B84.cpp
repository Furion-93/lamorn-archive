// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_71001AA114(u64, u64) __asm__("Fn_71001AA114");
u64 Fn_71001AA158(void*, u64) __asm__("Fn_71001AA158");
u64 Fn_71001AA1C4(void*, void*) __asm__("Fn_71001AA1C4");
u64 Fn_71003821FC(void*, u64) __asm__("Fn_71003821FC");
u64 Fn_7101298D00(u64) __asm__("Fn_7101298D00");
Floats3f Fn_710129974C(u64, void*) __asm__("Fn_710129974C");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Pair2 Fn_FindLinkedRecord(u64, void*) __asm__("_Z16FindLinkedRecordPK9ParamUserP11EntityWorld");

struct Obj1A9B84 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x30];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x4];
    f32 mUnk6C;  // 0x6C
    u8 mPad70[0xD0];
    f32 mUnk140;  // 0x140
    u32 mUnk144;  // 0x144
    u32 mUnk148;  // 0x148
};

u64 Init1A9B84(Obj1A9B84* self, u8* a1, f32 f0);

struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// 0x71001A9B84
// Indirect calls that build their result at x8 pass it (tools/icallx8.py): the hybrid read unset results.
u64 Init1A9B84(Obj1A9B84* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    u64 v2 = At<u64>((void*)v0, 0xF0);
    u64 v3 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m12;
    u64 t3 = (u64)(v3 << 2);
    u8* e1 = (u8*)((u64)((u8*)v2 + (t3)));
    if ((u8*)v2 == e1) {
        u64 t0 = (u64)(v2 + (v3 << 2));
        u64 m1;
        if ((u8*)v2 == (u8*)t0) {
            m1 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v2 - v2);
            u64 t2 = (u64)(v4 + t1);
            m1 = t2;
        }
        m12 = m1;
    } else {
        u64 m5;
        u8* l0 = (u8*)(v2);
        for (;;) {
            u32 v5 = At<u32>(l0, 0x0);
            if (v5 == 0x9007569Fu) {
                u64 t4 = (u64)(v2 + (v3 << 2));
                if ((u64)l0 == t4) {
                    m5 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v6 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)((u64)l0 - v2);
                    u64 t6 = (u64)(v6 + t5);
                    m5 = t6;
                    break;
                }
            } else {
                u8* nl0 = l0 + 0x4;
                if (nl0 != e1) {
                    l0 = nl0;
                    continue;
                } else {
                    m5 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m12 = m5;
    }
    f32 v7 = At<f32>((void*)v1, 0x3C);
    f32 v8 = At<f32>((void*)v1, 0x40);
    f32 v9 = At<f32>((void*)v1, 0x44);
    u32 v10 = At<u32>((void*)m12, 0x0);
    f32 m81;
    f32 m77;
    f32 m78;
    u64 m83;
    u64 m82;
    f32 m71;
    f32 m67;
    f32 m68;
    u64 m73;
    u64 m72;
    EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v10);
    if (!ent0) {
        m71 = v7;
        m67 = v8;
        m68 = v9;
        m73 = (u64)(u64)a1;
        m72 = (u64)(u64)self;
    } else {
        f32 m61;
        f32 m57;
        f32 m58;
        u64 m63;
        u64 m62;
        f32 m51;
        f32 m47;
        f32 m48;
        u64 m53;
        u64 m52;
        u64 v11 = (u64)ent0;
        u64 v14 = At<u64>((void*)v11, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x10);
        Pair2 p0 = ((Pair2 (*)(u64))v15)(v11);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        f32 m41;
        f32 m37;
        f32 m38;
        u64 m43;
        u64 m42;
        if ((u32)r0 != 0x9007569Fu) {
            m41 = v7;
            m37 = v8;
            m38 = v9;
            m43 = y0;
            m42 = r0;
        } else {
            u64 v16 = At<u64>((void*)v11, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x10);
            Pair2 p1 = ((Pair2 (*)(u64))v17)(v11);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            f32 m31;
            f32 m27;
            f32 m28;
            u64 m33;
            u64 m32;
            if ((u32)r1 != 0x9007569Fu) {
                m31 = v7;
                m27 = v8;
                m28 = v9;
                m33 = y1;
                m32 = r1;
            } else {
                Pair2 p2 = Fn_FindLinkedRecord(v11, a1);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                f32 m21;
                f32 m17;
                f32 m18;
                u64 m23;
                u64 m22;
                if (r2 == 0) {
                    m21 = v7;
                    m17 = v8;
                    m18 = v9;
                    m23 = y2;
                    m22 = r2;
                } else {
                    u64 v18 = At<u64>((void*)r2, 0x168);
                    u64 v19 = At<u64>((void*)v18, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x18);
                    new ((loc8 + 0x0)) Result(((Result (*)(u64))v20)(v18)); Pair2 p3 = {};
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    f64 v21 = At<f64>((void*)r2, 0x28);
                    f64 v22 = At<f64>((void*)r2, 0x30);
                    f64 v23 = At<f64>((void*)r2, 0x120);
                    f64 v24 = At<f64>((void*)r2, 0x128);
                    f64 t12 = v22 - v24;
                    f64 v25 = At<f64>((void*)r2, 0x130);
                    f32 v26 = At<f32>(loc8, 0x8);
                    f32 v27 = At<f32>(loc8, 0xC);
                    f64 t13 = v21 - v23;
                    f64 v28 = At<f64>((void*)r2, 0x38);
                    f32 t14 = (f32)t12;
                    f64 t15 = v28 - v25;
                    f32 t16 = (f32)t13;
                    f32 t17 = (f32)t15;
                    f32 v29 = At<f32>(loc8, 0x0);
                    f32 v30 = At<f32>(loc8, 0x4);
                    f32 t18 = v29 + t16;
                    f32 t19 = v27 + t16;
                    f32 v31 = At<f32>(loc8, 0x10);
                    f32 v32 = At<f32>(loc8, 0x14);
                    f32 t20 = v30 + t14;
                    f32 t21 = v31 + t14;
                    f32 t22 = v26 + t17;
                    f32 t23 = v32 + t17;
                    f32 t24 = t18 + t19;
                    f32 t25 = t20 + t21;
                    f32 t26 = t22 + t23;
                    f32 t27 = t24 * 0.5f;
                    f32 t28 = t25 * 0.5f;
                    f32 t29 = t26 * 0.5f;
                    m21 = t27;
                    m17 = t28;
                    m18 = t29;
                    m23 = y3;
                    m22 = r3;
                }
                m31 = m21;
                m27 = m17;
                m28 = m18;
                m33 = m23;
                m32 = m22;
            }
            m41 = m31;
            m37 = m27;
            m38 = m28;
            m43 = m33;
            m42 = m32;
        }
        m51 = m41;
        m47 = m37;
        m48 = m38;
        m53 = m43;
        m52 = m42;
        m61 = m51;
        m57 = m47;
        m58 = m48;
        m63 = m53;
        m62 = m52;
        m71 = m61;
        m67 = m57;
        m68 = m58;
        m73 = m63;
        m72 = m62;
    }
    m81 = m71;
    m77 = m67;
    m78 = m68;
    m83 = m73;
    m82 = m72;
    u32 v33 = self->mUnk58;
    At<u64>(loc8, 0x0) = 0x0;
    self->mUnk148 = 0xFFFFFFFF;
    void* m131;
    u64 m130;
    u64 m129;
    if (v33 != 0) {
        u64 t30 = (u64)(s32)v33;
        u64 t31 = (u64)(t30 << 2);
        u64 r4 = Fn_AllocTagged(t31, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v34 = (u64)(s32)self->mUnk58;
        At<u64>(loc8, 0x8) = r4;
        At<u32>(loc8, 0x4) = v33;
        u64 m120;
        void* m121;
        u64 m119;
        if ((u32)v34 != 0) {
            u64 v35 = self->mUnk60;
            u64 t32 = (u64)(v34 << 2);
            u64 m98;
            f32 l2 = -1.0f;
            u64 l3 = v35;
            u64 l4 = t32;
            for (;;) {
                u32 v36 = At<u32>((void*)l3, 0x0);
                u64 r5 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v36);
                u64 r6 = Fn_7101298D00(r5);
                f32 m88;
                u64 m91;
                if (r6 == 0) {
                    u64 r7 = Fn_71003821FC((loc8 + 0x0), l3);
                    m88 = l2;
                    m91 = r7;
                } else {
                    Floats3f r8 = Fn_710129974C(r6, a1);
                    f32 t33 = m81 - r8.f0;
                    f32 t34 = m77 - r8.f1;
                    f32 t35 = m78 - r8.f2;
                    f32 t36 = t34 * t34;
                    f32 t37 = __builtin_elementwise_fma(t33, t33, t36);
                    f32 t38 = __builtin_elementwise_fma(t35, t35, t37);
                    f32 m85;
                    f32 m84;
                    if ((l2 < 0.0f) || (t38 < l2)) {
                        u32 v37 = At<u32>((void*)l3, 0x0);
                        self->mUnk148 = v37;
                        m85 = t38;
                    } else {
                        m84 = l2;
                        m85 = m84;
                    }
                    m88 = m85;
                    m91 = 0x0;
                }
                u64 t39 = (u64)(l4 - 0x4ull);
                if (l4 != 0x4ull) {
                    f32 nl2 = m88;
                    u64 nl3 = (u64)((u64)l3 + 0x4);
                    u64 nl4 = t39;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m98 = m91;
                    break;
                }
            }
            u64 v39 = At<u64>(loc8, 0x8);
            u64 v40 = (u64)(s32)At<u32>(loc8, 0x0);
            u64 m117;
            if ((u32)v40 == 0) {
                m117 = v39;
            } else {
                u32 v41 = self->mUnk58;
                u64 t40 = (u64)(v39 + (v40 << 2));
                u64 l5 = v39;
                u64 l6 = (u64)v41;
                for (;;) {
                    u64 v42 = self->mUnk60;
                    u64 t41 = (u64)(s32)(u32)l6;
                    u64 m111;
                    if ((u32)l6 == 0) {
                        u64 t42 = (u64)(v42 + ((u64)(s32)(u32)l6 << 2));
                        u64 m102;
                        if (v42 == t42) {
                            m102 = l6;
                        } else {
                            u64 m101;
                            if ((u64)((u64)v42 + 0x4) != t42) {
                                u64 t43 = (u64)(v42 + (t41 << 2));
                                u32 v43 = At<u32>((void*)t43, -0x4);
                                At<u32>((void*)v42, 0x0) = v43;
                                u32 v44 = self->mUnk58;
                                m101 = (u64)v44;
                            } else {
                                m101 = l6;
                            }
                            u32 t44 = (u32)((u32)m101 - 0x1u);
                            self->mUnk58 = t44;
                            m102 = (u64)t44;
                        }
                        m111 = m102;
                    } else {
                        u32 v45 = At<u32>((void*)l5, 0x0);
                        u64 t45 = (u64)(t41 << 2);
                        u64 m108;
                        u8* l7 = (u8*)(v42);
                        u8* e8 = (u8*)((u64)(l7 + (t45)));
                        for (;;) {
                            u32 v46 = At<u32>(l7, 0x0);
                            if (v46 == v45) {
                                u64 t46 = (u64)(v42 + ((u64)(s32)(u32)l6 << 2));
                                if ((u64)l7 == t46) {
                                    m108 = l6;
                                    break;
                                } else {
                                    u64 m103;
                                    if ((u64)(l7 + 0x4) != t46) {
                                        u64 t47 = (u64)(v42 + (t41 << 2));
                                        u32 v47 = At<u32>((void*)t47, -0x4);
                                        At<u32>(l7, 0x0) = v47;
                                        u32 v48 = self->mUnk58;
                                        m103 = (u64)v48;
                                    } else {
                                        m103 = l6;
                                    }
                                    u32 t48 = (u32)((u32)m103 - 0x1u);
                                    self->mUnk58 = t48;
                                    m108 = (u64)t48;
                                    break;
                                }
                            } else {
                                u8* nl7 = l7 + 0x4;
                                if (nl7 != e8) {
                                    l7 = nl7;
                                    continue;
                                } else {
                                    m108 = l6;
                                    break;
                                }
                            }
                        }
                        m111 = m108;
                    }
                    if ((u64)((u64)l5 + 0x4) != t40) {
                        u64 nl5 = (u64)((u64)l5 + 0x4);
                        u64 nl6 = m111;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v49 = At<u64>(loc8, 0x8);
                m117 = v49;
            }
            m120 = m117;
            m121 = a1;
            m119 = m98;
        } else {
            m120 = r4;
            m121 = a1;
            m119 = r4;
        }
        u64 m128;
        u64 m127;
        if (m120 == 0) {
            m128 = m120;
            m127 = m119;
        } else {
            u64 v50 = G_710182C358;
            u64 v51 = G_710182C348;
            u64 t50 = (u64)(m120 - v51);
            u64 t51 = (u64)(t50 >> 17);
            u64 t52 = (u64)(t51 & 0x7FFFFFFFFFF8ull);
            u64 t53 = (u64)((u8*)v50) + t52;
            u64 v52 = At<u64>((void*)t53, 0x0);
            u64 v53 = G_710182C368;
            u64 t54 = (u64)((v52 == 0x0ull) ? v53 : v52);
            u64 m126;
            u64 m125;
            if (t54 == 0) {
                m126 = m120;
                m125 = t54;
            } else {
                u64 v54 = At<u64>((void*)t54, 0x0);
                u64 v55 = At<u64>((void*)v54, 0x30);
                Pair2 p9 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32))v55)(t54, m120, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                u64 r9 = p9.x;
                u64 y9 = p9.y;
                m126 = y9;
                m125 = r9;
            }
            m128 = m126;
            m127 = m125;
        }
        m131 = m121;
        m130 = m128;
        m129 = m127;
    } else {
        m131 = a1;
        m130 = m83;
        m129 = m82;
    }
    u32 v56 = self->mUnk148;
    u32 v57 = self->mUnk144;
    f32 m145;
    f32 m144;
    u64 m146;
    if (v56 != v57) {
        u64 m139;
        u64 m137;
        EntityBase* ent1 = FindLiveEntity((EntityWorld*)m131, v56);
        if (!ent1) {
            m137 = 0x0;
        } else {
            u64 m135;
            u64 m134;
            u64 v58 = (u64)ent1;
            m134 = v58;
            m135 = m134;
            m137 = m135;
        }
        m139 = m137;
        u64 r10 = Fn_71001AA114(m139, m130);
        u64 m141;
        if (r10 == 0) {
            m141 = r10;
        } else {
            u64 r11 = Fn_71001AA158(self, r10);
            m141 = r11;
        }
        f32 v61 = At<f32>(self, 0x94);
        f32 v62 = self->mUnk6C;
        f32 m143;
        if (!(v61 < v62)) {
            m143 = v61;
        } else {
            At<u32>(self, 0x94) = 0x0;
            m143 = 0.0f;
        }
        m145 = m143;
        m144 = v62;
        m146 = m141;
    } else {
        f32 v63 = At<f32>(self, 0x94);
        f32 v64 = self->mUnk6C;
        m145 = v63;
        m144 = v64;
        m146 = m129;
    }
    self->mUnk144 = v56;
    u64 m148;
    if (m145 < m144) {
        u64 r12 = Fn_71001AA1C4(self, m131);
        if (!((((u32)r12 >> 0) & 1) == 0)) {
            f32 v65 = At<f32>(self, 0x94);
            f32 t59 = v65 + f0;
            f32 v66 = self->mUnk6C;
            f32 t60 = t59 - v66;
            f32 t61 = (t60 >= 0.0f) ? v66 : t59;
            At<f32>(self, 0x94) = t61;
        }
        m148 = r12;
    } else {
        m148 = m146;
    }
    f32 v67 = self->mUnk140;
    f32 t62 = v67 - f0;
    f32 t63 = 0.0f - t62;
    f32 t64 = (t63 >= 0.0f) ? 0.0f : t62;
    self->mUnk140 = t64;
    return m148;
}
