// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_7100099058(u64, void*) __asm__("Fn_7100099058") NOCAPTURE;
void Fn_710017316C(void*) __asm__("Fn_710017316C");

struct Obj2451F8 {
    u32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    u8 mPad8[0x70];
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    u64 mUnk88;  // 0x88
    u32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    f32 mUnkA4;  // 0xA4
    u8 mPadA8[0xC];
    f32 mUnkB4;  // 0xB4
    u8 mPadB8[0xC];
    f32 mUnkC4;  // 0xC4
    u8 mPadC8[0xC];
    f32 mUnkD4;  // 0xD4
    u8 mPadD8[0x10];
    f32 mUnkE8;  // 0xE8
};

Floats4f Fn_71002451F8(Obj2451F8* self, u8* a1, u8* a2) __asm__("Fn_71002451F8");

// 0x71002451F8
Floats4f Fn_71002451F8(Obj2451F8* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xB0];
    u64 v0 = At<u64>(a2, 0x38);
    u64 v1 = At<u64>(a2, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(a2, 0xE8);
    u64 m9;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // cold
        u64 m1;  // cold
        if (v1 == t0) {  // cold
            m1 = (u64)(u64)G_71013CE3C0;
        } else {  // cold
            u64 t1 = (u64)(v1 - v1);
            u64 v3 = At<u64>(a2, 0xB0);
            u64 t2 = (u64)(v3 + t1);
            m1 = t2;
        }
        m9 = m1;  // cold
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m6;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x21C57D2Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m6 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 t5 = (u64)(l0 - v1);
                    u64 v5 = At<u64>(a2, 0xB0);
                    u64 t6 = (u64)(v5 + t5);
                    m6 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m6 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m6;
    }
    f32 v6 = At<f32>((void*)v0, 0x0);
    f32 v7 = At<f32>((void*)v0, 0x4);
    At<f32>(frame, 0x8) = v6;
    f32 v8 = At<f32>((void*)v0, 0x8);
    f32 v9 = At<f32>((void*)v0, 0xC);
    u32 v10 = At<u32>((void*)m9, 0x0);
    f32 v11 = At<f32>((void*)v0, 0x10);
    f32 v12 = At<f32>((void*)v0, 0x14);
    f32 v13 = At<f32>((void*)v0, 0x18);
    f32 v14 = At<f32>((void*)v0, 0x1C);
    f32 v15 = At<f32>((void*)v0, 0x20);
    f32 v16 = At<f32>((void*)v0, 0x24);
    At<f32>(frame, 0x88) = v15;
    At<f32>(frame, 0x8C) = v13;
    f32 v17 = At<f32>((void*)v0, 0x28);
    f32 v18 = At<f32>((void*)v0, 0x2C);
    At<f32>(frame, 0xC) = v17;
    f32 m140;
    f32 m141;
    f32 m138;
    void* m148;
    f32 m145;
    f32 m144;
    f32 m136;
    f32 m137;
    f32 m139;
    f32 m125;
    f32 m126;
    f32 m123;
    void* m133;
    f32 m130;
    f32 m129;
    f32 m121;
    f32 m122;
    f32 m124;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v10, 0x21C57D2Bu);
    if (!ent0) {
        m125 = v18;
        m126 = v14;
        m123 = v9;
        m133 = a1;
        m130 = v12;
        m129 = v7;
        m121 = v16;
        m122 = v8;
        m124 = v11;
    } else {
        f32 m110;
        f32 m111;
        f32 m108;
        void* m118;
        f32 m115;
        f32 m114;
        f32 m106;
        f32 m107;
        f32 m109;
        f32 m95;
        f32 m96;
        f32 m93;
        void* m103;
        f32 m100;
        f32 m99;
        f32 m91;
        f32 m92;
        f32 m94;
        f32 m80;
        f32 m81;
        f32 m78;
        void* m88;
        f32 m85;
        f32 m84;
        f32 m76;
        f32 m77;
        f32 m79;
        f32 m67;
        f32 m68;
        f32 m65;
        void* m73;
        f32 m72;
        f32 m71;
        f32 m63;
        f32 m64;
        f32 m66;
        u64 v19 = (u64)ent0;
        u64 t12 = (u64)(a1) + 0x6F02B8ull;
        u64 v26 = At<u64>((void*)t12, 0x0);
        f32 m54;
        f32 m55;
        f32 m52;
        f32 m59;
        f32 m58;
        f32 m50;
        f32 m51;
        f32 m53;
        if (v26 == 0) {
            m54 = v18;
            m55 = v14;
            m52 = v9;
            m59 = v12;
            m58 = v7;
            m50 = v16;
            m51 = v8;
            m53 = v11;
        } else {
            u32 v27 = At<u32>((void*)v19, 0x140);
            f32 m41;
            f32 m42;
            f32 m39;
            f32 m46;
            f32 m45;
            f32 m37;
            f32 m38;
            f32 m40;
            if ((u32)(v27 + 0x1u) == 0) {
                m41 = v18;
                m42 = v14;
                m39 = v9;
                m46 = v12;
                m45 = v7;
                m37 = v16;
                m38 = v8;
                m40 = v11;
            } else {
                u64 t13 = (u64)((u64)v27 & 0x7FFull);
                u64 t14 = (u64)&((u64*)(v26))[t13];
                u64 v28 = At<u64>((void*)t14, 0x10);
                f32 m28;
                f32 m29;
                f32 m26;
                f32 m33;
                f32 m32;
                f32 m24;
                f32 m25;
                f32 m27;
                if (v28 == 0) {
                    m28 = v18;
                    m29 = v14;
                    m26 = v9;
                    m33 = v12;
                    m32 = v7;
                    m24 = v16;
                    m25 = v8;
                    m27 = v11;
                } else {
                    u32 v29 = At<u32>((void*)v28, 0x0);
                    f32 m16;
                    f32 m17;
                    f32 m14;
                    f32 m21;
                    f32 m20;
                    f32 m12;
                    f32 m13;
                    f32 m15;
                    if (v29 != v27) {
                        m16 = v18;
                        m17 = v14;
                        m14 = v9;
                        m21 = v12;
                        m20 = v7;
                        m12 = v16;
                        m13 = v8;
                        m15 = v11;
                    } else {
                        f64 v30 = At<f64>((void*)v28, 0x28);
                        f64 v31 = At<f64>((void*)v28, 0x30);
                        f64 v32 = At<f64>((void*)v28, 0x120);
                        f64 v33 = At<f64>((void*)v28, 0x128);
                        f64 t15 = v31 - v33;
                        f64 v34 = At<f64>((void*)v28, 0x130);
                        f64 t16 = v30 - v32;
                        f64 v35 = At<f64>((void*)v28, 0x38);
                        f32 t17 = (f32)t15;
                        f64 t18 = v35 - v34;
                        f32 t19 = (f32)t16;
                        f32 v36 = At<f32>((void*)v28, 0x48);
                        f32 v37 = At<f32>((void*)v28, 0x4C);
                        f32 t20 = v37 + v37;
                        f32 v38 = At<f32>((void*)v28, 0x40);
                        f32 v39 = At<f32>((void*)v28, 0x44);
                        f32 t21 = (f32)t18;
                        f32 t22 = v39 + v39;
                        f32 t23 = v36 + v36;
                        f32 t24 = v38 * t22;
                        f32 t25 = v38 * t23;
                        f32 t26 = v38 * t20;
                        f32 t27 = v39 * t22;
                        f32 t28 = t22 * v36;
                        f32 t29 = v36 * t23;
                        f32 t30 = t22 * v37;
                        f32 t31 = t23 * v37;
                        f32 t32 = v37 * t20;
                        f32 t33 = 1.0f - t29;
                        f32 t34 = t28 - t26;
                        f32 t35 = t28 + t26;
                        f32 t36 = 1.0f - t27;
                        f32 t37 = t30 + t25;
                        f32 t38 = t30 - t25;
                        f32 t39 = t24 + t31;
                        f32 t40 = t33 - t32;
                        f32 t41 = t36 - t32;
                        f32 t42 = t31 - t24;
                        f32 t43 = t36 - t29;
                        At<f32>(frame, 0x8) = t40;
                        At<f32>(frame, 0x88) = t38;
                        At<f32>(frame, 0x8C) = t42;
                        At<f32>(frame, 0xC) = t43;
                        m16 = t21;
                        m17 = t17;
                        m14 = t19;
                        m21 = t41;
                        m20 = t34;
                        m12 = t39;
                        m13 = t37;
                        m15 = t35;
                    }
                    m28 = m16;
                    m29 = m17;
                    m26 = m14;
                    m33 = m21;
                    m32 = m20;
                    m24 = m12;
                    m25 = m13;
                    m27 = m15;
                }
                m41 = m28;
                m42 = m29;
                m39 = m26;
                m46 = m33;
                m45 = m32;
                m37 = m24;
                m38 = m25;
                m40 = m27;
            }
            m54 = m41;
            m55 = m42;
            m52 = m39;
            m59 = m46;
            m58 = m45;
            m50 = m37;
            m51 = m38;
            m53 = m40;
        }
        m67 = m54;
        m68 = m55;
        m65 = m52;
        m73 = a1;
        m72 = m59;
        m71 = m58;
        m63 = m50;
        m64 = m51;
        m66 = m53;
        m80 = m67;
        m81 = m68;
        m78 = m65;
        m88 = m73;
        m85 = m72;
        m84 = m71;
        m76 = m63;
        m77 = m64;
        m79 = m66;
        m95 = m80;
        m96 = m81;
        m93 = m78;
        m103 = m88;
        m100 = m85;
        m99 = m84;
        m91 = m76;
        m92 = m77;
        m94 = m79;
        m110 = m95;
        m111 = m96;
        m108 = m93;
        m118 = m103;
        m115 = m100;
        m114 = m99;
        m106 = m91;
        m107 = m92;
        m109 = m94;
        m125 = m110;
        m126 = m111;
        m123 = m108;
        m133 = m118;
        m130 = m115;
        m129 = m114;
        m121 = m106;
        m122 = m107;
        m124 = m109;
    }
    m140 = m125;
    m141 = m126;
    m138 = m123;
    m148 = m133;
    m145 = m130;
    m144 = m129;
    m136 = m121;
    m137 = m122;
    m139 = m124;
    u64 v40 = At<u64>(a2, 0xF0);
    u64 v41 = (u64)(s32)At<u32>(a2, 0xE8);
    At<f32>(frame, 0x4) = m140;
    u64 m158;
    if ((u32)v41 == 0) {
        u64 t44 = (u64)(v40 + (v41 << 2));
        u64 m149;
        if (v40 == t44) {
            m149 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v42 = At<u64>(a2, 0xB0);
            u64 t45 = (u64)(v40 - v40);
            u64 t46 = (u64)(v42 + t45);
            m149 = t46;
        }
        m158 = m149;
    } else {
        u64 t47 = (u64)(v41 << 2);
        u64 m152;
        u64 l2 = v40;
        u64 l3 = t47;
        for (;;) {
            u32 v43 = At<u32>((void*)l2, 0x0);
            if (v43 == 0x97EE0FEAu) {
                u64 t48 = (u64)(v40 + (v41 << 2));
                if ((u8*)l2 == (u8*)t48) {
                    m152 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v44 = At<u64>(a2, 0xB0);
                    u64 t49 = (u64)(l2 - v40);
                    u64 t50 = (u64)(v44 + t49);
                    m152 = t50;
                    break;
                }
            } else {
                u64 t51 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t51;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m152 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m158 = m152;
    }
    u32 v45 = At<u32>((void*)m158, 0x0);
    f32 m197;
    f32 m195;
    f32 m196;
    if ((u32)(v45 + 0x1u) == 0) {
        m197 = 0.0f;
        m195 = 0.0f;
        m196 = 0.0f;
    } else {
        u64 t52 = (u64)((u64)v45 & 0x1FFFFull);
        u64 t53 = (u64)((u64)(u64)m148 + (t52 << 4));
        u64 t54 = (u64)((u8*)t53) + 0x570160ull;
        u64 v46 = At<u64>((void*)t54, 0x0);
        f32 m190;
        f32 m188;
        f32 m189;
        if (v46 == 0) {
            m190 = 0.0f;
            m188 = 0.0f;
            m189 = 0.0f;
        } else {
            u32 v47 = At<u32>((void*)v46, 0x18);
            f32 m183;
            f32 m181;
            f32 m182;
            if (v47 != v45) {
                m183 = 0.0f;
                m181 = 0.0f;
                m182 = 0.0f;
            } else {
                u32 v48 = (u32)At<u8>((void*)v46, 0x1C);
                u32 t55 = (u32)(v48 & 0x6u);
                f32 m176;
                f32 m174;
                f32 m175;
                if (t55 != 0x2u) {
                    m176 = 0.0f;
                    m174 = 0.0f;
                    m175 = 0.0f;
                } else {
                    u64 v49 = At<u64>((void*)v46, 0x0);
                    u64 v50 = At<u64>((void*)v49, 0x10);
                    u32 r2 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v50)(v46, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                    f32 m169;
                    f32 m167;
                    f32 m168;
                    if ((u32)r2 != 0x97EE0FEAu) {
                        m169 = 0.0f;
                        m167 = 0.0f;
                        m168 = 0.0f;
                    } else {
                        u64 v51 = At<u64>((void*)v46, 0x0);
                        u64 v52 = At<u64>((void*)v51, 0x10);
                        u32 r3 = ((u32 (*)(u64))v52)(v46);
                        f32 m164;
                        f32 m162;
                        f32 m163;
                        if ((u32)r3 != 0x97EE0FEAu) {
                            m164 = 0.0f;
                            m162 = 0.0f;
                            m163 = 0.0f;
                        } else {
                            f32 v53 = At<f32>((void*)v46, 0x6B8);
                            f32 v54 = At<f32>((void*)v46, 0x6BC);
                            f32 t56 = m145 * v54;
                            f32 v55 = At<f32>((void*)v46, 0x6C0);
                            f32 t57 = __builtin_elementwise_fma(v53, m144, t56);
                            f32 t58 = __builtin_elementwise_fma(v55, m136, t57);
                            f32 t59 = m144 * t58;
                            f32 t60 = m145 * t58;
                            f32 t61 = m136 * t58;
                            f32 t62 = v53 - t59;
                            f32 t63 = v54 - t60;
                            f32 t64 = v55 - t61;
                            m164 = t62;
                            m162 = t63;
                            m163 = t64;
                        }
                        m169 = m164;
                        m167 = m162;
                        m168 = m163;
                    }
                    m176 = m169;
                    m174 = m167;
                    m175 = m168;
                }
                m183 = m176;
                m181 = m174;
                m182 = m175;
            }
            m190 = m183;
            m188 = m181;
            m189 = m182;
        }
        m197 = m190;
        m195 = m188;
        m196 = m189;
    }
    f32 v56 = At<f32>(frame, 0x8);
    f32 v57 = At<f32>(frame, 0xC);
    f32 v58 = At<f32>(frame, 0x8C);
    At<f32>(self, 0xA8) = v56;
    f32 v59 = self->mUnk04;
    f32 v60 = self->mUnkE8;
    At<f32>(self, 0xAC) = m144;
    At<f32>(self, 0xB0) = m137;
    At<f32>(self, 0xBC) = m145;
    At<f32>(self, 0xC0) = v58;
    At<f32>(self, 0xCC) = m136;
    At<f32>(self, 0xD0) = v57;
    f32 t65 = m137 * v59;
    f32 t66 = m144 * v60;
    f32 t67 = v58 * v59;
    f32 t68 = v57 * v59;
    f32 t69 = m145 * v60;
    f32 t70 = m136 * v60;
    f32 t71 = t65 + t66;
    f32 t72 = t67 + t69;
    f32 t73 = t68 + t70;
    f32 t74 = m197 + t71;
    f32 t75 = m195 + t72;
    f32 t76 = m196 + t73;
    f32 t77 = m138 + t74;
    f32 t78 = m141 + t75;
    At<f32>(self, 0xB8) = m139;
    self->mUnkB4 = t77;
    f32 v61 = At<f32>(frame, 0x4);
    self->mUnkC4 = t78;
    f32 v62 = At<f32>(frame, 0x88);
    f32 t79 = v61 + t76;
    self->mUnkD4 = t79;
    At<f32>(self, 0xC8) = v62;
    u64 v63 = At<u64>((void*)m148, 0x6F02B8);
    u64 m210;
    if (v63 == 0) {
        Fn_710017316C(m148);
        u64 v64 = At<u64>((void*)m148, 0x6F02B8);
        m210 = v64;
    } else {
        m210 = v63;
    }
    u32 v65 = self->mUnk00;
    f32 m219;
    if ((u32)(v65 + 0x1u) == 0) {
        m219 = 0.0f;
    } else {
        u64 t80 = (u64)((u64)v65 & 0x7FFull);
        u64 t81 = (u64)&((u64*)(m210))[t80];
        u64 v66 = At<u64>((void*)t81, 0x10);
        f32 m217;
        if (v66 == 0) {
            m217 = 0.0f;
        } else {
            u32 v67 = At<u32>((void*)v66, 0x0);
            f32 m215;
            if (v67 != v65) {
                m215 = 0.0f;
            } else {
                u64 v68 = At<u64>((void*)v66, 0x168);
                f32 m214;
                if (v68 == 0) {
                    m214 = 0.0f;
                } else {
                    u64 v69 = At<u64>((void*)v68, 0x0);
                    u64 v70 = At<u64>((void*)v69, 0x20);
                    u32 r5 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v70)(v68, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                    f32 m213;
                    if ((u32)r5 != 0x5u) {
                        f32 m212;
                        if ((u32)r5 != 0x7u) {
                            f32 m211;
                            if ((u32)r5 != 0x8u) {
                                m211 = 0.0f;
                            } else {
                                new ((frame + 0x10)) Result(Fn_7100099058(v68, G_71013C0168));
                                f32 v71 = At<f32>(frame, 0x2C);
                                m211 = v71;
                            }
                            m212 = m211;
                        } else {
                            f32 v72 = At<f32>((void*)v68, 0x3C);
                            m212 = v72;
                        }
                        m213 = m212;
                    } else {
                        f32 v73 = At<f32>((void*)v68, 0x30);
                        m213 = v73;
                    }
                    m214 = m213;
                }
                m215 = m214;
            }
            m217 = m215;
        }
        m219 = m217;
    }
    f32 t82 = m144 * m219;
    f32 v74 = self->mUnkB4;
    f32 t83 = m145 * m219;
    u64 v75 = At<u64>(self, 0xA8);
    f32 t84 = m136 * m219;
    self->mUnk78 = v75;
    f32 v76 = self->mUnkC4;
    f32 v77 = self->mUnkD4;
    u32 v78 = At<u32>(self, 0xB0);
    self->mUnk80 = v78;
    f32 t85 = t82 + v74;
    u64 v79 = At<u64>(self, 0xB8);
    f32 t86 = t83 + v76;
    self->mUnk88 = v79;
    u32 v80 = At<u32>(self, 0xC0);
    u32 v81 = At<u32>(self, 0xD0);
    u64 v82 = At<u64>(self, 0xC8);
    self->mUnkA0 = v81;
    self->mUnk98 = v82;
    self->mUnk84 = t85;
    f32 t87 = t84 + v77;
    self->mUnk94 = t86;
    self->mUnk90 = v80;
    self->mUnkA4 = t87;
    return {t87, t86, t84, v74};
}
