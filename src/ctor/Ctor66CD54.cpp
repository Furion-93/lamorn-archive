// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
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

extern u64 G_7101822E08 __asm__("g_7101822E08");
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
Pair2 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");

struct Obj66CD54 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Pair2 Init66CD54(Obj66CD54* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710066CD54
Pair2 Init66CD54(Obj66CD54* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x0) = 0x0;
    u32 m16;
    f32 m4;
    f32 m5;
    f32 m6;
    f32 m7;
    u64 m8;
    u64 m10;
    u64 m11;
    u64 m12;
    u64 m13;
    u64 m14;
    u64 m15;
    u64 m9;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u32 v1 = (u32)At<u16>(frame, 0x0);
        m16 = v1;
        m4 = 0.0f;
        m5 = 0.0f;
        m6 = 0.0f;
        m7 = 0.0f;
        m8 = r0;
        m10 = 0x0;
        m11 = 0x0;
        m12 = 0x0;
        m13 = 0x0;
        m14 = 0x0;
        m15 = 0x0;
        m9 = y0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m4 = f4;
        m5 = f5;
        m6 = f6;
        m7 = f7;
        m8 = (u64)(u64)self;
        m10 = a2;
        m11 = a3;
        m12 = a4;
        m13 = a5;
        m14 = a6;
        m15 = a7;
        m9 = (u64)(u64)a1;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m238;
    u64 m239;
    if (t2 != 0) {
        u64 v7 = G_7101822E08;
        u64 m215;
        u64 m216;
        f32 l0 = m4;
        f32 l1 = m5;
        f32 l2 = m6;
        f32 l3 = m7;
        u64 l4 = m8;
        u64 l5 = m10;
        u64 l6 = 0x0;
        u64 l7 = m11;
        u64 l8 = m12;
        u64 l9 = m13;
        u64 l10 = m14;
        u64 l11 = m15;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x0) = 0x0;
            u32 m29;
            f32 m22;
            f32 m23;
            f32 m24;
            f32 m25;
            u64 m26;
            u64 m28;
            u64 m30;
            u64 m31;
            u64 m32;
            u64 m33;
            u64 m34;
            if (v8 == 0) {
                u64 r1 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x0), 0x4, 0x0);
                u32 v9 = At<u32>(frame, 0x0);
                m29 = v9;
                m22 = 0.0f;
                m23 = 0.0f;
                m24 = 0.0f;
                m25 = 0.0f;
                m26 = r1;
                m28 = 0x0;
                m30 = 0x0;
                m31 = 0x0;
                m32 = 0x0;
                m33 = 0x0;
                m34 = 0x0;
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m29 = v12;
                m22 = l0;
                m23 = l1;
                m24 = l2;
                m25 = l3;
                m26 = l4;
                m28 = l5;
                m30 = l7;
                m31 = l8;
                m32 = l9;
                m33 = l10;
                m34 = l11;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m37;
            if (v14 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m29);
                m37 = t4;
            } else {
                m37 = m29;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x0) = 0x0;
            u32 m56;
            u32 m55;
            f32 m42;
            f32 m43;
            f32 m44;
            f32 m45;
            u64 m46;
            u64 m49;
            u64 m50;
            u64 m51;
            u64 m52;
            u64 m53;
            u64 m54;
            if (v15 == 0) {
                u64 r2 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x0), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(frame, 0x0);
                u32 v17 = At<u32>(a1, 0x38);
                m56 = v16;
                m55 = v17;
                m42 = 0.0f;
                m43 = 0.0f;
                m44 = 0.0f;
                m45 = 0.0f;
                m46 = r2;
                m49 = 0x0;
                m50 = 0x0;
                m51 = 0x0;
                m52 = 0x0;
                m53 = 0x0;
                m54 = 0x0;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m56 = v20;
                m55 = v14;
                m42 = m22;
                m43 = m23;
                m44 = m24;
                m45 = m25;
                m46 = m26;
                m49 = m28;
                m50 = m30;
                m51 = m31;
                m52 = m32;
                m53 = m33;
                m54 = m34;
            }
            u32 t6 = (u32)(u32)(((m56 >> 8) & 0x00FF00FF) | ((m56 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m55 != 0x0u) ? m56 : t6);
            f32 m189;
            f32 m190;
            f32 m191;
            f32 m192;
            u64 m193;
            u64 m196;
            u64 m200;
            u64 m201;
            u64 m202;
            u64 m203;
            u64 m204;
            u64 m194;
            if (m37 != 0x258BC47Au) {
                Pair2 p3 = Fn_CInputStream_Skip(a1, (u64)t7);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                m189 = 0.0f;
                m190 = 0.0f;
                m191 = 0.0f;
                m192 = 0.0f;
                m193 = r3;
                m196 = 0x0;
                m200 = 0x0;
                m201 = 0x0;
                m202 = 0x0;
                m203 = 0x0;
                m204 = 0x0;
                m194 = y3;
            } else {
                u32 v22 = (u32)At<u8>(a1, 0x29);
                At<u32>(frame, 0x0) = 0x0;
                u32 m74;
                u32 m66;
                f32 m61;
                f32 m62;
                f32 m63;
                f32 m64;
                u64 m65;
                u64 m68;
                u64 m69;
                u64 m70;
                u64 m71;
                u64 m72;
                u64 m73;
                if (v22 == 0) {
                    u64 r4 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x0), 0x4, 0x0);
                    u32 v23 = At<u32>(frame, 0x0);
                    u32 v24 = At<u32>(a1, 0x38);
                    m74 = v24;
                    m66 = v23;
                    m61 = 0.0f;
                    m62 = 0.0f;
                    m63 = 0.0f;
                    m64 = 0.0f;
                    m65 = r4;
                    m68 = 0x0;
                    m69 = 0x0;
                    m70 = 0x0;
                    m71 = 0x0;
                    m72 = 0x0;
                    m73 = 0x0;
                } else {
                    u64 v25 = At<u64>(a1, 0x20);
                    u64 v26 = At<u64>(a1, 0x8);
                    u64 t8 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t8, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                    m74 = m55;
                    m66 = v27;
                    m61 = m42;
                    m62 = m43;
                    m63 = m44;
                    m64 = m45;
                    m65 = m46;
                    m68 = m49;
                    m69 = m50;
                    m70 = m51;
                    m71 = m52;
                    m72 = m53;
                    m73 = m54;
                }
                u32 m76;
                if (m74 == 0) {
                    u32 t9 = (u32)__builtin_bswap32(m66);
                    m76 = t9;
                } else {
                    m76 = m66;
                }
                u64 m88;
                f32 m83;
                f32 m84;
                f32 m85;
                f32 m86;
                u64 m87;
                u64 m90;
                u64 m91;
                u64 m92;
                u64 m93;
                u64 m94;
                u64 m95;
                if (m76 == 0) {
                    At<u64>(frame, 0x0) = 0x0;
                    At<u64>(frame, 0x8) = v7;
                    for (;;) {
                        u32 t10 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t11 = (u32)(t10 + 0x1u);
                        u32 t12 = t10;
                        u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t13 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    m88 = (u64)m76;
                    m83 = m61;
                    m84 = m62;
                    m85 = m63;
                    m86 = m64;
                    m87 = m65;
                    m90 = m68;
                    m91 = m69;
                    m92 = m70;
                    m93 = m71;
                    m94 = m72;
                    m95 = m73;
                } else {
                    new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m76, a2));
                    m88 = 0x0;
                    m83 = 0.0f;
                    m84 = 0.0f;
                    m85 = 0.0f;
                    m86 = 0.0f;
                    m87 = 0x0;
                    m90 = 0x0;
                    m91 = 0x0;
                    m92 = 0x0;
                    m93 = 0x0;
                    m94 = 0x0;
                    m95 = 0x0;
                }
                u64 v29 = At<u64>(frame, 0x0);
                u64 v30 = At<u64>(frame, 0x8);
                for (;;) {
                    u32 t14 = __atomic_load_n((u32*)((u8*)v30 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t15 = (u32)(t14 + 0x1u);
                    u32 t16 = t14;
                    u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v30 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t17 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v31 = self->mUnk00;
                u64 m135;
                u64 m132;
                f32 m127;
                f32 m128;
                f32 m129;
                f32 m130;
                u64 m131;
                u64 m134;
                u64 m136;
                u64 m137;
                u64 m138;
                u64 m139;
                u64 m140;
                if ((u8*)v31 == (u8*)v29) {
                    m135 = v30;
                    m132 = m88;
                    m127 = m83;
                    m128 = m84;
                    m129 = m85;
                    m130 = m86;
                    m131 = m87;
                    m134 = m90;
                    m136 = m91;
                    m137 = m92;
                    m138 = m93;
                    m139 = m94;
                    m140 = m95;
                } else {
                    u64 v32 = self->mUnk08;
                    u32 m101;
                    for (;;) {
                        u32 t18 = __atomic_load_n((u32*)((u8*)v32 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t19 = (u32)(t18 - 0x1u);
                        u32 t20 = t18;
                        u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v32 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t21 != 0) {
                            continue;
                        } else {
                            m101 = t19;
                            break;
                        }
                    }
                    u64 m111;
                    f32 m106;
                    f32 m107;
                    f32 m108;
                    f32 m109;
                    u64 m110;
                    u64 m113;
                    u64 m114;
                    u64 m115;
                    u64 m116;
                    u64 m117;
                    u64 m118;
                    if ((s32)m101 <= (s32)0x0u) {
                        u64 v33 = self->mUnk08;
                        u64 v34 = At<u64>((void*)v33, 0x0);
                        u64 v35 = At<u64>((void*)v34, 0x8);
                        Pair2 p6 = ((Pair2 (*)(u64, u64))v35)(v33, m88);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        m111 = y6;
                        m106 = 0.0f;
                        m107 = 0.0f;
                        m108 = 0.0f;
                        m109 = 0.0f;
                        m110 = r6;
                        m113 = 0x0;
                        m114 = 0x0;
                        m115 = 0x0;
                        m116 = 0x0;
                        m117 = 0x0;
                        m118 = 0x0;
                    } else {
                        m111 = m88;
                        m106 = m83;
                        m107 = m84;
                        m108 = m85;
                        m109 = m86;
                        m110 = m87;
                        m113 = m90;
                        m114 = m91;
                        m115 = m92;
                        m116 = m93;
                        m117 = m94;
                        m118 = m95;
                    }
                    self->mUnk00 = v29;
                    self->mUnk08 = v30;
                    for (;;) {
                        u32 t22 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t23 = (u32)(t22 + 0x1u);
                        u32 t24 = t22;
                        u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t25 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    m135 = v7;
                    m132 = m111;
                    m127 = m106;
                    m128 = m107;
                    m129 = m108;
                    m130 = m109;
                    m131 = m110;
                    m134 = m113;
                    m136 = m114;
                    m137 = m115;
                    m138 = m116;
                    m139 = m117;
                    m140 = m118;
                }
                u32 m144;
                for (;;) {
                    u32 t26 = __atomic_load_n((u32*)((u8*)m135 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t27 = (u32)(t26 - 0x1u);
                    u32 t28 = t26;
                    u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m135 + 0x8), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t29 != 0) {
                        continue;
                    } else {
                        m144 = t27;
                        break;
                    }
                }
                u64 m154;
                f32 m149;
                f32 m150;
                f32 m151;
                f32 m152;
                u64 m153;
                u64 m156;
                u64 m157;
                u64 m158;
                u64 m159;
                u64 m160;
                u64 m161;
                if ((s32)m144 <= (s32)0x0u) {
                    u64 v36 = At<u64>((void*)m135, 0x0);
                    u64 v37 = At<u64>((void*)v36, 0x8);
                    Pair2 p7 = ((Pair2 (*)(u64, u64))v37)(m135, m132);
                    u64 r7 = p7.x;
                    u64 y7 = p7.y;
                    m154 = y7;
                    m149 = 0.0f;
                    m150 = 0.0f;
                    m151 = 0.0f;
                    m152 = 0.0f;
                    m153 = r7;
                    m156 = 0x0;
                    m157 = 0x0;
                    m158 = 0x0;
                    m159 = 0x0;
                    m160 = 0x0;
                    m161 = 0x0;
                } else {
                    m154 = m132;
                    m149 = m127;
                    m150 = m128;
                    m151 = m129;
                    m152 = m130;
                    m153 = m131;
                    m156 = m134;
                    m157 = m136;
                    m158 = m137;
                    m159 = m138;
                    m160 = m139;
                    m161 = m140;
                }
                u64 v38 = At<u64>(frame, 0x8);
                u32 m165;
                for (;;) {
                    u32 t30 = __atomic_load_n((u32*)((u8*)v38 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t31 = (u32)(t30 - 0x1u);
                    u32 t32 = t30;
                    u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v38 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t33 != 0) {
                        continue;
                    } else {
                        m165 = t31;
                        break;
                    }
                }
                f32 m170;
                f32 m171;
                f32 m172;
                f32 m173;
                u64 m174;
                u64 m177;
                u64 m178;
                u64 m179;
                u64 m180;
                u64 m181;
                u64 m182;
                u64 m175;
                if ((s32)m165 <= (s32)0x0u) {
                    u64 v39 = At<u64>(frame, 0x8);
                    u64 v40 = At<u64>((void*)v39, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0x8);
                    Pair2 p8 = ((Pair2 (*)(u64, u64))v41)(v39, m154);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    m170 = 0.0f;
                    m171 = 0.0f;
                    m172 = 0.0f;
                    m173 = 0.0f;
                    m174 = r8;
                    m177 = 0x0;
                    m178 = 0x0;
                    m179 = 0x0;
                    m180 = 0x0;
                    m181 = 0x0;
                    m182 = 0x0;
                    m175 = y8;
                } else {
                    m170 = m149;
                    m171 = m150;
                    m172 = m151;
                    m173 = m152;
                    m174 = m153;
                    m177 = m156;
                    m178 = m157;
                    m179 = m158;
                    m180 = m159;
                    m181 = m160;
                    m182 = m161;
                    m175 = m154;
                }
                m189 = m170;
                m190 = m171;
                m191 = m172;
                m192 = m173;
                m193 = m174;
                m196 = m177;
                m200 = m178;
                m201 = m179;
                m202 = m180;
                m203 = m181;
                m204 = m182;
                m194 = m175;
            }
            u32 t34 = (u32)((u32)l6 + 0x1u);
            if (t34 != t2) {
                f32 nl0 = m189;
                f32 nl1 = m190;
                f32 nl2 = m191;
                f32 nl3 = m192;
                u64 nl4 = m193;
                u64 nl5 = m196;
                u64 nl6 = (u64)t34;
                u64 nl7 = m200;
                u64 nl8 = m201;
                u64 nl9 = m202;
                u64 nl10 = m203;
                u64 nl11 = m204;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                continue;
            } else {
                m215 = m193;
                m216 = m194;
                break;
            }
        }
        m238 = m215;
        m239 = m216;
    } else {
        m238 = m8;
        m239 = m9;
    }
    return Pair2{m238, m239};
}
