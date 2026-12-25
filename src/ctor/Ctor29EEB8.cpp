// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u64 G_710187C9A0 __asm__("g_710187C9A0");
u64 Fn_FindFilteredLink29F1D0(u64, void*) __asm__("_Z22FindFilteredLink29F1D0P11EntityWorldPKj");

struct Obj29EEB8 {
    u8 mPad0[0x3D6];
    u8 mUnk3D6;  // 0x3D6
};

void Init29EEB8(Obj29EEB8* self, u64 a1, u8* a2, f32 f0);

// 0x710029EEB8
void Init29EEB8(Obj29EEB8* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x40];
    u64 v0 = At<u64>(a2, 0x1A0);
    u64 m147;
    if (v0 == 0) {
        m147 = (u64)(u64)self;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x98);
        void* m32;
        u32 m33;
        u64 m30;
        if (((v1 >> 6) & 1) != 0) {
            m32 = self;
            m33 = v1;
            m30 = (u64)(u64)self;
        } else {
            u32 v2 = (u32)self->mUnk3D6;
            u32 t0 = (u32)(v1 & 0x2u);
            u32 t1 = (u32)((v2 != 0x0u) ? 1 : 0);
            u32 m24;
            u64 m22;
            if (t1 != (t0 >> 1)) {
                u64 v3 = At<u64>((void*)v0, 0x80);  // cold
                u32 t2 = (u32)(v1 & 0xFFFFFFFDu);  // cold
                u32 t3 = (u32)(t2 | (v2 << 1));  // cold
                At<u32>((void*)v0, 0x98) = t3;  // cold
                u32 m16;  // cold
                u64 m13;  // cold
                if (v3 == 0) {  // cold
                    m16 = t3;
                    m13 = (u64)(u64)self;
                } else {  // cold
                    u64 m6;
                    f32 l0 = f0;
                    u64 l1 = (u64)(u64)self;
                    u64 l2 = v3;
                    for (;;) {
                        u64 v4 = At<u64>((void*)l2, 0x18);
                        u64 v5 = At<u64>((void*)l2, 0x20);
                        u64 v6 = At<u64>((void*)l2, 0x28);
                        u64 t4 = (u64)(v4 + (u64)((s64)v6 >> 1));
                        u64 m0;
                        if ((((u32)v6 >> 0) & 1) == 0) {
                            m0 = v5;
                        } else {
                            u64 v7 = At<u64>((void*)t4, 0x0);
                            u64 t5 = (u64)((u8*)v7) + v5;
                            u64 v8 = At<u64>((void*)t5, 0x0);
                            m0 = v8;
                        }
                        u64 v9 = At<u64>((void*)l2, 0x10);
                        u32 t6 = (u32)((v2 != 0x0u) ? 1 : 0);
                        f32 r0 = ((f32 (*)(u64, u64, u64, u64))m0)(t4, a1, 0x1, (u64)t6);
                        u64 xj0_0 = JUNK_X(0);
                        if (v9 != 0) {
                            f32 nl0 = r0;
                            u64 nl1 = xj0_0;
                            u64 nl2 = v9;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m6 = xj0_0;
                            break;
                        }
                    }
                    u32 v10 = At<u32>((void*)v0, 0x98);
                    m16 = v10;
                    m13 = m6;
                }
                u64 v11 = G_710187C9A0;  // cold
                u32 m17;  // cold
                if (v11 == 0) {  // cold
                    m17 = m16;
                } else {  // cold
                    At<u32>((void*)v11, 0x2E4) = m16;
                    u32 v12 = At<u32>((void*)v0, 0x98);
                    m17 = v12;
                }
                m24 = m17;  // cold
                m22 = m13;  // cold
            } else {
                m24 = v1;
                m22 = (u64)(u64)self;
            }
            m32 = self;
            m33 = m24;
            m30 = m22;
        }
        u32 v13 = (u32)At<u8>((void*)m32, 0x3D7);
        u32 t7 = (u32)(m33 & 0x4u);
        u32 t8 = (u32)((v13 != 0x0u) ? 1 : 0);
        u64 m55;
        if (t8 != (t7 >> 2)) {
            u64 v14 = At<u64>((void*)v0, 0x80);
            u32 t9 = (u32)(m33 & 0xFFFFFFFBu);
            u32 t10 = (u32)(t9 | (v13 << 2));
            At<u32>((void*)v0, 0x98) = t10;
            u32 m50;
            u64 m47;
            if (v14 == 0) {
                m50 = t10;
                m47 = m30;
            } else {
                u64 m40;
                u64 l3 = m30;
                u64 l4 = v14;
                for (;;) {
                    u64 v15 = At<u64>((void*)l4, 0x18);
                    u64 v16 = At<u64>((void*)l4, 0x20);
                    u64 v17 = At<u64>((void*)l4, 0x28);
                    u64 t11 = (u64)(v15 + (u64)((s64)v17 >> 1));
                    u64 m34;
                    if ((((u32)v17 >> 0) & 1) == 0) {
                        m34 = v16;
                    } else {
                        u64 v18 = At<u64>((void*)t11, 0x0);
                        u64 t12 = (u64)((u8*)v18) + v16;
                        u64 v19 = At<u64>((void*)t12, 0x0);
                        m34 = v19;
                    }
                    u64 v20 = At<u64>((void*)l4, 0x10);
                    u32 t13 = (u32)((v13 != 0x0u) ? 1 : 0);
                    u64 r1 = ((u64 (*)(u64, u64, u64, u32))m34)(t11, a1, 0x2, (u64)t13);
                    if (v20 != 0) {
                        u64 nl3 = r1;
                        u64 nl4 = v20;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m40 = r1;
                        break;
                    }
                }
                u32 v21 = At<u32>((void*)v0, 0x98);
                m50 = v21;
                m47 = m40;
            }
            u64 v22 = G_710187C9A0;
            if (!(v22 == 0)) {
                At<u32>((void*)v22, 0x2E4) = m50;
            }
            m55 = m47;
        } else {
            m55 = m30;
        }
        u32 v23 = At<u32>((void*)m32, 0x3D0);
        u32 t14 = (u32)(v23 - 0x1u);
        u32 m145;
        u64 m140;
        if (t14 <= 0x1u) {
            u64 v24 = At<u64>((void*)m32, 0xCC);
            u64 v25 = At<u64>((void*)m32, 0xD4);
            u32 v26 = At<u32>((void*)m32, 0xDC);
            At<u32>((void*)v0, 0x20E8) = v26;
            At<u64>((void*)v0, 0x20E0) = v25;
            At<u64>((void*)v0, 0x20D8) = v24;
            m145 = 0x0;
            m140 = m55;
        } else {
            u32 v27 = (u32)At<u8>((void*)m32, 0x3DB);
            u32 m138;
            u64 m133;
            if (v27 == 0) {
                u64 v28 = At<u64>(G_71013CB294, 0);
                u64 v29 = At<u64>(G_71013CB294, 0x8);
                u32 v30 = At<u32>(G_71013CB294, 0x10);
                At<u64>((void*)v0, 0x20D8) = v28;
                At<u64>((void*)v0, 0x20E0) = v29;
                At<u32>((void*)v0, 0x20E8) = v30;
                m138 = 0x0;
                m133 = m55;
            } else {
                f32 v31 = At<f32>((void*)m32, 0x3A4);
                u32 m131;
                u64 m126;
                if (v31 <= 0.0f) {
                    u64 v32 = At<u64>((void*)m32, 0x20);
                    At<u32>(frame, 0x1C) = 0xFFFFFFFF;
                    u64 v33 = At<u64>((void*)v32, 0xF0);
                    u64 v34 = (u64)(s32)At<u32>((void*)v32, 0xE8);
                    u64 m70;
                    if ((u32)v34 == 0) {
                        u64 t15 = (u64)(v33 + (v34 << 2));
                        u64 m59;
                        if (v33 == t15) {
                            m59 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v35 = At<u64>((void*)v32, 0xB0);
                            u64 t16 = (u64)(v33 - v33);
                            u64 t17 = (u64)(v35 + t16);
                            m59 = t17;
                        }
                        m70 = m59;
                    } else {
                        u64 t18 = (u64)(v34 << 2);
                        u64 m63;
                        u64 l5 = v33;
                        u64 l6 = t18;
                        for (;;) {
                            u32 v36 = At<u32>((void*)l5, 0x0);
                            if (v36 == 0xF29B7124u) {
                                u64 t19 = (u64)&((f32*)(v33))[v34];
                                if (l5 == t19) {
                                    m63 = (u64)(u64)G_71013CE3C0;
                                    break;
                                } else {
                                    u64 v37 = At<u64>((void*)v32, 0xB0);
                                    u64 t20 = (u64)(l5 - v33);
                                    u64 t21 = (u64)(v37 + t20);
                                    m63 = t21;
                                    break;
                                }
                            } else {
                                u64 t22 = (u64)(l6 - 0x4ull);
                                if (l6 != 0x4ull) {
                                    u64 nl5 = (u64)((u64)l5 + 0x4);
                                    u64 nl6 = t22;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    m63 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m70 = m63;
                    }
                    u32 v38 = At<u32>((void*)m70, 0x0);
                    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v38, 0xF29B7124u);
                    if (ent0) {
                        u64 v39 = (u64)ent0;
                        u32 v46 = At<u32>((void*)v39, 0x164);
                        At<u32>(frame, 0x1C) = v46;
                    }
                    u64 r4 = Fn_FindFilteredLink29F1D0(a1, (frame + 0x1C));
                    u32 m124;
                    if (r4 == 0) {
                        u64 v47 = At<u64>(G_71013CB294, 0);
                        u64 v48 = At<u64>(G_71013CB294, 0x8);
                        u32 v49 = At<u32>(G_71013CB294, 0x10);
                        At<u64>((void*)v0, 0x20D8) = v47;
                        At<u64>((void*)v0, 0x20E0) = v48;
                        At<u32>((void*)v0, 0x20E8) = v49;
                        m124 = 0x0;
                    } else {
                        u32 v50 = At<u32>((void*)r4, 0x2B0);
                        if (v50 != 0x2u) {
                            if (v50 == 0x4u) {
                                u32 t27 = (u32)(v50 - 0x4u);
                                if (t27 >= 0x3u) {
                                    u32 v51 = At<u32>((void*)r4, 0x2D4);
                                    u64 v52 = At<u64>((void*)r4, 0x2C4);
                                    u64 v53 = At<u64>((void*)r4, 0x2CC);
                                    At<u32>((void*)v0, 0x20E8) = v51;
                                    At<u64>((void*)v0, 0x20E0) = v53;
                                    At<u64>((void*)v0, 0x20D8) = v52;
                                } else {
                                    u64 v54 = At<u64>(G_71013CB294, 0);
                                    u64 v55 = At<u64>(G_71013CB294, 0x8);
                                    u32 v56 = At<u32>(G_71013CB294, 0x10);
                                    At<u64>((void*)v0, 0x20D8) = v54;
                                    At<u64>((void*)v0, 0x20E0) = v55;
                                    At<u32>((void*)v0, 0x20E8) = v56;
                                }
                            } else {
                                if (v50 != 0x6u) {
                                    u64 v57 = At<u64>(G_71013CB294, 0);
                                    u64 v58 = At<u64>(G_71013CB294, 0x8);
                                    u32 v59 = At<u32>(G_71013CB294, 0x10);
                                    At<u64>((void*)v0, 0x20D8) = v57;
                                    At<u64>((void*)v0, 0x20E0) = v58;
                                    At<u32>((void*)v0, 0x20E8) = v59;
                                } else {
                                    u32 t28 = (u32)(v50 - 0x4u);
                                    if (t28 >= 0x3u) {
                                        u32 v60 = At<u32>((void*)r4, 0x2D4);
                                        u64 v61 = At<u64>((void*)r4, 0x2C4);
                                        u64 v62 = At<u64>((void*)r4, 0x2CC);
                                        At<u32>((void*)v0, 0x20E8) = v60;
                                        At<u64>((void*)v0, 0x20E0) = v62;
                                        At<u64>((void*)v0, 0x20D8) = v61;
                                    } else {
                                        u64 v63 = At<u64>(G_71013CB294, 0);
                                        u64 v64 = At<u64>(G_71013CB294, 0x8);
                                        u32 v65 = At<u32>(G_71013CB294, 0x10);
                                        At<u64>((void*)v0, 0x20D8) = v63;
                                        At<u64>((void*)v0, 0x20E0) = v64;
                                        At<u32>((void*)v0, 0x20E8) = v65;
                                    }
                                }
                            }
                        } else {
                            u32 t29 = (u32)(v50 - 0x4u);
                            if (t29 >= 0x3u) {
                                u32 v66 = At<u32>((void*)r4, 0x2D4);
                                u64 v67 = At<u64>((void*)r4, 0x2C4);
                                u64 v68 = At<u64>((void*)r4, 0x2CC);
                                At<u32>((void*)v0, 0x20E8) = v66;
                                At<u64>((void*)v0, 0x20E0) = v68;
                                At<u64>((void*)v0, 0x20D8) = v67;
                            } else {
                                u64 v69 = At<u64>(G_71013CB294, 0);
                                u64 v70 = At<u64>(G_71013CB294, 0x8);
                                u32 v71 = At<u32>(G_71013CB294, 0x10);
                                At<u64>((void*)v0, 0x20D8) = v69;
                                At<u64>((void*)v0, 0x20E0) = v70;
                                At<u32>((void*)v0, 0x20E8) = v71;
                            }
                        }
                        u32 v72 = (u32)At<u16>((void*)r4, 0x2D8);
                        u32 t30 = (u32)(v72 & 0x1u);
                        m124 = t30;
                    }
                    m131 = m124;
                    m126 = r4;
                } else {
                    u64 v73 = At<u64>(G_71013CB294, 0);
                    u64 v74 = At<u64>(G_71013CB294, 0x8);
                    u32 v75 = At<u32>(G_71013CB294, 0x10);
                    At<u64>((void*)v0, 0x20D8) = v73;
                    At<u64>((void*)v0, 0x20E0) = v74;
                    At<u32>((void*)v0, 0x20E8) = v75;
                    m131 = 0x0;
                    m126 = m55;
                }
                m138 = m131;
                m133 = m126;
            }
            m145 = m138;
            m140 = m133;
        }
        u64 t31 = (u64)((u8*)v0) + 0x2140ull;
        At<u8>((void*)t31, 0x0) = (u8)m145;
        m147 = m140;
    }

}
