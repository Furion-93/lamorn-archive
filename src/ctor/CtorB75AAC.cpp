// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101783350[] __asm__("g_7101783350");
extern u8 G_7101823AC8[] __asm__("g_7101823AC8");
u64 Fn_710018873C(u64, u64) __asm__("Fn_710018873C");
u64 Fn_ChildUpdateGroup_Update(void*, void*) __asm__("_ZN16ChildUpdateGroup6UpdateEPv");

struct ObjB75AAC {
    u8 mPad0[0x60];
    u8 mUnk60;  // 0x60
    u8 mPad61[0x17];
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x4];
    u64 mUnk80;  // 0x80
};

u32 Fn_7100B75AAC(ObjB75AAC* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100B75AAC");

// 0x7100B75AAC
u32 Fn_7100B75AAC(ObjB75AAC* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xA0];
    u64 v0 = At<u64>(a2, 0x8);
    void* m121;
    f32 m110;
    f32 m111;
    f32 m112;
    f32 m113;
    u64 m114;
    u64 m127;
    u64 m128;
    u64 m129;
    u64 m130;
    u64 m131;
    u32 m119;
    if (v0 != 0) {
        u64 v1 = At<u64>(a2, 0x0);
        u64 t0 = (u64)(v0 << 3);
        u32 m2;
        u64 l0 = t0;
        u64 l1 = v1;
        u64 l2 = 0x1;
        for (;;) {
            u64 v2 = At<u64>((void*)l1, 0x0);
            u32 v3 = (u32)At<u8>((void*)v2, 0x10);
            u32 t1 = (u32)((v3 != 0x0u) ? 1 : 0);
            u64 t2 = (u64)(l0 - 0x8ull);
            u32 t3 = (u32)((u32)l2 & t1);
            if (l0 != 0x8ull) {
                u64 nl0 = t2;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                u64 nl2 = (u64)t3;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m2 = t3;
                break;
            }
        }
        void* m93;
        f32 m82;
        f32 m83;
        f32 m84;
        f32 m85;
        u64 m86;
        u64 m99;
        u64 m100;
        u64 m101;
        u64 m102;
        u64 m103;
        u32 m91;
        if (((m2 >> 0) & 1) == 0) {
            m93 = a1;
            m82 = f4;
            m83 = f5;
            m84 = f6;
            m85 = f7;
            m86 = (u64)(u64)self;
            m99 = a3;
            m100 = a4;
            m101 = a5;
            m102 = a6;
            m103 = a7;
            m91 = 0x1;
        } else {
            u64 v4 = (u64)(s32)At<u32>(a1, 0x0);
            u64 m66;
            f32 m56;
            f32 m57;
            f32 m58;
            f32 m59;
            u64 m60;
            u64 m71;
            u64 m72;
            u64 m73;
            u64 m74;
            u64 m75;
            if ((u32)v4 != 0) {
                u64 v5 = At<u64>(a1, 0x8);
                u64 t4 = (u64)(v5 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x30u);
                u64 m42;
                f32 m36;
                f32 m37;
                f32 m38;
                f32 m39;
                u64 m40;
                u64 m46;
                u64 m47;
                u64 m48;
                u64 m49;
                u64 m50;
                f32 l3 = f0;
                f32 l4 = f1;
                f32 l5 = f2;
                f32 l6 = f3;
                f32 l7 = f4;
                f32 l8 = f5;
                f32 l9 = f6;
                f32 l10 = f7;
                u64 l11 = (u64)(u64)self;
                u64 l12 = v5;
                u64 l13 = 0x1;
                u64 l14 = a3;
                u64 l15 = a4;
                u64 l16 = a5;
                u64 l17 = a6;
                u64 l18 = a7;
                for (;;) {
                    u64 v6 = At<u64>(a2, 0x8);
                    f32 m16;
                    f32 m17;
                    f32 m18;
                    f32 m19;
                    u64 m20;
                    u64 m22;
                    u64 m26;
                    u64 m27;
                    u64 m28;
                    u64 m29;
                    u64 m30;
                    if (v6 != 0) {
                        u64 v7 = At<u64>(a2, 0x0);
                        u64 t5 = (u64)(v6 << 3);
                        u32 m9;
                        u64 m7;
                        f32 l19 = l3;
                        u64 l20 = l11;
                        u64 l21 = 0x0;
                        u64 l22 = v7;
                        u64 l23 = t5;
                        for (;;) {
                            u64 v8 = At<u64>((void*)l22, 0x0);
                            u64 r0 = Fn_710018873C(v8, l12);
                            u32 t6 = (u32)((u32)l21 | (u32)r0);
                            u64 t7 = (u64)(l23 - 0x8ull);
                            if (l23 != 0x8ull) {
                                f32 nl19 = 0.0f;
                                u64 nl20 = 0x0;
                                u64 nl21 = (u64)t6;
                                u64 nl22 = (u64)(u64)(u8*)l22 + 0x8;
                                u64 nl23 = t7;
                                l19 = nl19;
                                l20 = nl20;
                                l21 = nl21;
                                l22 = nl22;
                                l23 = nl23;
                                continue;
                            } else {
                                m9 = t6;
                                m7 = 0x0;
                                break;
                            }
                        }
                        u64 m11;
                        if (((m9 >> 0) & 1) == 0) {
                            m11 = 0x0;
                        } else {
                            m11 = l13;
                        }
                        m16 = 0.0f;
                        m17 = 0.0f;
                        m18 = 0.0f;
                        m19 = 0.0f;
                        m20 = m7;
                        m22 = m11;
                        m26 = 0x0;
                        m27 = 0x0;
                        m28 = 0x0;
                        m29 = 0x0;
                        m30 = 0x0;
                    } else {
                        m16 = l7;
                        m17 = l8;
                        m18 = l9;
                        m19 = l10;
                        m20 = l11;
                        m22 = 0x0;
                        m26 = l14;
                        m27 = l15;
                        m28 = l16;
                        m29 = l17;
                        m30 = l18;
                    }
                    if ((u8*)((u8*)l12 + 0x30) == (u8*)t4) {
                        m42 = m22;
                        m36 = m16;
                        m37 = m17;
                        m38 = m18;
                        m39 = m19;
                        m40 = m20;
                        m46 = m26;
                        m47 = m27;
                        m48 = m28;
                        m49 = m29;
                        m50 = m30;
                        break;
                    } else {
                        f32 nl7 = m16;
                        f32 nl8 = m17;
                        f32 nl9 = m18;
                        f32 nl10 = m19;
                        u64 nl11 = m20;
                        u64 nl12 = (u64)(u64)(u8*)l12 + 0x30;
                        u64 nl13 = m22;
                        u64 nl14 = m26;
                        u64 nl15 = m27;
                        u64 nl16 = m28;
                        u64 nl17 = m29;
                        u64 nl18 = m30;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        l12 = nl12;
                        l13 = nl13;
                        l14 = nl14;
                        l15 = nl15;
                        l16 = nl16;
                        l17 = nl17;
                        l18 = nl18;
                        continue;
                    }
                }
                m66 = m42;
                m56 = m36;
                m57 = m37;
                m58 = m38;
                m59 = m39;
                m60 = m40;
                m71 = m46;
                m72 = m47;
                m73 = m48;
                m74 = m49;
                m75 = m50;
            } else {
                m66 = 0x1;
                m56 = f4;
                m57 = f5;
                m58 = f6;
                m59 = f7;
                m60 = (u64)(u64)self;
                m71 = a3;
                m72 = a4;
                m73 = a5;
                m74 = a6;
                m75 = a7;
            }
            u32 t8 = (u32)((u32)m66 & 0x1u);
            m93 = a1;
            m82 = m56;
            m83 = m57;
            m84 = m58;
            m85 = m59;
            m86 = m60;
            m99 = m71;
            m100 = m72;
            m101 = m73;
            m102 = m74;
            m103 = m75;
            m91 = t8;
        }
        m121 = m93;
        m110 = m82;
        m111 = m83;
        m112 = m84;
        m113 = m85;
        m114 = m86;
        m127 = m99;
        m128 = m100;
        m129 = m101;
        m130 = m102;
        m131 = m103;
        m119 = m91;
    } else {
        u32 v9 = At<u32>(a1, 0x0);
        u32 t9 = (u32)((v9 == 0x0u) ? 1 : 0);
        u32 t10 = (u32)(t9 & 0x1u);
        m121 = a1;
        m110 = f4;
        m111 = f5;
        m112 = f6;
        m113 = f7;
        m114 = (u64)(u64)self;
        m127 = a3;
        m128 = a4;
        m129 = a5;
        m130 = a6;
        m131 = a7;
        m119 = t10;
    }
    u64 v10 = (u64)(s32)At<u32>((void*)m121, 0x10);
    if ((u32)v10 != 0) {
        u64 v11 = At<u64>((void*)m121, 0x18);
        u64 t11 = (u64)(v11 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x30u);
        f32 l24 = m110;
        f32 l25 = m111;
        f32 l26 = m112;
        f32 l27 = m113;
        u64 l28 = m114;
        u64 l29 = (u64)(u64)(G_7101783350 + 0x10);
        u64 l30 = 0x32584554;
        u64 l31 = 0xFFFFFFFF;
        u64 l32 = v11;
        u64 l33 = 0x31584554;
        u64 l34 = t11;
        u64 l35 = 0x30584554;
        u64 l36 = m127;
        u64 l37 = m128;
        u64 l38 = m129;
        u64 l39 = m130;
        u64 l40 = m131;
        for (;;) {
            u64 v12 = At<u64>((void*)l32, 0x0);
            u32 t12 = (u32)__builtin_bswap32((u32)v12);
            u32 m136;
            if (t12 == (u32)l35) {
                m136 = 0x0;
            } else {
                u32 m135;
                if (t12 == (u32)l33) {
                    m135 = 0x1;
                } else {
                    u32 m134;
                    if (t12 == (u32)l30) {
                        m134 = 0x2;
                    } else {
                        m134 = (u32)l31;
                    }
                    m135 = m134;
                }
                m136 = m135;
            }
            u32 v13 = (u32)At<u16>((void*)l32, 0x28);
            u64 t13 = (u64)(v12 >> 32);
            f32 m204;
            f32 m205;
            f32 m206;
            f32 m207;
            u64 m208;
            u64 m212;
            u64 m213;
            u64 m214;
            u64 m215;
            u64 m218;
            u64 m219;
            u64 m220;
            u64 m221;
            u64 m222;
            u64 m223;
            if (((v13 >> 1) & 1) != 0) {
                u64 v14 = At<u64>(G_7101823AC8, 0);
                At<u32>(frame, 0x10) = (u32)t13;
                At<u32>(frame, 0x14) = m136;
                At<void*>(frame, 0x8) = (u8*)v14 + 0x10;
                u64 r1 = Fn_ChildUpdateGroup_Update((u8*)self + 0x60, (frame + 0x8));
                m204 = 0.0f;
                m205 = 0.0f;
                m206 = 0.0f;
                m207 = 0.0f;
                m208 = r1;
                m212 = l29;
                m213 = 0x32584554;
                m214 = (u64)(u32)l31;
                m215 = l33;
                m218 = l35;
                m219 = 0x0;
                m220 = 0x0;
                m221 = 0x0;
                m222 = 0x0;
                m223 = 0x0;
            } else {
                At<u32>(frame, 0x10) = (u32)t13;
                At<u32>(frame, 0x14) = m136;
                u64 v15 = At<u64>((void*)l32, 0x18);
                u64 v16 = At<u64>((void*)l32, 0x20);
                u64 v17 = At<u64>((void*)l32, 0x8);
                u64 v18 = At<u64>((void*)l32, 0x10);
                At<u64>(frame, 0x8) = l29;
                At<u8>(frame, 0x3C) = 0x0;
                At<u64>(frame, 0x28) = v15;
                At<u64>(frame, 0x30) = v16;
                u64 v19 = (u64)(s32)self->mUnk78;
                At<u64>(frame, 0x18) = v17;
                At<u64>(frame, 0x20) = v18;
                f32 m178;
                f32 m179;
                f32 m180;
                f32 m181;
                u64 m182;
                u64 m186;
                u64 m187;
                u64 m188;
                u64 m189;
                u64 m192;
                u64 m193;
                u64 m194;
                u64 m195;
                u64 m196;
                u64 m197;
                if ((u32)v19 != 0) {
                    u64 v20 = self->mUnk80;
                    u64 t14 = (u64)(v19 << 3);
                    At<u64>(frame, 0x0) = l29;
                    u64 m141;
                    u64 m142;
                    f32 l41 = l24;
                    f32 l42 = l25;
                    f32 l43 = l26;
                    f32 l44 = l27;
                    u64 l45 = l28;
                    u64 l46 = v20;
                    u64 l47 = t14;
                    u64 l48 = l36;
                    u64 l49 = l37;
                    u64 l50 = l38;
                    u64 l51 = l39;
                    u64 l52 = l40;
                    for (;;) {
                        u64 v21 = At<u64>((void*)l46, 0x0);
                        u64 v22 = At<u64>((void*)v21, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x38);
                        Pair2 p2 = ((Pair2 (*)(u64, void*, void*))v23)(v21, (frame + 0x8), (frame + 0x3C));
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        u64 t15 = (u64)(l47 - 0x8ull);
                        if (l47 != 0x8ull) {
                            u64 nl45 = r2;
                            u64 nl46 = (u64)(u64)(u8*)l46 + 0x8;
                            u64 nl47 = t15;
                            l45 = nl45;
                            l46 = nl46;
                            l47 = nl47;
                            continue;
                        } else {
                            m141 = r2;
                            m142 = y2;
                            break;
                        }
                    }
                    u32 v24 = (u32)At<u8>(frame, 0x3C);
                    u64 v25 = At<u64>(frame, 0x0);
                    u64 m169;
                    u64 m171;
                    u64 m172;
                    if (((v24 >> 0) & 1) == 0) {
                        m169 = m141;
                        m171 = v25;
                        m172 = l35;
                    } else {
                        u64 v26 = (u64)(s32)self->mUnk78;
                        u32 m162;
                        u64 m156;
                        if ((u32)v26 != 0) {
                            u64 v27 = self->mUnk80;
                            u64 t16 = (u64)(v26 << 3);
                            u32 m151;
                            u64 m148;
                            u64 l53 = m141;
                            u64 l54 = m142;
                            u64 l55 = t16;
                            u64 l56 = 0x0;
                            u64 l57 = v27;
                            for (;;) {
                                u64 v28 = At<u64>((void*)l57, 0x0);
                                u64 v29 = At<u64>((void*)v28, 0x0);
                                u64 v30 = At<u64>((void*)v29, 0x18);
                                Pair2 p3 = ((Pair2 (*)(u64))v30)(v28);
                                u64 r3 = p3.x;
                                u64 y3 = p3.y;
                                u32 t17 = (u32)((u32)r3 | (u32)l56);
                                u64 t18 = (u64)(l55 - 0x8ull);
                                if (l55 == 0x8ull) {
                                    m151 = t17;
                                    m148 = r3;
                                    break;
                                } else {
                                    u64 nl53 = r3;
                                    u64 nl54 = y3;
                                    u64 nl55 = t18;
                                    u64 nl56 = (u64)t17;
                                    u64 nl57 = (u64)(u64)(u8*)l57 + 0x8;
                                    l53 = nl53;
                                    l54 = nl54;
                                    l55 = nl55;
                                    l56 = nl56;
                                    l57 = nl57;
                                    continue;
                                }
                            }
                            m162 = m151;
                            m156 = m148;
                        } else {
                            m162 = 0x0;
                            m156 = m141;
                        }
                        u64 v31 = At<u64>(frame, 0x0);
                        self->mUnk60 = (u8)m162;
                        m169 = m156;
                        m171 = v31;
                        m172 = 0x30584554;
                    }
                    m178 = 0.0f;
                    m179 = 0.0f;
                    m180 = 0.0f;
                    m181 = 0.0f;
                    m182 = m169;
                    m186 = m171;
                    m187 = 0x32584554;
                    m188 = 0xFFFFFFFF;
                    m189 = (u64)(u32)l33;
                    m192 = m172;
                    m193 = 0x0;
                    m194 = 0x0;
                    m195 = 0x0;
                    m196 = 0x0;
                    m197 = 0x0;
                } else {
                    m178 = l24;
                    m179 = l25;
                    m180 = l26;
                    m181 = l27;
                    m182 = l28;
                    m186 = l29;
                    m187 = l30;
                    m188 = l31;
                    m189 = l33;
                    m192 = l35;
                    m193 = l36;
                    m194 = l37;
                    m195 = l38;
                    m196 = l39;
                    m197 = l40;
                }
                m204 = m178;
                m205 = m179;
                m206 = m180;
                m207 = m181;
                m208 = m182;
                m212 = m186;
                m213 = m187;
                m214 = m188;
                m215 = m189;
                m218 = m192;
                m219 = m193;
                m220 = m194;
                m221 = m195;
                m222 = m196;
                m223 = m197;
            }
            if ((u8*)((u8*)l32 + 0x30) == (u8*)l34) {
                break;
            } else {
                f32 nl24 = m204;
                f32 nl25 = m205;
                f32 nl26 = m206;
                f32 nl27 = m207;
                u64 nl28 = m208;
                u64 nl29 = m212;
                u64 nl30 = m213;
                u64 nl31 = m214;
                u64 nl32 = (u64)(u64)(u8*)l32 + 0x30;
                u64 nl33 = m215;
                u64 nl35 = m218;
                u64 nl36 = m219;
                u64 nl37 = m220;
                u64 nl38 = m221;
                u64 nl39 = m222;
                u64 nl40 = m223;
                l24 = nl24;
                l25 = nl25;
                l26 = nl26;
                l27 = nl27;
                l28 = nl28;
                l29 = nl29;
                l30 = nl30;
                l31 = nl31;
                l32 = nl32;
                l33 = nl33;
                l35 = nl35;
                l36 = nl36;
                l37 = nl37;
                l38 = nl38;
                l39 = nl39;
                l40 = nl40;
                continue;
            }
        }
    }
    return m119;
}
