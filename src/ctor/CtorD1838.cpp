// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

u64 Fn_AllocScratch(u64) __asm__("_Z12AllocScratchm");
void Fn_ReserveScratch12(void*, u64) __asm__("_Z16ReserveScratch12P13ScratchVectorI9Scratch12Em");
u64 Fn_ReserveScratchPtrsA(u64, u64) __asm__("_Z19ReserveScratchPtrsAP13ScratchVectorIPvEm");
Result Fn_TransformAabb(void*, void*) __asm__("_Z13TransformAabbRK4AabbRK5Mtx34") NOCAPTURE;
Result Fn_TransformedBoxB55FC4_GetBox(void*) __asm__("_ZN20TransformedBoxB55FC46GetBoxEv") NOCAPTURE;

struct ObjD1838 {
    u8 mPad0[0x130];
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u8 mPad150[0xC2];
    u8 mUnk212;  // 0x212
    u8 mPad213[0x1B1];
    f32 mUnk3C4;  // 0x3C4
    f32 mUnk3C8;  // 0x3C8
    f32 mUnk3CC;  // 0x3CC
};

u64 InitD1838(ObjD1838* self, u8* a1, u8* a2);

// 0x71000D1838
u64 InitD1838(ObjD1838* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x78];
    u32 v0 = At<u32>(self, 0x34C);
    u32 v1 = At<u32>(a1, 0x3B0);
    u64 m72;
    if ((v0 != 0x402u) ? v1 == 0x2u : 1) {
        m72 = (u64)(u64)self;
    } else {
        At<u64>(self, 0x34C) = 0x100000401;
        u64 v2 = At<u64>(a1, 0x408);
        u64 m69;
        if (v2 == 0) {
            At<u32>(self, 0x34C) = 0x0;
            m69 = v2;
        } else {
            u32 v3 = At<u32>(a1, 0x3B0);
            u64 m66;
            if (v3 == 0x2u) {
                At<u32>(self, 0x34C) = 0x0;
                m66 = v2;
            } else {
                u64 v4 = At<u64>((void*)v2, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x18);
                u64 r0 = ((u64 (*)(u64))v5)(v2);
                u64 m62;
                if ((((u32)r0 >> 0) & 1) == 0) {
                    At<u32>(self, 0x34C) = 0x0;
                    m62 = r0;
                } else {
                    f32 v6 = self->mUnk3C4;
                    f32 v7 = self->mUnk3C8;
                    f32 m19;
                    f32 m18;
                    f32 m17;
                    f32 m13;
                    f32 m12;
                    f32 m11;
                    if ((!(v6 == 3.4028234663852886e+38f)) || (!(v7 == 3.4028234663852886e+38f))) {
                        f32 v8 = self->mUnk3CC;
                        m19 = v6;
                        m18 = v7;
                        m17 = v8;
                    } else {
                        f32 v9 = self->mUnk3CC;
                        f32 m7;
                        f32 m6;
                        f32 m5;
                        if (!(v9 == 3.4028234663852886e+38f)) {
                            m7 = 3.4028234663852886e+38f;
                            m6 = 3.4028234663852886e+38f;
                            m5 = v9;
                        } else {
                            u64 v10 = self->mUnk130;
                            if (v10 == 0) {
                                new ((loc8 + 0x0)) Result(Fn_TransformedBoxB55FC4_GetBox((u8*)self + 0x50));
                            } else {
                                u32 v11 = (u32)self->mUnk212;
                                if (v11 != 0) {
                                    new ((loc8 + 0x0)) Result(Fn_TransformAabb((u8*)self + 0x138, (u8*)self + 0x58));
                                } else {
                                    u64 v12 = self->mUnk138;
                                    u64 v13 = self->mUnk140;
                                    At<u64>(loc8, 0x0) = v12;
                                    At<u64>(loc8, 0x8) = v13;
                                    u64 v14 = self->mUnk148;
                                    At<u64>(loc8, 0x10) = v14;
                                }
                            }
                            f32 v15 = At<f32>(loc8, 0x0);
                            f32 v16 = At<f32>(loc8, 0x4);
                            f32 v17 = At<f32>(loc8, 0x8);
                            f32 v18 = At<f32>(loc8, 0xC);
                            f32 t0 = v15 + v18;
                            f32 v19 = At<f32>(loc8, 0x10);
                            f32 v20 = At<f32>(loc8, 0x14);
                            f32 t1 = v16 + v19;
                            f32 t2 = v17 + v20;
                            f32 t3 = t0 * 0.5f;
                            f32 t4 = t1 * 0.5f;
                            f32 t5 = t2 * 0.5f;
                            m7 = t3;
                            m6 = t4;
                            m5 = t5;
                        }
                        m13 = m7;
                        m12 = m6;
                        m11 = m5;
                        m19 = m13;
                        m18 = m12;
                        m17 = m11;
                    }
                    At<u32>(self, 0x34C) = 0x400;
                    u64 v22 = (u64)(s32)At<u32>(a2, 0x250);
                    u64 v23 = (u64)(s32)At<u32>(a2, 0x254);
                    u64 m37;
                    if ((u64)(u64)((u8*)v22 + 0x1) > v23) {
                        u32 t6 = (u32)((u32)v23 << 1);
                        u32 t7 = (u32)((t6 > 0x1u) ? t6 : 0x0u + 1);
                        u64 t8 = (u64)(s32)t7;
                        u64 l0 = t8;
                        for (;;) {
                            u64 t9 = (u64)(l0 << 1);
                            if (l0 < (u64)(u64)((u8*)v22 + 0x1)) {
                                l0 = t9;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t10 = (u64)&((u16*)(l0))[l0];
                        u64 t11 = (u64)(t10 << 2);
                        u64 m30;
                        if (t11 == 0) {
                            m30 = 0x0;
                        } else {
                            u64 v24 = At<u64>(a2, 0x248);
                            u64 v25 = At<u64>((void*)v24, 0x8);
                            u64 v26 = At<u64>((void*)v24, 0x10);
                            u64 t12 = (u64)(t11 + v26);
                            u64 t13 = (u64)(t12 + 0x7ull);
                            u64 m27;
                            if (t13 > v25) {
                                u64 t14 = (u64)(t11 + 0xFull);
                                u64 m23;
                                if (t14 > v25) {
                                    At<u64>((void*)v24, 0x8) = t14;
                                    m23 = t14;
                                } else {
                                    m23 = v25;
                                }
                                u64 r3 = Fn_AllocScratch(m23);
                                u64 m24;
                                if (r3 == 0) {
                                    m24 = 0x0;
                                } else {
                                    u64 v27 = At<u64>((void*)v24, 0x0);
                                    At<u64>((void*)r3, 0x0) = v27;
                                    At<u64>((void*)v24, 0x0) = r3;
                                    u64 t15 = (u64)(r3 + 0x8ull);
                                    u64 t16 = (u64)(t11 - r3);
                                    u64 t17 = (u64)(t15 + 0x7ull);
                                    u64 t18 = (u64)(t17 & 0xFFFFFFFFFFFFFFF8ull);
                                    u64 t19 = (u64)(t16 + t18);
                                    At<u64>((void*)v24, 0x10) = t19;
                                    m24 = t18;
                                }
                                m27 = m24;
                            } else {
                                u64 v28 = At<u64>((void*)v24, 0x0);
                                u64 t20 = (u64)(v28 + v26);
                                u64 t21 = (u64)(t11 - v28);
                                u64 t22 = (u64)(t20 + 0x7ull);
                                u64 t23 = (u64)(t22 & 0xFFFFFFFFFFFFFFF8ull);
                                u64 t24 = (u64)(t21 + t23);
                                At<u64>((void*)v24, 0x10) = t24;
                                m27 = t23;
                            }
                            m30 = m27;
                        }
                        u64 v29 = (u64)(s32)At<u32>(a2, 0x250);
                        if (!((u32)v29 == 0)) {
                            u64 v30 = At<u64>(a2, 0x258);
                            u64 t25 = (u64)&((u16*)(v29))[v29];
                            u64 t26 = (u64)(t25 << 2);
                            u64 l1 = t26;
                            u64 l2 = m30;
                            u64 l3 = v30;
                            for (;;) {
                                u64 v31 = At<u64>((void*)l3, 0x0);
                                u64 t27 = (u64)(l1 - 0xCull);
                                u32 v32 = At<u32>((void*)l3, 0x8);
                                At<u32>((void*)l2, 0x8) = v32;
                                At<u64>((void*)l2, 0x0) = v31;
                                if (l1 != 0xCull) {
                                    u64 nl1 = t27;
                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0xC;
                                    u64 nl3 = (u64)(u64)(u8*)l3 + 0xC;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        At<u64>(a2, 0x258) = m30;
                        At<u32>(a2, 0x254) = (u32)l0;
                        m37 = (u64)(u32)l0;
                    } else {
                        m37 = v23;
                    }
                    u64 v33 = (u64)(s32)At<u32>(a2, 0x268);
                    u64 v34 = (u64)(s32)At<u32>(a2, 0x26C);
                    u64 m54;
                    u64 m51;
                    if ((u64)(u64)((u8*)v33 + 0x1) > v34) {
                        u32 t28 = (u32)((u32)v34 << 1);
                        u32 t29 = (u32)((t28 > 0x1u) ? t28 : 0x0u + 1);
                        u64 t30 = (u64)(s32)t29;
                        u64 l4 = t30;
                        for (;;) {
                            u64 t31 = (u64)(l4 << 1);
                            if (l4 < (u64)(u64)((u8*)v33 + 0x1)) {
                                l4 = t31;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t32 = (u64)(l4 << 3);
                        u64 m47;
                        u64 m45;
                        if (t32 == 0) {
                            m47 = 0x0;
                            m45 = (u64)(u64)(u8*)a2 + 0x260;
                        } else {
                            u64 v35 = At<u64>(a2, 0x260);
                            u64 t33 = (u64)(t32 | 0x7ull);
                            u64 v36 = At<u64>((void*)v35, 0x8);
                            u64 v37 = At<u64>((void*)v35, 0x10);
                            u64 t34 = (u64)(t33 + v37);
                            u64 m44;
                            u64 m42;
                            if (t34 > v36) {
                                u64 t35 = (u64)(t32 + 0xFull);
                                At<void*>(loc8, 0x20) = (u8*)a2 + 0x260;
                                u64 m39;
                                if (t35 > v36) {
                                    At<u64>((void*)v35, 0x8) = t35;
                                    m39 = t35;
                                } else {
                                    m39 = v36;
                                }
                                u64 r4 = Fn_AllocScratch(m39);
                                u64 m41;
                                u64 m40;
                                if (r4 == 0) {
                                    u64 v38 = At<u64>(loc8, 0x20);
                                    m41 = 0x0;
                                    m40 = v38;
                                } else {
                                    u64 v39 = At<u64>((void*)v35, 0x0);
                                    At<u64>((void*)r4, 0x0) = v39;
                                    At<u64>((void*)v35, 0x0) = r4;
                                    u64 v40 = At<u64>(loc8, 0x20);
                                    u64 t36 = (u64)(r4 + 0x8ull);
                                    u64 t37 = (u64)(t32 - r4);
                                    u64 t38 = (u64)(t36 + 0x7ull);
                                    u64 t39 = (u64)(t38 & 0xFFFFFFFFFFFFFFF8ull);
                                    u64 t40 = (u64)(t37 + t39);
                                    At<u64>((void*)v35, 0x10) = t40;
                                    m41 = t39;
                                    m40 = v40;
                                }
                                m44 = m41;
                                m42 = m40;
                            } else {
                                u64 v41 = At<u64>((void*)v35, 0x0);
                                u64 t41 = (u64)(v41 + v37);
                                u64 t42 = (u64)(t32 - v41);
                                u64 t43 = (u64)(t41 + 0x7ull);
                                u64 t44 = (u64)(t43 & 0xFFFFFFFFFFFFFFF8ull);
                                u64 t45 = (u64)(t42 + t44);
                                At<u64>((void*)v35, 0x10) = t45;
                                m44 = t44;
                                m42 = (u64)(u64)(u8*)a2 + 0x260;
                            }
                            m47 = m44;
                            m45 = m42;
                        }
                        u64 v42 = (u64)(s32)At<u32>(a2, 0x268);
                        if (!((u32)v42 == 0)) {
                            u64 v43 = At<u64>(a2, 0x270);
                            u64 t46 = (u64)(v42 << 3);
                            u64 l5 = t46;
                            u64 l6 = m47;
                            u64 l7 = v43;
                            for (;;) {
                                u64 v44 = At<u64>((void*)l7, 0x0);
                                u64 t47 = (u64)(l5 - 0x8ull);
                                At<u64>((void*)l6, 0x0) = v44;
                                if (l5 != 0x8ull) {
                                    u64 nl5 = t47;
                                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x8;
                                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x8;
                                    l5 = nl5;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 v45 = At<u32>(a2, 0x254);
                        At<u64>(a2, 0x270) = m47;
                        At<u32>(a2, 0x26C) = (u32)l4;
                        m54 = (u64)v45;
                        m51 = m45;
                    } else {
                        m54 = m37;
                        m51 = (u64)(u64)(u8*)a2 + 0x260;
                    }
                    u32 v46 = At<u32>(a2, 0x250);
                    u32 m58;
                    u64 m56;
                    if ((s32)v46 >= (s32)(u32)m54) {
                        u32 t48 = (u32)((u32)m54 << 1);
                        u32 t49 = (u32)(((u32)m54 == 0x0u) ? 0x4u : t48);
                        u64 t50 = (u64)(s32)t49;
                        Fn_ReserveScratch12((u8*)a2 + 0x248, t50);
                        u32 v47 = At<u32>(a2, 0x250);
                        m58 = v47;
                        m56 = m51;
                    } else {
                        m58 = v46;
                        m56 = m51;
                    }
                    u64 v48 = At<u64>(a2, 0x258);
                    u32 t51 = (u32)(m58 + 0x1u);
                    At<u32>(a2, 0x250) = t51;
                    u64 t52 = (u64)(v48 + (u64)(s64)(s32)m58 * (u64)(s64)(s32)0xCu);
                    At<f32>((void*)t52, 0x0) = m19;
                    At<f32>((void*)t52, 0x4) = m18;
                    At<f32>((void*)t52, 0x8) = m17;
                    u32 v49 = At<u32>(a2, 0x268);
                    u32 v50 = At<u32>(a2, 0x26C);
                    u32 m61;
                    u64 m59;
                    if ((s32)v49 >= (s32)v50) {
                        u32 t53 = (u32)(v50 << 1);
                        u32 t54 = (u32)((v50 == 0x0u) ? 0x4u : t53);
                        u64 t55 = (u64)(s32)t54;
                        u64 r6 = Fn_ReserveScratchPtrsA(m56, t55);
                        u32 v51 = At<u32>(a2, 0x268);
                        m61 = v51;
                        m59 = r6;
                    } else {
                        m61 = v49;
                        m59 = m56;
                    }
                    u32 t56 = (u32)(m61 + 0x1u);
                    At<u32>(a2, 0x268) = t56;
                    u64 v52 = At<u64>(a2, 0x270);
                    u64 t57 = (u64)&((u64*)(v52))[(u64)(s32)m61];
                    At<void*>((void*)t57, 0x0) = (u8*)self + 0x34C;
                    m62 = m59;
                }
                m66 = m62;
            }
            m69 = m66;
        }
        m72 = m69;
    }
    return m72;
}
