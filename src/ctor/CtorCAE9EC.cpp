// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100192660(void*, void*) __asm__("Fn_7100192660");
Floats3f Fn_7100194108(u64, void*, u32) __asm__("Fn_7100194108");

struct ObjCAE9EC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xF0];
    f32 mUnk118;  // 0x118
    f32 mUnk11C;  // 0x11C
    f32 mUnk120;  // 0x120
    u8 mPad124[0x34];
    u8 mUnk158;  // 0x158
    u8 mPad159[0xF];
    u8 mUnk168;  // 0x168
    u8 mPad169[0x1D7];
    u32 mUnk340;  // 0x340
    u8 mPad344[0x34];
    u64 mUnk378;  // 0x378
    u8 mPad380[0x68];
    u32 mUnk3E8;  // 0x3E8
    u32 mUnk3EC;  // 0x3EC
};

void Fn_7100CAE9EC(ObjCAE9EC* self, u8* a1) __asm__("Fn_7100CAE9EC");

// 0x7100CAE9EC
void Fn_7100CAE9EC(ObjCAE9EC* self, u8* a1) {
    u32 v0 = self->mUnk340;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (!ent0) {
        Fn_7100192660(self, a1);
        return;  // warm 1
    } else {
        u64 v1 = (u64)ent0;
        u64 v4 = At<u64>((void*)v1, 0x20);
        if (v4 == 0) {
            Fn_7100192660(self, a1);
            return;  // warm 4
        } else {
            u32 v5 = self->mUnk3E8;
            u32 m347;
            if ((u32)(v5 + 0x1u) == 0) {
                u64 v6 = self->mUnk20;
                u64 v7 = At<u64>((void*)v6, 0xF0);
                u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
                u64 m11;
                if ((u32)v8 == 0) {
                    u64 t4 = (u64)&((f32*)(v7))[v8];
                    u64 m0;
                    if ((u8*)v7 == (u8*)t4) {
                        m0 = (u64)(u64)G_71013CE3C0;  // warm 5
                    } else {
                        u64 v9 = At<u64>((void*)v6, 0xB0);
                        u64 t5 = (u64)(v7 - v7);
                        u64 t6 = (u64)(v9 + t5);
                        m0 = t6;
                    }
                    m11 = m0;
                } else {
                    u64 t7 = (u64)(v8 << 2);
                    u64 m4;
                    u64 l0 = v7;
                    u64 l1 = t7;
                    for (;;) {
                        u32 v10 = At<u32>((void*)l0, 0x0);
                        if (v10 == 0xF29B7124u) {
                            u64 t8 = (u64)&((f32*)(v7))[v8];  // warm 300
                            if ((u8*)l0 == (u8*)t8) {  // warm 300
                                m4 = (u64)(u64)G_71013CE3C0;  // warm 6
                                break;
                            } else {  // warm 300
                                u64 v11 = At<u64>((void*)v6, 0xB0);
                                u64 t9 = (u64)(l0 - v7);
                                u64 t10 = (u64)(v11 + t9);
                                m4 = t10;
                                break;
                            }
                        } else {
                            u64 t11 = (u64)(l1 - 0x4ull);
                            if (l1 != 0x4ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x4);
                                u64 nl1 = t11;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m4 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m11 = m4;
                }
                u32 v12 = At<u32>((void*)m11, 0x0);
                u32 m50;
                u32 m43;
                EntityBase* ent1 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v12, 0xF29B7124u);
                if (!ent1) {
                    m43 = 0xFFFFFFFF;  // warm 8
                } else {
                    u32 m36;
                    u32 m29;
                    u32 m22;
                    u32 m15;
                    u64 v13 = (u64)ent1;
                    u32 v20 = At<u32>((void*)v13, 0x180);
                    m15 = v20;
                    m22 = m15;
                    m29 = m22;
                    m36 = m29;
                    m43 = m36;
                }
                m50 = m43;
                m347 = m50;
            } else {
                u32 m340;
                EntityBase* ent2 = FindAliveEntityRare((EntityWorld*)a1, v5);
                if (!ent2) {
                    u64 v22 = self->mUnk20;
                    u64 v23 = At<u64>((void*)v22, 0xF0);
                    u64 v24 = (u64)(s32)At<u32>((void*)v22, 0xE8);
                    u64 m62;
                    if ((u32)v24 == 0) {
                        u64 t19 = (u64)&((f32*)(v23))[v24];
                        u64 m51;
                        if ((u8*)v23 == (u8*)t19) {
                            m51 = (u64)(u64)G_71013CE3C0;  // warm 13
                        } else {
                            u64 v25 = At<u64>((void*)v22, 0xB0);
                            u64 t20 = (u64)(v23 - v23);
                            u64 t21 = (u64)(v25 + t20);
                            m51 = t21;
                        }
                        m62 = m51;
                    } else {
                        u64 t22 = (u64)(v24 << 2);
                        u64 m55;
                        u64 l2 = v23;
                        u64 l3 = t22;
                        for (;;) {
                            u32 v26 = At<u32>((void*)l2, 0x0);
                            if (v26 == 0xF29B7124u) {
                                u64 t23 = (u64)&((f32*)(v23))[v24];
                                if ((u8*)l2 == (u8*)t23) {
                                    m55 = (u64)(u64)G_71013CE3C0;  // warm 14
                                    break;
                                } else {
                                    u64 v27 = At<u64>((void*)v22, 0xB0);
                                    u64 t24 = (u64)(l2 - v23);
                                    u64 t25 = (u64)(v27 + t24);
                                    m55 = t25;
                                    break;
                                }
                            } else {
                                u64 t26 = (u64)(l3 - 0x4ull);
                                if (l3 != 0x4ull) {
                                    u64 nl2 = (u64)((u64)l2 + 0x4);
                                    u64 nl3 = t26;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    m55 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m62 = m55;
                    }
                    u32 v28 = At<u32>((void*)m62, 0x0);
                    u32 m101;
                    u32 m94;
                    EntityBase* ent3 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v28, 0xF29B7124u);
                    if (!ent3) {
                        m94 = 0xFFFFFFFF;  // warm 16
                    } else {
                        u32 m87;
                        u32 m80;
                        u32 m73;
                        u32 m66;
                        u64 v29 = (u64)ent3;
                        u32 v36 = At<u32>((void*)v29, 0x180);
                        m66 = v36;
                        m73 = m66;
                        m80 = m73;
                        m87 = m80;
                        m94 = m87;
                    }
                    m101 = m94;
                    m340 = m101;
                } else {
                    u32 m333;
                    u32 m326;
                    u64 v21 = (u64)ent2;
                    u64 v69 = At<u64>((void*)v21, 0x20);
                    u32 m319;
                    if (v69 == 0) {
                        u64 v70 = self->mUnk20;
                        u64 v71 = At<u64>((void*)v70, 0xF0);
                        u64 v72 = (u64)(s32)At<u32>((void*)v70, 0xE8);
                        u64 m215;
                        if ((u32)v72 == 0) {
                            u64 t56 = (u64)&((f32*)(v71))[v72];
                            u64 m204;
                            if ((u8*)v71 == (u8*)t56) {
                                m204 = (u64)(u64)G_71013CE3C0;  // warm 37
                            } else {
                                u64 v73 = At<u64>((void*)v70, 0xB0);
                                u64 t57 = (u64)(v71 - v71);
                                u64 t58 = (u64)(v73 + t57);
                                m204 = t58;
                            }
                            m215 = m204;
                        } else {
                            u64 t59 = (u64)(v72 << 2);
                            u64 m208;
                            u64 l8 = v71;
                            u64 l9 = t59;
                            for (;;) {
                                u32 v74 = At<u32>((void*)l8, 0x0);
                                if (v74 == 0xF29B7124u) {
                                    u64 t60 = (u64)&((f32*)(v71))[v72];
                                    if ((u8*)l8 == (u8*)t60) {
                                        m208 = (u64)(u64)G_71013CE3C0;  // warm 38
                                        break;
                                    } else {
                                        u64 v75 = At<u64>((void*)v70, 0xB0);
                                        u64 t61 = (u64)(l8 - v71);
                                        u64 t62 = (u64)(v75 + t61);
                                        m208 = t62;
                                        break;
                                    }
                                } else {
                                    u64 t63 = (u64)(l9 - 0x4ull);
                                    if (l9 != 0x4ull) {
                                        u64 nl8 = (u64)((u64)l8 + 0x4);
                                        u64 nl9 = t63;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        m208 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m215 = m208;
                        }
                        u32 v76 = At<u32>((void*)m215, 0x0);
                        u32 m254;
                        u32 m247;
                        EntityBase* ent4 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v76, 0xF29B7124u);
                        if (!ent4) {
                            m247 = 0xFFFFFFFF;  // warm 40
                        } else {
                            u32 m240;
                            u32 m233;
                            u32 m226;
                            u32 m219;
                            u64 v77 = (u64)ent4;
                            u32 v84 = At<u32>((void*)v77, 0x180);
                            m219 = v84;
                            m226 = m219;
                            m233 = m226;
                            m240 = m233;
                            m247 = m240;
                        }
                        m254 = m247;
                        m319 = m254;
                    } else {
                        u32 m312;
                        if ((u8*)v69 != (u8*)v4) {
                            u32 v85 = self->mUnk3EC;
                            m312 = v85;
                        } else {
                            u64 v86 = self->mUnk20;
                            u64 v87 = At<u64>((void*)v86, 0xF0);
                            u64 v88 = (u64)(s32)At<u32>((void*)v86, 0xE8);
                            u64 m266;
                            if ((u32)v88 == 0) {
                                u64 t68 = (u64)&((f32*)(v87))[v88];
                                u64 m255;
                                if ((u8*)v87 == (u8*)t68) {
                                    m255 = (u64)(u64)G_71013CE3C0;  // warm 45
                                } else {
                                    u64 v89 = At<u64>((void*)v86, 0xB0);
                                    u64 t69 = (u64)(v87 - v87);
                                    u64 t70 = (u64)(v89 + t69);
                                    m255 = t70;
                                }
                                m266 = m255;
                            } else {
                                u64 t71 = (u64)(v88 << 2);
                                u64 m259;
                                u64 l10 = v87;
                                u64 l11 = t71;
                                for (;;) {
                                    u32 v90 = At<u32>((void*)l10, 0x0);
                                    if (v90 == 0xF29B7124u) {
                                        u64 t72 = (u64)&((f32*)(v87))[v88];
                                        if ((u8*)l10 == (u8*)t72) {
                                            m259 = (u64)(u64)G_71013CE3C0;  // warm 46
                                            break;
                                        } else {
                                            u64 v91 = At<u64>((void*)v86, 0xB0);
                                            u64 t73 = (u64)(l10 - v87);
                                            u64 t74 = (u64)(v91 + t73);
                                            m259 = t74;
                                            break;
                                        }
                                    } else {
                                        u64 t75 = (u64)(l11 - 0x4ull);
                                        if (l11 != 0x4ull) {
                                            u64 nl10 = (u64)((u64)l10 + 0x4);
                                            u64 nl11 = t75;
                                            l10 = nl10;
                                            l11 = nl11;
                                            continue;
                                        } else {
                                            m259 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m266 = m259;
                            }
                            u32 v92 = At<u32>((void*)m266, 0x0);
                            u32 m305;
                            u32 m298;
                            EntityBase* ent5 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v92, 0xF29B7124u);
                            if (!ent5) {
                                m298 = 0xFFFFFFFF;  // warm 48
                            } else {
                                u32 m291;
                                u32 m284;
                                u32 m277;
                                u32 m270;
                                u64 v93 = (u64)ent5;
                                u32 v100 = At<u32>((void*)v93, 0x180);
                                m270 = v100;
                                m277 = m270;
                                m284 = m277;
                                m291 = m284;
                                m298 = m291;
                            }
                            m305 = m298;
                            m312 = m305;
                        }
                        m319 = m312;
                    }
                    m326 = m319;
                    m333 = m326;
                    m340 = m333;
                }
                m347 = m340;
            }
            u32 v101 = self->mUnk3E8;
            EntityBase* ent6 = FindTypedEntityOnce((EntityWorld*)a1, v101, 0x3254E042u);
            if (!ent6) {
                Fn_7100192660(self, a1);
                return;  // warm 54
            } else {
                u64 v102 = (u64)ent6;
                Floats3f r23 = Fn_7100194108(v102, a1, (u64)m347);
                self->mUnk118 = r23.f0;
                self->mUnk11C = r23.f1;
                self->mUnk120 = r23.f2;
                self->mUnk378 = 0x0;
                self->mUnk158 = 0x0;
                self->mUnk168 = 0x0;
                return;
            }
        }
    }
}
