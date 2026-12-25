// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
u64 Fn_7100019F00(u64) __asm__("Fn_7100019F00");
u64 Fn_710042B89C(void*, u64) __asm__("Fn_710042B89C");
u64 Fn_710042BC40(u64, u64) __asm__("Fn_710042BC40");
u64 Fn_710042BCB0(u64, void*) __asm__("Fn_710042BCB0");
u64 Fn_710049BE64(u64, u64) __asm__("Fn_710049BE64");
void Fn_AssetRef_C1ERKS_(u64, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
u64 Fn_AssetRef_Lock(u64) __asm__("_ZN8AssetRef4LockEv");
void Fn_Free(u64) __asm__("_Z4FreePv");
Floats4f Fn_Init42BB20(void*, u64) __asm__("_Z10Init42BB20P9Obj42BB20m");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj42B398 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x2C0];
    u32 mUnk2F8;  // 0x2F8
    u32 mUnk2FC;  // 0x2FC
    u64 mUnk300;  // 0x300
};

u64 Init42B398(Obj42B398* self, u64 a1, f32 f0);

// 0x710042B398
u64 Init42B398(Obj42B398* self, u64 a1, f32 f0) {
    alignas(16) u8 loc60[0xE0];
    alignas(16) u8 loc50[0x10];
    alignas(16) u8 loc40[0x10];
    alignas(8) u8 loc8[0x38];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m10;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m5;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        u64 l3 = (u64)v1;
        u64 l4 = v2;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m2;
            u64 m3;
            u64 m1;
            u64 m0;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);
                u64 v4 = At<u64>((void*)v0, 0x58);
                u32 v5 = At<u32>((void*)v0, 0x50);
                m2 = (u64)v5;
                m3 = v4;
                m1 = r0;
                m0 = r0;
            } else {
                m2 = l3;
                m3 = l4;
                m1 = (u64)((u64)l2 + 0x30);
                m0 = l1;
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u);
            if (m1 == t0) {
                m5 = m1;
                break;
            } else {
                u64 nl1 = m0;
                u64 nl2 = m1;
                u64 nl3 = m2;
                u64 nl4 = m3;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
        }
        m10 = m5;
    } else {
        m10 = a1;
    }
    u64 v6 = self->mUnk30;
    u32 v7 = (u32)At<u8>((void*)v6, 0x10A);
    if (v7 != 0) {
        u32 v8 = At<u32>((void*)v6, 0x90);
        if (!(v8 == 0)) {
            u64 v9 = self->mUnk20;
            u64 r1 = Fn_710049BE64(v9, m10);
            u64 v10 = self->mUnk30;
            At<u64>(loc8, 0x28) = r1;
            At<void*>(loc8, 0x20) = (u8*)self + 0x2F8;
            u64 v11 = (u64)(s32)At<u32>((void*)v10, 0x90);
            Floats4f r2 = Fn_Init42BB20((u8*)self + 0x2F8, v11);
            u64 v12 = self->mUnk30;
            u64 v13 = (u64)(s32)At<u32>((void*)v12, 0x90);
            if (!((u32)v13 == 0)) {
                u64 v14 = At<u64>((void*)v12, 0x98);
                At<void*>(loc8, 0x0) = (loc60 + 0x18);
                u64 t1 = (u64)(v14 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x24u);
                u64 t2 = (u64)((u64)(u64)((loc60 + 0x38)) | 0x4ull);
                At<u64>(loc8, 0x8) = t1;
                At<u64>(loc8, 0x10) = t2;
                At<void*>(loc8, 0x18) = (loc60 + 0x4C);
                f32 l5 = r2.f0;
                f32 l6 = r2.f1;
                f32 l7 = r2.f2;
                f32 l8 = r2.f3;
                u64 l9 = 0xFFFFFFFFFFFFFFFF;
                u64 l10 = 0x38;
                u64 l11 = v14;
                for (;;) {
                    u64 v15 = At<u64>((void*)l11, 0x14);
                    u64 m162;
                    u64 m163;
                    if (v15 == 0) {
                        u64 v16 = At<u64>((void*)l11, 0x1C);
                        u64 m86;
                        u64 m87;
                        if (v16 != 0) {
                            u64 v17 = At<u64>(loc8, 0x10);
                            u64 v18 = At<u64>(G_7101874E00, 0);
                            At<u32>(loc60, 0x38) = 0x43415544;
                            u64 v19 = At<u64>((void*)l11, 0x14);
                            u64 v20 = At<u64>((void*)l11, 0x1C);
                            At<u64>((void*)v17, 0x0) = v19;
                            At<u64>((void*)v17, 0x8) = v20;
                            u64 v21 = At<u64>(loc8, 0x28);
                            u64 v22 = At<u64>(loc8, 0x18);
                            u64 v23 = At<u64>((void*)v21, 0x0);
                            u64 v24 = At<u64>((void*)v21, 0x8);
                            At<u64>(loc60, 0x60) = 0x0;
                            At<u64>((void*)v22, 0x0) = v23;
                            At<u64>((void*)v22, 0x8) = v24;
                            u64 v25 = At<u64>((void*)v18, 0x0);
                            u64 v26 = At<u64>((void*)v25, 0x20);
                            new ((loc60 + 0x68)) Result(((Result (*)(u64, void*))v26)(v18, (loc60 + 0x38)));
                            At<u8>(loc50, 0x8) = 0x1;
                            Fn_AssetRef_C1ERKS_((u64)(u64)(loc40 + 0x0), (u64)(u64)(loc60 + 0x68));
                            u64 r5 = Fn_AssetRef_Get((loc40 + 0x0));
                            u64 v27 = At<u64>((void*)r5, 0x8);
                            u64 r6 = Fn_7100019F00((u64)(u64)(loc60 + 0x68));
                            u64 v28 = At<u64>((void*)l11, 0x0);
                            u64 v29 = At<u64>((void*)l11, 0x8);
                            u32 v30 = At<u32>((void*)l11, 0x10);
                            At<u64>(loc60, 0x0) = v28;
                            At<u64>(loc60, 0x8) = v29;
                            u32 v31 = (u32)At<u8>(loc50, 0x8);
                            At<u32>(loc60, 0x10) = v30;
                            At<u8>(loc60, 0x30) = (u8)v31;
                            At<u32>(loc8, 0x30) = v31;
                            u64 m16;
                            if (v31 == 0) {
                                m16 = r6;
                            } else {
                                u64 v32 = At<u64>(loc40, 0x0);
                                At<u64>(loc40, 0x0) = 0x0;
                                u32 v33 = (u32)At<u8>(loc40, 0x8);
                                At<u8>(loc40, 0x8) = 0x0;
                                At<u64>(loc50, 0x0) = 0x0;
                                At<u64>(loc60, 0x28) = v27;
                                At<u64>(loc60, 0x18) = v32;
                                At<u8>(loc60, 0x20) = (u8)v33;
                                u64 r7 = Fn_7100019F00((u64)(u64)(loc40 + 0x0));
                                m16 = r7;
                            }
                            u64 v34 = self->mUnk300;
                            u32 v35 = self->mUnk2F8;
                            u64 m24;
                            if ((s32)v35 < (s32)0x1u) {
                                m24 = v34;
                            } else {
                                u32 v36 = At<u32>(loc60, 0x0);
                                u64 m23;
                                u64 l12 = (u64)v35;
                                u64 l13 = v34;
                                for (;;) {
                                    u64 t3 = (u64)(l12 >> 1);
                                    u64 t4 = (u64)(l9 ^ (l12 >> 1));
                                    u64 t5 = (u64)(l12 + t4);
                                    u64 t6 = (u64)(l13 + t3 * l10);
                                    u32 v37 = At<u32>((void*)t6, 0x0);
                                    u64 t7 = (u64)((v37 < v36) ? t5 : t3);
                                    u64 t8 = (u64)((v37 < v36) ? (u64)((u64)t6 + 0x38) : l13);
                                    if ((s64)t7 > (s64)0x0ull) {
                                        u64 nl12 = t7;
                                        u64 nl13 = t8;
                                        l12 = nl12;
                                        l13 = nl13;
                                        continue;
                                    } else {
                                        m23 = t8;
                                        break;
                                    }
                                }
                                m24 = m23;
                            }
                            u64 v38 = (u64)(s32)self->mUnk2FC;
                            u64 t9 = (u64)(s32)v35;
                            u64 t10 = (u64)(t9 + 0x1ull);
                            if (t10 > v38) {
                                u32 t11 = (u32)((u32)v38 << 1);
                                At<u64>(loc8, 0x30) = v34;
                                u32 t12 = (u32)(((u32)v38 == 0x0u) ? 0x4u : t11);
                                u64 t13 = (u64)(s32)t12;
                                u64 l14 = t13;
                                for (;;) {
                                    u64 t14 = (u64)(l14 << 1);
                                    if (l14 < t10) {
                                        l14 = t14;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 t15 = (u64)(l14 << 6);
                                u64 t16 = (u64)(t15 - (l14 << 3));
                                u64 m29;
                                u64 m26;
                                u64 m28;
                                if (t15 == (l14 << 3)) {
                                    u64 v39 = At<u64>(loc8, 0x30);
                                    m29 = v39;
                                    m26 = t16;
                                    m28 = 0x0;
                                } else {
                                    u64 r8 = Fn__ZnamPKcPv(t16, G_71013B3A56, 0x0);
                                    u64 v40 = self->mUnk300;
                                    m29 = v40;
                                    m26 = r8;
                                    m28 = r8;
                                }
                                u64 t17 = (u64)(m24 - m29);
                                u64 t18 = (u64)(((__int128)(s64)t17 * (__int128)(s64)0x4924924924924925ull) >> 64);
                                u64 t19 = (u64)((s64)t18 >> 4);
                                u64 t20 = (u64)(t19 + (t18 >> 63));
                                u64 m40;
                                if ((s64)t17 < (s64)0x1ull) {
                                    m40 = 0x0;
                                } else {
                                    u64 t21 = (u64)(((s64)t20 > (s64)0x1ull) ? t20 : 0x0ull + 1);
                                    u64 l15 = m26;
                                    u64 l16 = t21;
                                    u64 l17 = 0x0;
                                    for (;;) {
                                        u64 v41 = self->mUnk300;
                                        u64 t22 = (u64)(m28 + l17);
                                        u64 t23 = (u64)(v41 + l17);
                                        u64 r9 = Fn_710042BC40(t22, t23);
                                        u64 t24 = (u64)(l16 - 0x1ull);
                                        if (l16 != 0x1ull) {
                                            u64 nl15 = r9;
                                            u64 nl16 = t24;
                                            u64 nl17 = (u64)((u64)l17 + 0x38);
                                            l15 = nl15;
                                            l16 = nl16;
                                            l17 = nl17;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m40 = t21;
                                }
                                u64 t25 = (u64)(m28 + m40 * 0x38ull);
                                u64 r10 = Fn_710042BCB0(t25, (loc60 + 0x0));
                                u64 v42 = At<u64>(loc8, 0x20);
                                u32 v43 = At<u32>((void*)v42, 0x0);
                                u32 m58;
                                u64 m59;
                                u64 m53;
                                if (t20 >= (u64)(s32)v43) {
                                    u64 t26 = (u64)(s32)v43;
                                    m58 = v43;
                                    m59 = t26;
                                    m53 = r10;
                                } else {
                                    u64 t27 = (u64)(t20 << 6);
                                    u64 t28 = (u64)(t27 - (t20 << 3));
                                    u64 t29 = (u64)(m28 + m40 * 0x38ull);
                                    u64 t30 = (u64)(t29 + 0x38ull);
                                    u32 m48;
                                    u64 m46;
                                    u64 l18 = t20;
                                    u64 l19 = t30;
                                    u64 l20 = t28;
                                    for (;;) {
                                        u64 v44 = self->mUnk300;
                                        u64 t31 = (u64)(v44 + l20);
                                        u64 r11 = Fn_710042BC40(l19, t31);
                                        u32 v45 = self->mUnk2F8;
                                        if ((u64)((u64)l18 + 0x1) < (u64)(s32)v45) {
                                            u64 nl18 = (u64)((u64)l18 + 0x1);
                                            u64 nl19 = (u64)((u64)l19 + 0x38);
                                            u64 nl20 = (u64)((u64)l20 + 0x38);
                                            l18 = nl18;
                                            l19 = nl19;
                                            l20 = nl20;
                                            continue;
                                        } else {
                                            m48 = v45;
                                            m46 = r11;
                                            break;
                                        }
                                    }
                                    u64 t32 = (u64)(s32)m48;
                                    m58 = m48;
                                    m59 = t32;
                                    m53 = m46;
                                }
                                if (m58 != 0) {
                                    u64 t33 = (u64)(m59 << 6);
                                    u64 t34 = (u64)(t33 - (m59 << 3));
                                    u64 v46 = At<u64>(loc8, 0x30);
                                    u64 l21 = m53;
                                    u64 l22 = t34;
                                    u64 l23 = (u64)((u64)v46 + 0x18);
                                    for (;;) {
                                        u32 v47 = (u32)At<u8>((void*)l23, 0x18);
                                        u64 m60;
                                        if (v47 == 0) {
                                            m60 = l21;
                                        } else {
                                            u64 r12 = Fn_7100019F00(l23);
                                            m60 = r12;
                                        }
                                        u64 t35 = (u64)(l22 - 0x38ull);
                                        if (l22 == 0x38ull) {
                                            break;
                                        } else {
                                            u64 nl21 = m60;
                                            u64 nl22 = t35;
                                            u64 nl23 = (u64)((u64)l23 + 0x38);
                                            l21 = nl21;
                                            l22 = nl22;
                                            l23 = nl23;
                                            continue;
                                        }
                                    }
                                }
                                u64 v48 = self->mUnk300;
                                Fn_Free(v48);
                                u32 v49 = self->mUnk2F8;
                                u32 v50 = (u32)At<u8>(loc60, 0x30);
                                self->mUnk300 = m28;
                                u64 v51 = At<u64>(loc8, 0x0);
                                self->mUnk2FC = (u32)l14;
                                u32 t36 = (u32)(v49 + 0x1u);
                                self->mUnk2F8 = t36;
                                if (!(v50 == 0)) {
                                    Fn_7100019F00(v51);
                                }
                            } else {
                                u64 t37 = (u64)(m24 - v34);
                                u64 t38 = (u64)((s64)t37 >> 3);
                                u64 t39 = (u64)(t38 * 0x6DB6DB6DB6DB6DB7ull);
                                u64 t40 = (u64)(~t39);
                                if (!((s64)(u64)(t40 + t9) < 0)) {
                                    u64 t41 = (u64)((u64)(s64)(s32)(u32)t9 * (u64)(s64)(s32)0x38u);
                                    u64 t42 = (u64)(t9 - t39);
                                    u64 t43 = (u64)(t41 - 0x38ull);
                                    u64 l24 = m16;
                                    u64 l25 = t43;
                                    u64 l26 = t42;
                                    for (;;) {
                                        u64 v52 = self->mUnk300;
                                        u64 t44 = (u64)(v34 + l25);
                                        u64 t45 = (u64)(v52 + l25);
                                        u64 v53 = At<u64>((void*)t45, 0x0);
                                        u64 v54 = At<u64>((void*)t45, 0x8);
                                        u32 v55 = At<u32>((void*)t45, 0x10);
                                        At<u32>((void*)t44, 0x48) = v55;
                                        At<u64>((void*)t44, 0x38) = v53;
                                        At<u64>((void*)t44, 0x40) = v54;
                                        u32 v56 = (u32)At<u8>((void*)t45, 0x30);
                                        At<u8>((void*)t44, 0x68) = (u8)v56;
                                        u32 v57 = (u32)At<u8>((void*)t45, 0x30);
                                        u64 m72;
                                        if (v57 == 0) {
                                            m72 = l24;
                                        } else {
                                            u64 t46 = (u64)(t44 + 0x50ull);
                                            u64 t47 = (u64)(t45 + 0x18ull);
                                            Fn_AssetRef_C1ERKS_(t46, t47);
                                            u64 v58 = At<u64>((void*)t45, 0x28);
                                            At<u64>((void*)t44, 0x60) = v58;
                                            u64 r16 = Fn_AssetRef_Lock(t46);
                                            m72 = r16;
                                        }
                                        u32 v59 = (u32)At<u8>((void*)t44, 0x30);
                                        u64 m73;
                                        if (v59 == 0) {
                                            m73 = m72;
                                        } else {
                                            u64 t48 = (u64)(t44 + 0x18ull);
                                            u64 r17 = Fn_7100019F00(t48);
                                            m73 = r17;
                                        }
                                        u64 t49 = (u64)(l26 - 0x1ull);
                                        if ((s64)l26 > (s64)0x1ull) {
                                            u64 nl24 = m73;
                                            u64 nl25 = (u64)((u64)l25 - 0x38);
                                            u64 nl26 = t49;
                                            l24 = nl24;
                                            l25 = nl25;
                                            l26 = nl26;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 v60 = At<u64>(loc60, 0x0);
                                u64 v61 = At<u64>(loc60, 0x8);
                                u64 t50 = (u64)(v34 + t39 * 0x38ull);
                                At<u64>((void*)t50, 0x0) = v60;
                                At<u64>((void*)t50, 0x8) = v61;
                                u32 v62 = At<u32>(loc60, 0x10);
                                At<u32>((void*)t50, 0x10) = v62;
                                u32 v63 = At<u32>(loc8, 0x30);
                                At<u8>((void*)t50, 0x30) = (u8)v63;
                                if (v63 == 0) {
                                    u64 v64 = At<u64>(loc8, 0x20);
                                    u32 v65 = At<u32>((void*)v64, 0x0);
                                    u32 t51 = (u32)(v65 + 0x1u);
                                    At<u32>((void*)v64, 0x0) = t51;
                                } else {
                                    u64 t52 = (u64)(v34 + t39 * 0x38ull);
                                    u64 v66 = At<u64>(loc8, 0x0);
                                    u64 t53 = (u64)(t52 + 0x18ull);
                                    Fn_AssetRef_C1ERKS_(t53, v66);
                                    u64 v67 = At<u64>(loc60, 0x28);
                                    At<u64>((void*)t52, 0x28) = v67;
                                    Fn_AssetRef_Lock(t53);
                                    u64 v68 = At<u64>(loc8, 0x20);
                                    u32 v69 = At<u32>((void*)v68, 0x0);
                                    u32 t54 = (u32)(v69 + 0x1u);
                                    At<u32>((void*)v68, 0x0) = t54;
                                    Fn_7100019F00(v66);
                                }
                            }
                            m86 = 0xFFFFFFFFFFFFFFFF;
                            m87 = 0x38;
                        } else {
                            m86 = l9;
                            m87 = l10;
                        }
                        m162 = m86;
                        m163 = m87;
                    } else {
                        u64 v70 = At<u64>(loc8, 0x10);
                        u64 v71 = At<u64>(G_7101874E00, 0);
                        At<u32>(loc60, 0x38) = 0x43415544;
                        u64 v72 = At<u64>((void*)l11, 0x14);
                        u64 v73 = At<u64>((void*)l11, 0x1C);
                        At<u64>((void*)v70, 0x0) = v72;
                        At<u64>((void*)v70, 0x8) = v73;
                        u64 v74 = At<u64>(loc8, 0x28);
                        u64 v75 = At<u64>(loc8, 0x18);
                        u64 v76 = At<u64>((void*)v74, 0x0);
                        u64 v77 = At<u64>((void*)v74, 0x8);
                        At<u64>(loc60, 0x60) = 0x0;
                        At<u64>((void*)v75, 0x0) = v76;
                        At<u64>((void*)v75, 0x8) = v77;
                        u64 v78 = At<u64>((void*)v71, 0x0);
                        u64 v79 = At<u64>((void*)v78, 0x20);
                        new ((loc60 + 0x68)) Result(((Result (*)(u64, void*))v79)(v71, (loc60 + 0x38)));
                        At<u8>(loc50, 0x8) = 0x1;
                        Fn_AssetRef_C1ERKS_((u64)(u64)(loc40 + 0x0), (u64)(u64)(loc60 + 0x68));
                        u64 r23 = Fn_AssetRef_Get((loc40 + 0x0));
                        u64 v80 = At<u64>((void*)r23, 0x8);
                        u64 r24 = Fn_7100019F00((u64)(u64)(loc60 + 0x68));
                        u64 v81 = At<u64>((void*)l11, 0x0);
                        u64 v82 = At<u64>((void*)l11, 0x8);
                        u32 v83 = At<u32>((void*)l11, 0x10);
                        At<u64>(loc60, 0x0) = v81;
                        At<u64>(loc60, 0x8) = v82;
                        u32 v84 = (u32)At<u8>(loc50, 0x8);
                        At<u32>(loc60, 0x10) = v83;
                        At<u8>(loc60, 0x30) = (u8)v84;
                        At<u32>(loc8, 0x30) = v84;
                        u64 m92;
                        if (v84 == 0) {
                            m92 = r24;
                        } else {
                            u64 v85 = At<u64>(loc40, 0x0);
                            At<u64>(loc40, 0x0) = 0x0;
                            u32 v86 = (u32)At<u8>(loc40, 0x8);
                            At<u8>(loc40, 0x8) = 0x0;
                            At<u64>(loc50, 0x0) = 0x0;
                            At<u64>(loc60, 0x28) = v80;
                            At<u64>(loc60, 0x18) = v85;
                            At<u8>(loc60, 0x20) = (u8)v86;
                            u64 r25 = Fn_7100019F00((u64)(u64)(loc40 + 0x0));
                            m92 = r25;
                        }
                        u64 v87 = self->mUnk300;
                        u32 v88 = self->mUnk2F8;
                        u64 m100;
                        if ((s32)v88 < (s32)0x1u) {
                            m100 = v87;
                        } else {
                            u32 v89 = At<u32>(loc60, 0x0);
                            u64 m99;
                            u64 l27 = (u64)v88;
                            u64 l28 = v87;
                            for (;;) {
                                u64 t55 = (u64)(l27 >> 1);
                                u64 t56 = (u64)(l9 ^ (l27 >> 1));
                                u64 t57 = (u64)(l27 + t56);
                                u64 t58 = (u64)(l28 + t55 * l10);
                                u32 v90 = At<u32>((void*)t58, 0x0);
                                u64 t59 = (u64)((v90 < v89) ? t57 : t55);
                                u64 t60 = (u64)((v90 < v89) ? (u64)((u64)t58 + 0x38) : l28);
                                if ((s64)t59 > (s64)0x0ull) {
                                    u64 nl27 = t59;
                                    u64 nl28 = t60;
                                    l27 = nl27;
                                    l28 = nl28;
                                    continue;
                                } else {
                                    m99 = t60;
                                    break;
                                }
                            }
                            m100 = m99;
                        }
                        u64 v91 = (u64)(s32)self->mUnk2FC;
                        u64 t61 = (u64)(s32)v88;
                        u64 t62 = (u64)(t61 + 0x1ull);
                        if (t62 > v91) {
                            u32 t63 = (u32)((u32)v91 << 1);
                            At<u64>(loc8, 0x30) = v87;
                            u32 t64 = (u32)(((u32)v91 == 0x0u) ? 0x4u : t63);
                            u64 t65 = (u64)(s32)t64;
                            u64 l29 = t65;
                            for (;;) {
                                u64 t66 = (u64)(l29 << 1);
                                if (l29 < t62) {
                                    l29 = t66;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 t67 = (u64)(l29 << 6);
                            u64 t68 = (u64)(t67 - (l29 << 3));
                            u64 m105;
                            u64 m102;
                            u64 m104;
                            if (t67 == (l29 << 3)) {
                                u64 v92 = At<u64>(loc8, 0x30);
                                m105 = v92;
                                m102 = t68;
                                m104 = 0x0;
                            } else {
                                u64 r26 = Fn__ZnamPKcPv(t68, G_71013B3A56, 0x0);
                                u64 v93 = self->mUnk300;
                                m105 = v93;
                                m102 = r26;
                                m104 = r26;
                            }
                            u64 t69 = (u64)(m100 - m105);
                            u64 t70 = (u64)(((__int128)(s64)t69 * (__int128)(s64)0x4924924924924925ull) >> 64);
                            u64 t71 = (u64)((s64)t70 >> 4);
                            u64 t72 = (u64)(t71 + (t70 >> 63));
                            u64 m116;
                            if ((s64)t69 < (s64)0x1ull) {
                                m116 = 0x0;
                            } else {
                                u64 t73 = (u64)(((s64)t72 > (s64)0x1ull) ? t72 : 0x0ull + 1);
                                u64 l30 = m102;
                                u64 l31 = t73;
                                u64 l32 = 0x0;
                                for (;;) {
                                    u64 v94 = self->mUnk300;
                                    u64 t74 = (u64)(m104 + l32);
                                    u64 t75 = (u64)(v94 + l32);
                                    u64 r27 = Fn_710042BC40(t74, t75);
                                    u64 t76 = (u64)(l31 - 0x1ull);
                                    if (l31 != 0x1ull) {
                                        u64 nl30 = r27;
                                        u64 nl31 = t76;
                                        u64 nl32 = (u64)((u64)l32 + 0x38);
                                        l30 = nl30;
                                        l31 = nl31;
                                        l32 = nl32;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m116 = t73;
                            }
                            u64 t77 = (u64)(m104 + m116 * 0x38ull);
                            u64 r28 = Fn_710042BCB0(t77, (loc60 + 0x0));
                            u64 v95 = At<u64>(loc8, 0x20);
                            u32 v96 = At<u32>((void*)v95, 0x0);
                            u32 m134;
                            u64 m135;
                            u64 m129;
                            if (t72 >= (u64)(s32)v96) {
                                u64 t78 = (u64)(s32)v96;
                                m134 = v96;
                                m135 = t78;
                                m129 = r28;
                            } else {
                                u64 t79 = (u64)(t72 << 6);
                                u64 t80 = (u64)(t79 - (t72 << 3));
                                u64 t81 = (u64)(m104 + m116 * 0x38ull);
                                u64 t82 = (u64)(t81 + 0x38ull);
                                u32 m124;
                                u64 m122;
                                u64 l33 = t72;
                                u64 l34 = t82;
                                u64 l35 = t80;
                                for (;;) {
                                    u64 v97 = self->mUnk300;
                                    u64 t83 = (u64)(v97 + l35);
                                    u64 r29 = Fn_710042BC40(l34, t83);
                                    u32 v98 = self->mUnk2F8;
                                    if ((u64)((u64)l33 + 0x1) < (u64)(s32)v98) {
                                        u64 nl33 = (u64)((u64)l33 + 0x1);
                                        u64 nl34 = (u64)((u64)l34 + 0x38);
                                        u64 nl35 = (u64)((u64)l35 + 0x38);
                                        l33 = nl33;
                                        l34 = nl34;
                                        l35 = nl35;
                                        continue;
                                    } else {
                                        m124 = v98;
                                        m122 = r29;
                                        break;
                                    }
                                }
                                u64 t84 = (u64)(s32)m124;
                                m134 = m124;
                                m135 = t84;
                                m129 = m122;
                            }
                            if (m134 != 0) {
                                u64 t85 = (u64)(m135 << 6);
                                u64 t86 = (u64)(t85 - (m135 << 3));
                                u64 v99 = At<u64>(loc8, 0x30);
                                u64 l36 = m129;
                                u64 l37 = t86;
                                u64 l38 = (u64)((u64)v99 + 0x18);
                                for (;;) {
                                    u32 v100 = (u32)At<u8>((void*)l38, 0x18);
                                    u64 m136;
                                    if (v100 == 0) {
                                        m136 = l36;
                                    } else {
                                        u64 r30 = Fn_7100019F00(l38);
                                        m136 = r30;
                                    }
                                    u64 t87 = (u64)(l37 - 0x38ull);
                                    if (l37 == 0x38ull) {
                                        break;
                                    } else {
                                        u64 nl36 = m136;
                                        u64 nl37 = t87;
                                        u64 nl38 = (u64)((u64)l38 + 0x38);
                                        l36 = nl36;
                                        l37 = nl37;
                                        l38 = nl38;
                                        continue;
                                    }
                                }
                            }
                            u64 v101 = self->mUnk300;
                            Fn_Free(v101);
                            u32 v102 = self->mUnk2F8;
                            u32 v103 = (u32)At<u8>(loc60, 0x30);
                            self->mUnk300 = m104;
                            u64 v104 = At<u64>(loc8, 0x0);
                            self->mUnk2FC = (u32)l29;
                            u32 t88 = (u32)(v102 + 0x1u);
                            self->mUnk2F8 = t88;
                            if (!(v103 == 0)) {
                                Fn_7100019F00(v104);
                            }
                        } else {
                            u64 t89 = (u64)(m100 - v87);
                            u64 t90 = (u64)((s64)t89 >> 3);
                            u64 t91 = (u64)(t90 * 0x6DB6DB6DB6DB6DB7ull);
                            u64 t92 = (u64)(~t91);
                            if (!((s64)(u64)(t92 + t61) < 0)) {
                                u64 t93 = (u64)((u64)(s64)(s32)(u32)t61 * (u64)(s64)(s32)0x38u);
                                u64 t94 = (u64)(t61 - t91);
                                u64 t95 = (u64)(t93 - 0x38ull);
                                u64 l39 = m92;
                                u64 l40 = t95;
                                u64 l41 = t94;
                                for (;;) {
                                    u64 v105 = self->mUnk300;
                                    u64 t96 = (u64)(v87 + l40);
                                    u64 t97 = (u64)(v105 + l40);
                                    u64 v106 = At<u64>((void*)t97, 0x0);
                                    u64 v107 = At<u64>((void*)t97, 0x8);
                                    u32 v108 = At<u32>((void*)t97, 0x10);
                                    At<u32>((void*)t96, 0x48) = v108;
                                    At<u64>((void*)t96, 0x38) = v106;
                                    At<u64>((void*)t96, 0x40) = v107;
                                    u32 v109 = (u32)At<u8>((void*)t97, 0x30);
                                    At<u8>((void*)t96, 0x68) = (u8)v109;
                                    u32 v110 = (u32)At<u8>((void*)t97, 0x30);
                                    u64 m148;
                                    if (v110 == 0) {
                                        m148 = l39;
                                    } else {
                                        u64 t98 = (u64)(t96 + 0x50ull);
                                        u64 t99 = (u64)(t97 + 0x18ull);
                                        Fn_AssetRef_C1ERKS_(t98, t99);
                                        u64 v111 = At<u64>((void*)t97, 0x28);
                                        At<u64>((void*)t96, 0x60) = v111;
                                        u64 r34 = Fn_AssetRef_Lock(t98);
                                        m148 = r34;
                                    }
                                    u32 v112 = (u32)At<u8>((void*)t96, 0x30);
                                    u64 m149;
                                    if (v112 == 0) {
                                        m149 = m148;
                                    } else {
                                        u64 t100 = (u64)(t96 + 0x18ull);
                                        u64 r35 = Fn_7100019F00(t100);
                                        m149 = r35;
                                    }
                                    u64 t101 = (u64)(l41 - 0x1ull);
                                    if ((s64)l41 > (s64)0x1ull) {
                                        u64 nl39 = m149;
                                        u64 nl40 = (u64)((u64)l40 - 0x38);
                                        u64 nl41 = t101;
                                        l39 = nl39;
                                        l40 = nl40;
                                        l41 = nl41;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v113 = At<u64>(loc60, 0x0);
                            u64 v114 = At<u64>(loc60, 0x8);
                            u64 t102 = (u64)(v87 + t91 * 0x38ull);
                            At<u64>((void*)t102, 0x0) = v113;
                            At<u64>((void*)t102, 0x8) = v114;
                            u32 v115 = At<u32>(loc60, 0x10);
                            At<u32>((void*)t102, 0x10) = v115;
                            u32 v116 = At<u32>(loc8, 0x30);
                            At<u8>((void*)t102, 0x30) = (u8)v116;
                            if (v116 == 0) {
                                u64 v117 = At<u64>(loc8, 0x20);
                                u32 v118 = At<u32>((void*)v117, 0x0);
                                u32 t103 = (u32)(v118 + 0x1u);
                                At<u32>((void*)v117, 0x0) = t103;
                            } else {
                                u64 t104 = (u64)(v87 + t91 * 0x38ull);
                                u64 v119 = At<u64>(loc8, 0x0);
                                u64 t105 = (u64)(t104 + 0x18ull);
                                Fn_AssetRef_C1ERKS_(t105, v119);
                                u64 v120 = At<u64>(loc60, 0x28);
                                At<u64>((void*)t104, 0x28) = v120;
                                Fn_AssetRef_Lock(t105);
                                u64 v121 = At<u64>(loc8, 0x20);
                                u32 v122 = At<u32>((void*)v121, 0x0);
                                u32 t106 = (u32)(v122 + 0x1u);
                                At<u32>((void*)v121, 0x0) = t106;
                                Fn_7100019F00(v119);
                            }
                        }
                        m162 = 0xFFFFFFFFFFFFFFFF;
                        m163 = 0x38;
                    }
                    u64 v123 = At<u64>(loc8, 0x8);
                    if ((u64)((u64)l11 + 0x24) != v123) {
                        u64 nl9 = m162;
                        u64 nl10 = m163;
                        u64 nl11 = (u64)((u64)l11 + 0x24);
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    return Fn_710042B89C(self, a1);
}

