// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj129F6D0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u64 mUnk40;  // 0x40
};

struct Ret129F6D0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
    u8 mPad25[0x3];
};

Ret129F6D0 Init129F6D0(Obj129F6D0* self, u64 a1, u64 a2, u64 a3, f32 f0);

// 0x710129F6D0
Ret129F6D0 Init129F6D0(Obj129F6D0* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x20];
    Ret129F6D0 ret;
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    f32 v2 = At<f32>((void*)v1, 0x44);
    f32 v3 = At<f32>((void*)v1, 0x3C);
    f32 v4 = At<f32>((void*)v1, 0x40);
    u32 v5 = (u32)At<u16>((void*)v0, 0x8C);
    f32 m121;
    f32 m118;
    f32 m119;
    f32 m116;
    f32 m120;
    f32 m117;
    if (((v5 >> 7) & 1) == 0) {
        m121 = v3;  // cold
        m118 = v4;  // cold
        m119 = v2;  // cold
        m116 = 0.0f;  // cold
        m120 = 0.0f;  // cold
        m117 = 0.0f;  // cold
    } else {
        u64 v6 = self->mUnk40;
        f32 m85;
        f32 m84;
        f32 m83;
        if (v6 == 0) {
            u64 v7 = At<u64>((void*)v0, 0xD0);
            u64 v8 = (u64)(s32)At<u32>((void*)v0, 0xC8);
            u64 m9;
            if ((u32)v8 == 0) {
                u64 t0 = (u64)(v7 + (v8 << 2));
                u64 m0;
                if (v7 != t0) {
                    u64 v9 = At<u64>((void*)v0, 0xB0);
                    u64 t1 = (u64)(v7 - v7);
                    u64 t2 = (u64)(v9 + t1);
                    m0 = t2;
                } else {
                    m0 = (u64)(u64)G_71013CE3C0;
                }
                m9 = m0;
            } else {
                u64 t3 = (u64)(v8 << 2);
                u64 m3;
                u64 l0 = v7;
                u64 l1 = t3;
                for (;;) {
                    u32 v10 = At<u32>((void*)l0, 0x0);
                    if (v10 == 0x3F069BE4u) {
                        u64 t4 = (u64)(v7 + (v8 << 2));  // warm 300
                        if ((u8*)l0 != (u8*)t4) {  // warm 300
                            u64 v11 = At<u64>((void*)v0, 0xB0);
                            u64 t5 = (u64)(l0 - v7);
                            u64 t6 = (u64)(v11 + t5);
                            m3 = t6;
                            break;
                        } else {  // warm 300
                            m3 = (u64)(u64)G_71013CE3C0;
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
                            m3 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m9 = m3;
            }
            u32 v12 = At<u32>((void*)m9, 0x0);
            f32 m47;
            f32 m44;
            f32 m43;
            f32 m40;
            f32 m37;
            f32 m36;
            EntityBase* ent0 = FindTypedEntityOnce18((EntityWorld*)a1, v12, 0x3F069BE4u);
            if (!ent0) {
                m40 = v3;
                m37 = v2;
                m36 = v4;
            } else {
                f32 m33;
                f32 m30;
                f32 m29;
                f32 m26;
                f32 m23;
                f32 m22;
                f32 m19;
                f32 m16;
                f32 m15;
                u64 v13 = (u64)ent0;
                u64 v18 = At<u64>((void*)v13, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x70);
                new ((frame + 0x4)) Result(((Result (*)(u64, u64))v19)(v13, a1));
                f32 v20 = At<f32>(frame, 0x4);
                f32 v21 = At<f32>(frame, 0x8);
                f32 v22 = At<f32>(frame, 0xC);
                f32 v23 = At<f32>(frame, 0x10);
                f32 t12 = v20 + v23;
                f32 v24 = At<f32>(frame, 0x14);
                f32 v25 = At<f32>(frame, 0x18);
                f32 t13 = v21 + v24;
                f32 t14 = v22 + v25;
                f32 t15 = t12 * 0.5f;
                f32 t16 = t13 * 0.5f;
                f32 t17 = t14 * 0.5f;
                m19 = t15;
                m16 = t17;
                m15 = t16;
                m26 = m19;
                m23 = m16;
                m22 = m15;
                m33 = m26;
                m30 = m23;
                m29 = m22;
                m40 = m33;
                m37 = m30;
                m36 = m29;
            }
            m47 = m40;
            m44 = m37;
            m43 = m36;
            m85 = m47;
            m84 = m44;
            m83 = m43;
        } else {
            u64 v26 = At<u64>((void*)v6, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x18);
            new ((frame + 0x4)) Result(((Result (*)(u64, u64, u64, u64, u64))v27)(v6, a1, v0, (u64)(u32)a2, (u64)(u32)a3));
            u32 v28 = (u32)At<u8>(frame, 0x10);
            f32 m82;
            f32 m81;
            f32 m80;
            if (v28 != 0) {
                f32 v29 = At<f32>(frame, 0x4);
                f32 v30 = At<f32>(frame, 0x8);
                f32 v31 = At<f32>(frame, 0xC);
                m82 = v29;
                m81 = v31;
                m80 = v30;
            } else {
                u64 v32 = self->mUnk20;
                u64 v33 = At<u64>((void*)v32, 0xD0);
                u64 v34 = (u64)(s32)At<u32>((void*)v32, 0xC8);
                u64 m57;
                if ((u32)v34 == 0) {
                    u64 t18 = (u64)(v33 + (v34 << 2));
                    u64 m48;
                    if (v33 != t18) {
                        u64 v35 = At<u64>((void*)v32, 0xB0);
                        u64 t19 = (u64)(v33 - v33);
                        u64 t20 = (u64)(v35 + t19);
                        m48 = t20;
                    } else {
                        m48 = (u64)(u64)G_71013CE3C0;
                    }
                    m57 = m48;
                } else {
                    u64 t21 = (u64)(v34 << 2);
                    u64 m51;
                    u64 l2 = v33;
                    u64 l3 = t21;
                    for (;;) {
                        u32 v36 = At<u32>((void*)l2, 0x0);
                        if (v36 == 0x3F069BE4u) {
                            u64 t22 = (u64)&((f32*)(v33))[v34];
                            if (l2 != t22) {
                                u64 v37 = At<u64>((void*)v32, 0xB0);
                                u64 t23 = (u64)(l2 - v33);
                                u64 t24 = (u64)(v37 + t23);
                                m51 = t24;
                                break;
                            } else {
                                m51 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        } else {
                            u64 t25 = (u64)(l3 - 0x4ull);
                            if (l3 != 0x4ull) {
                                u64 nl2 = (u64)((u64)l2 + 0x4);
                                u64 nl3 = t25;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m51 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m57 = m51;
                }
                u32 v38 = At<u32>((void*)m57, 0x0);
                f32 m79;
                f32 m78;
                f32 m77;
                f32 m76;
                f32 m75;
                f32 m74;
                EntityBase* ent1 = FindTypedEntityOnce18((EntityWorld*)a1, v38, 0x3F069BE4u);
                if (!ent1) {
                    m76 = v3;
                    m75 = v2;
                    m74 = v4;
                } else {
                    f32 m73;
                    f32 m72;
                    f32 m71;
                    f32 m70;
                    f32 m69;
                    f32 m68;
                    f32 m67;
                    f32 m64;
                    f32 m63;
                    u64 v39 = (u64)ent1;
                    u64 v44 = At<u64>((void*)v39, 0x0);
                    u64 v45 = At<u64>((void*)v44, 0x70);
                    new ((frame + 0x4)) Result(((Result (*)(u64, u64))v45)(v39, a1));
                    f32 v46 = At<f32>(frame, 0x4);
                    f32 v47 = At<f32>(frame, 0x8);
                    f32 v48 = At<f32>(frame, 0xC);
                    f32 v49 = At<f32>(frame, 0x10);
                    f32 t30 = v46 + v49;
                    f32 v50 = At<f32>(frame, 0x14);
                    f32 v51 = At<f32>(frame, 0x18);
                    f32 t31 = v47 + v50;
                    f32 t32 = v48 + v51;
                    f32 t33 = t30 * 0.5f;
                    f32 t34 = t31 * 0.5f;
                    f32 t35 = t32 * 0.5f;
                    m67 = t33;
                    m64 = t35;
                    m63 = t34;
                    m70 = m67;
                    m69 = m64;
                    m68 = m63;
                    m73 = m70;
                    m72 = m69;
                    m71 = m68;
                    m76 = m73;
                    m75 = m72;
                    m74 = m71;
                }
                m79 = m76;
                m78 = m75;
                m77 = m74;
                m82 = m79;
                m81 = m78;
                m80 = m77;
            }
            m85 = m82;
            m84 = m81;
            m83 = m80;
        }
        u64 v52 = self->mUnk20;
        u64 v53 = At<u64>((void*)v52, 0xF0);
        u64 v54 = (u64)(s32)At<u32>((void*)v52, 0xE8);
        u64 m97;
        if ((u32)v54 == 0) {
            u64 t36 = (u64)(v53 + (v54 << 2));
            u64 m86;
            if (v53 == t36) {
                m86 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v55 = At<u64>((void*)v52, 0xB0);
                u64 t37 = (u64)(v53 - v53);
                u64 t38 = (u64)(v55 + t37);
                m86 = t38;
            }
            m97 = m86;
        } else {
            u64 t39 = (u64)(v54 << 2);
            u64 m90;
            u64 l4 = v53;
            u64 l5 = t39;
            for (;;) {
                u32 v56 = At<u32>((void*)l4, 0x0);
                if (v56 == 0x97EE0FEAu) {
                    u64 t40 = (u64)(v53 + (v54 << 2));
                    if (l4 == t40) {
                        m90 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v57 = At<u64>((void*)v52, 0xB0);
                        u64 t41 = (u64)(l4 - v53);
                        u64 t42 = (u64)(v57 + t41);
                        m90 = t42;
                        break;
                    }
                } else {
                    u64 t43 = (u64)(l5 - 0x4ull);
                    if (l5 != 0x4ull) {
                        u64 nl4 = (u64)((u64)l4 + 0x4);
                        u64 nl5 = t43;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m90 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m97 = m90;
        }
        u32 v58 = At<u32>((void*)m97, 0x0);
        u64 m112;
        u64 m111;
        EntityBase* ent2 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v58, 0x97EE0FEAu);
        if (!ent2) {
            m111 = 0x0;  // cold
        } else {
            u64 m110;
            u64 m109;
            u64 m108;
            u64 m101;
            u64 v59 = (u64)ent2;
            m101 = v59;
            m108 = m101;
            m109 = m108;
            m110 = m109;
            m111 = m110;
        }
        m112 = m111;
        u64 t48 = (u64)((m112 == 0x0ull) ? (u64)(u64)(G_71013BFA7C + 0x4) : (u64)((u64)m112 + 0x680));
        f32 v66 = At<f32>((void*)t48, 0x0);
        u64 t49 = (u64)((m112 == 0x0ull) ? (u64)(u64)(G_71013BFA7C + 0x8) : (u64)((u64)m112 + 0x684));
        f32 v67 = At<f32>((void*)t49, 0x0);
        u64 t50 = (u64)((m112 == 0x0ull) ? (u64)(u64)G_71013BFA7C : (u64)((u64)m112 + 0x67C));
        f32 v68 = At<f32>((void*)t50, 0x0);
        f32 m115;
        f32 m113;
        f32 m114;
        if (f0 > 0.0f) {
            f32 t51 = v68 * f0;  // cold
            f32 t52 = v67 * f0;  // cold
            f32 t53 = f0 * 0.0f;  // cold
            f32 t54 = m85 + t51;  // cold
            f32 t55 = m84 + t52;  // cold
            f32 t56 = t53 + m83;  // cold
            m115 = t54;  // cold
            m113 = t56;  // cold
            m114 = t55;  // cold
        } else {
            m115 = m85;
            m113 = m83;
            m114 = m84;
        }
        m121 = m115;
        m118 = m113;
        m119 = m114;
        m116 = v68;
        m120 = v66;
        m117 = v67;
    }
    ret.mUnk00 = m121;
    ret.mUnk04 = m118;
    ret.mUnk08 = m119;
    ret.mUnk24 = 0x1;
    ret.mUnk0C = m116;
    ret.mUnk10 = m120;
    ret.mUnk14 = m117;
    ret.mUnk18 = 0x0;
    ret.mUnk20 = 0x0;
    return ret;
}
