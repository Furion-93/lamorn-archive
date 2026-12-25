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

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_71002746F0(u64, u64) __asm__("Fn_71002746F0");
void Fn_71002748E0(u64, void*, void*) __asm__("Fn_71002748E0");
Result Fn_7100275030(void*, void*) __asm__("Fn_7100275030");

struct Obj873E04 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u32 mUnk40;  // 0x40
    u8 mUnk44;  // 0x44
    u8 mPad45[0x3];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x284];
    u32 mUnk2D0;  // 0x2D0
    u8 mPad2D4[0x4];
    u64 mUnk2D8;  // 0x2D8
    u64 mUnk2E0;  // 0x2E0
};

void Fn_7100873E04(Obj873E04* self) __asm__("Fn_7100873E04");

// 0x7100873E04
void Fn_7100873E04(Obj873E04* self) {
    alignas(16) u8 loc20[0x10];
    alignas(16) u8 loc0[0x20];
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk20;
    u64 v2 = At<u64>((void*)v1, 0x90);
    new ((loc0 + 0x0)) Result(Fn_7100275030((u8*)v0 + 0x100, (u8*)v2 + 0x10));
    u32 v3 = (u32)At<u8>(loc0, 0x18);
    if (!(v3 == 0)) {
        u64 v4 = At<u64>(loc0, 0x10);
        self->mUnk40 = 0x0;
        At<u64>(loc20, 0x0) = 0x0;
        At<u64>(loc20, 0x8) = 0x0;
        self->mUnk48 = 0x0;
        self->mUnk2D0 = 0x0;
        Fn_71002748E0(v4, (u8*)self + 0x40, (loc20 + 0x0));
        u64 v5 = self->mUnk2E0;
        u64 v6 = (u64)(s32)self->mUnk40;
        u64 t0 = (u64)(v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x14u);
        u64 r2 = Fn_71002746F0(v5, t0);
        u64 v7 = At<u64>(loc20, 0x8);
        u64 m10;
        u64 m11;
        if (v7 != 0) {
            u64 v8 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v9 = At<u64>(G_710182C348, 0);  // cold
            u64 t1 = (u64)(v7 - v9);  // cold
            u64 t2 = (u64)(t1 >> 17);  // cold
            u64 t3 = (u64)(t2 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t4 = (u64)((u8*)v8) + t3;  // cold
            u64 v10 = At<u64>((void*)t4, 0x0);  // cold
            u64 v11 = At<u64>(G_710182C348, 0x20);  // cold
            u64 t5 = (u64)((v10 == 0x0ull) ? v11 : v10);  // cold
            u64 m4;  // cold
            u64 m5;  // cold
            if (t5 == 0) {  // cold
                m4 = t5;  // cold
                m5 = v7;  // cold
            } else {
                u64 v12 = At<u64>((void*)t5, 0x0);  // cold
                u64 v13 = At<u64>((void*)v12, 0x30);  // cold
                Pair2 p3 = ((Pair2 (*)(u64, u64))v13)(t5, v7);  // cold
                u64 r3 = p3.x;  // cold
                u64 y3 = p3.y;  // cold
                m4 = r3;  // cold
                m5 = y3;  // cold
            }
            m10 = m4;  // cold
            m11 = m5;  // cold
        } else {
            m10 = r2;
            m11 = v7;
        }
        u32 v14 = self->mUnk40;
        u64 m98;
        if (v14 == 0) {
            m98 = m11;
        } else {
            u64 v15 = self->mUnk2E0;
            u64 m90;
            u64 l0 = m10;
            u64 l1 = v15;
            u64 l2 = v15;
            u64 l3 = (u64)v14;
            for (;;) {
                u64 v16 = self->mUnk30;
                u32 v17 = At<u32>((void*)l2, 0x0);
                u64 v18 = (u64)(s32)At<u32>((void*)v16, 0x8);
                u64 v19 = At<u64>((void*)v16, 0xA8);
                u64 m18;
                if ((s32)(u32)v18 < (s32)0x1u) {
                    m18 = v19;
                } else {
                    u64 t6 = (u64)(v18 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m12;
                    u64 l4 = v19;
                    u64 l5 = t6;
                    for (;;) {
                        u64 t7 = (u64)(l5 >> 1);
                        u64 t8 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                        u64 t9 = (u64)(l5 + t8);
                        u64 t10 = (u64)&((f32*)(l4))[t7];
                        u32 v20 = At<u32>((void*)t10, 0x0);
                        u64 t11 = (u64)((v20 < v17) ? t9 : t7);
                        u64 t12 = (u64)((v20 < v17) ? (u64)((u64)t10 + 0x4) : l4);
                        if ((s64)t11 > (s64)0x0ull) {
                            u64 nl4 = t12;
                            u64 nl5 = t11;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m12 = t12;
                            break;
                        }
                    }
                    m18 = m12;
                }
                u64 t13 = (u64)(v19 + (v18 << 2));
                u64 m83;
                u64 m84;
                u64 m81;
                u64 m82;
                if ((u8*)t13 == (u8*)m18) {
                    m83 = l1;
                    m84 = (u64)((u64)l2 + 0x14);
                    m81 = m18;
                    m82 = t13;
                } else {
                    u32 v21 = At<u32>((void*)m18, 0x0);
                    u64 m75;
                    u64 m76;
                    u64 m73;
                    u64 m74;
                    if (v21 <= v17) {
                        u64 v22 = At<u64>((void*)v16, 0xF0);
                        u64 m67;
                        u64 m68;
                        u64 m65;
                        u64 m66;
                        if ((t13 != m18) ? v22 == 0x0ull : 1) {
                            m67 = l1;
                            m68 = (u64)((u64)l2 + 0x14);
                            m65 = m18;
                            m66 = t13;
                        } else {
                            u64 t14 = (u64)(m18 - v19);
                            u64 t15 = (u64)((s64)t14 >> 2);
                            u64 t16 = (u64)((u8*)v22) + t15;
                            u32 v23 = (u32)At<u8>((void*)t16, 0x0);
                            u32 v24 = (u32)At<u8>((void*)v16, 0x110);
                            u32 v25 = (u32)At<u8>((void*)v16, 0x111);
                            u32 t17 = (u32)((v24 != v23) ? 1 : 0);
                            u64 m59;
                            u64 m60;
                            u64 m57;
                            u64 m58;
                            if (v25 != t17) {
                                m59 = l1;
                                m60 = (u64)((u64)l2 + 0x14);
                                m57 = m18;
                                m58 = t13;
                            } else {
                                u64 t18 = (u64)(l2 - l1);
                                u64 t19 = (u64)(((__int128)(s64)t18 * (__int128)(s64)0x6666666666666667ull) >> 64);
                                u64 t20 = (u64)(t18 + 0x14ull);
                                u64 t21 = (u64)((s64)t20 >> 2);
                                u64 t22 = (u64)((s64)t19 >> 3);
                                u64 t23 = (u64)(t22 + (t19 >> 63));
                                u64 t24 = (u64)(t21 * 0xCCCCCCCCCCCCCCCDull);
                                u32 t25 = (u32)((u32)t23 - (u32)t24);
                                u32 t26 = (u32)((u32)l3 + t25);
                                self->mUnk40 = t26;
                                u32 v26 = (u32)self->mUnk44;
                                u64 m51;
                                u64 m52;
                                u64 m49;
                                u64 m50;
                                if (v26 == 0) {
                                    u64 t27 = (u64)((u64)((u64)self + 0x4C) + t23 * 0x14ull);
                                    u64 m29;
                                    u64 m28;
                                    if (t23 == t24) {
                                        m29 = l1;
                                        m28 = m18;
                                    } else {
                                        u64 v27 = (u64)(s32)self->mUnk48;
                                        u64 m24;
                                        u64 m23;
                                        u64 m22;
                                        if (t24 == v27) {
                                            m24 = t23;
                                            m23 = l1;
                                            m22 = m18;
                                        } else {
                                            u64 t28 = (u64)((u64)((u64)self + 0x4C) + t24 * 0x14ull);
                                            u64 t29 = (u64)((u64)((u64)self + 0x4C) + t23 * 0x14ull);
                                            u32 m19;
                                            u64 l6 = m18;
                                            u64 l7 = t28;
                                            u64 l8 = t23;
                                            u64 l9 = t29;
                                            for (;;) {
                                                u64 v28 = At<u64>((void*)l7, 0x0);
                                                u64 v29 = At<u64>((void*)l7, 0x8);
                                                u32 v30 = At<u32>((void*)l7, 0x10);
                                                At<u32>((void*)l9, 0x10) = v30;
                                                At<u64>((void*)l9, 0x0) = v28;
                                                At<u64>((void*)l9, 0x8) = v29;
                                                u64 v31 = (u64)(s32)self->mUnk48;
                                                u64 t30 = (u64)((u64)((u64)self + 0x4C) + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0x14u);
                                                if ((u64)((u64)l7 + 0x14) != t30) {
                                                    u64 nl6 = (u64)v30;
                                                    u64 nl7 = (u64)((u64)l7 + 0x14);
                                                    u64 nl8 = (u64)((u64)l8 + 0x1);
                                                    u64 nl9 = (u64)((u64)l9 + 0x14);
                                                    l6 = nl6;
                                                    l7 = nl7;
                                                    l8 = nl8;
                                                    l9 = nl9;
                                                    continue;
                                                } else {
                                                    m19 = v30;
                                                    break;
                                                }
                                            }
                                            u64 v32 = self->mUnk2E0;
                                            m24 = (u64)((u64)l8 + 0x1);
                                            m23 = v32;
                                            m22 = (u64)m19;
                                        }
                                        self->mUnk48 = (u32)m24;
                                        m29 = m23;
                                        m28 = m22;
                                    }
                                    m51 = m29;
                                    m52 = t27;
                                    m49 = m28;
                                    m50 = t13;
                                } else {
                                    u64 v33 = self->mUnk2D8;
                                    u64 m45;
                                    u64 m43;
                                    u64 m44;
                                    if (t23 == t24) {
                                        m45 = v33;
                                        m43 = m18;
                                        m44 = t13;
                                    } else {
                                        u64 v34 = (u64)(s32)self->mUnk2D0;
                                        u64 m40;
                                        u64 m39;
                                        u64 m37;
                                        u64 m38;
                                        if (t24 == v34) {
                                            m40 = t23;
                                            m39 = v33;
                                            m37 = m18;
                                            m38 = t13;
                                        } else {
                                            u64 t31 = (u64)(v33 + t24 * 0x14ull);
                                            u64 t32 = (u64)(v33 + t23 * 0x14ull);
                                            u64 m36;
                                            u64 m34;
                                            u32 m35;
                                            u64 l10 = m18;
                                            u64 l11 = t23;
                                            u64 l12 = t31;
                                            u64 l13 = t32;
                                            for (;;) {
                                                u64 v35 = At<u64>((void*)l12, 0x0);
                                                u64 v36 = At<u64>((void*)l12, 0x8);
                                                u32 v37 = At<u32>((void*)l12, 0x10);
                                                At<u32>((void*)l13, 0x10) = v37;
                                                At<u64>((void*)l13, 0x0) = v35;
                                                At<u64>((void*)l13, 0x8) = v36;
                                                u64 v38 = self->mUnk2D8;
                                                u64 v39 = (u64)(s32)self->mUnk2D0;
                                                u64 t33 = (u64)(v38 + (u64)(s64)(s32)(u32)v39 * (u64)(s64)(s32)0x14u);
                                                if ((u64)((u64)l12 + 0x14) != t33) {
                                                    u64 nl10 = t33;
                                                    u64 nl11 = (u64)((u64)l11 + 0x1);
                                                    u64 nl12 = (u64)((u64)l12 + 0x14);
                                                    u64 nl13 = (u64)((u64)l13 + 0x14);
                                                    l10 = nl10;
                                                    l11 = nl11;
                                                    l12 = nl12;
                                                    l13 = nl13;
                                                    continue;
                                                } else {
                                                    m36 = v38;
                                                    m34 = t33;
                                                    m35 = v37;
                                                    break;
                                                }
                                            }
                                            m40 = (u64)((u64)l11 + 0x1);
                                            m39 = m36;
                                            m37 = m34;
                                            m38 = (u64)m35;
                                        }
                                        self->mUnk2D0 = (u32)m40;
                                        m45 = m39;
                                        m43 = m37;
                                        m44 = m38;
                                    }
                                    u64 t34 = (u64)(v33 + t23 * 0x14ull);
                                    self->mUnk2E0 = m45;
                                    m51 = m45;
                                    m52 = t34;
                                    m49 = m43;
                                    m50 = m44;
                                }
                                m59 = m51;
                                m60 = m52;
                                m57 = m49;
                                m58 = m50;
                            }
                            m67 = m59;
                            m68 = m60;
                            m65 = m57;
                            m66 = m58;
                        }
                        m75 = m67;
                        m76 = m68;
                        m73 = m65;
                        m74 = m66;
                    } else {
                        m75 = l1;
                        m76 = (u64)((u64)l2 + 0x14);
                        m73 = m18;
                        m74 = t13;
                    }
                    m83 = m75;
                    m84 = m76;
                    m81 = m73;
                    m82 = m74;
                }
                u64 v40 = (u64)(s32)self->mUnk40;
                u64 t35 = (u64)(m83 + (u64)(s64)(s32)(u32)v40 * (u64)(s64)(s32)0x14u);
                if (m84 != t35) {
                    u64 nl0 = m81;
                    u64 nl1 = m83;
                    u64 nl2 = m84;
                    u64 nl3 = v40;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m90 = m82;
                    break;
                }
            }
            m98 = m90;
        }
        u32 v41 = (u32)At<u8>(loc0, 0x18);
        if (!(v41 == 0)) {
            Fn_7100019F00((loc0 + 0x0));
        }
    }
}
