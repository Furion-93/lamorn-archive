// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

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
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Result Fn_710038E4C0(void*, u64, void*) __asm__("Fn_710038E4C0");
void Fn_7100B6CFDC(void*, u64) __asm__("Fn_7100B6CFDC");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
Floats4f Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjB6CCE4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
};

void InitB6CCE4(ObjB6CCE4* self, u64 a1, u8* a2);

// 0x7100B6CCE4
void InitB6CCE4(ObjB6CCE4* self, u64 a1, u8* a2) {
    alignas(4) u8 loc4[0x7C];
    u64 v0 = (u64)(s32)self->mUnk38;
    u64 v1 = self->mUnk40;
    if ((u32)v0 == 0) {
        u64 t0 = (u64)(v1 + (v0 << 3));  // cold
        if (!((u8*)v1 != (u8*)t0)) {  // cold
            new ((loc4 + 0x38)) Result(Fn_710038E4C0(self, a1, a2));  // cold
            u32 v2 = (u32)At<u8>(loc4, 0x68);  // cold
            if (!(v2 == 0)) {  // cold
                u64 v3 = self->mUnk20;  // cold
                f32 v4 = At<f32>(loc4, 0x44);  // cold
                f32 v5 = At<f32>(loc4, 0x54);  // cold
                f32 v6 = At<f32>(loc4, 0x64);  // cold
                u64 v7 = At<u64>((void*)v3, 0x38);  // cold
                f32 v8 = At<f32>((void*)v7, 0x8);  // cold
                f32 v9 = At<f32>((void*)v7, 0xC);  // cold
                f32 v10 = At<f32>((void*)v7, 0x18);  // cold
                f32 v11 = At<f32>((void*)v7, 0x1C);  // cold
                f32 t1 = v11 * v10;  // cold
                f32 t2 = __builtin_elementwise_fma(v9, v8, t1);  // cold
                f32 t3 = v5 * v10;  // cold
                f32 t4 = __builtin_elementwise_fma(v8, v4, t3);  // cold
                f32 v12 = At<f32>((void*)v7, 0x28);  // cold
                f32 v13 = At<f32>((void*)v7, 0x2C);  // cold
                u32 v14 = self->mUnk38;  // cold
                u32 v15 = self->mUnk3C;  // cold
                u64 t5 = (u64)(s32)v14;  // cold
                u64 t6 = (u64)(s32)v15;  // cold
                u64 t7 = (u64)(t5 + 0x1ull);  // cold
                u32 m15;  // cold
                u64 m14;  // cold
                if (t7 <= t6) {  // cold
                    m15 = v14;  // cold
                    m14 = t6;  // cold
                } else {
                    u32 t8 = (u32)((u32)t6 << 1);  // cold
                    u32 t9 = (u32)((t8 > 0x1u) ? t8 : 0x0u + 1);  // cold
                    u64 t10 = (u64)(s32)t9;  // cold
                    u64 l0 = t10;  // cold
                    for (;;) {  // cold
                        u64 t11 = (u64)(l0 << 1);  // cold
                        if (l0 < t7) {  // cold
                            l0 = t11;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 t12 = (u64)(l0 << 3);  // cold
                    u32 m3;  // cold
                    u64 m4;  // cold
                    u64 m2;  // cold
                    if (t12 == 0) {  // cold
                        m3 = v14;  // cold
                        m4 = t5;  // cold
                        m2 = 0x0;  // cold
                    } else {
                        u64 r1 = Fn__ZnamPKcPv(t12, G_71013B3A56, 0x0);  // cold
                        u32 v16 = self->mUnk38;  // cold
                        u64 t13 = (u64)(s32)v16;  // cold
                        m3 = v16;  // cold
                        m4 = t13;  // cold
                        m2 = r1;  // cold
                    }
                    u64 v17 = self->mUnk40;  // cold
                    u64 m7;  // cold
                    if (m3 != 0) {  // cold
                        u64 t14 = (u64)(m4 << 3);  // cold
                        u64 l1 = v17;  // cold
                        u64 l2 = t14;  // cold
                        u64 l3 = m2;  // cold
                        for (;;) {  // cold
                            u64 v18 = At<u64>((void*)l1, 0x0);  // cold
                            u64 t15 = (u64)(l2 - 0x8ull);  // cold
                            At<u64>((void*)l3, 0x0) = v18;  // cold
                            if (l2 != 0x8ull) {  // cold
                                u64 nl1 = (u64)((u64)l1 + 0x8);  // cold
                                u64 nl2 = t15;  // cold
                                u64 nl3 = (u64)((u64)l3 + 0x8);  // cold
                                l1 = nl1;  // cold
                                l2 = nl2;  // cold
                                l3 = nl3;  // cold
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v19 = self->mUnk40;  // cold
                        m7 = v19;  // cold
                    } else {
                        m7 = v17;  // cold
                    }
                    if (m7 != 0) {  // cold
                        u64 v20 = At<u64>(G_710182C348, 0x10);  // cold
                        u64 v21 = At<u64>(G_710182C348, 0);  // cold
                        u64 t16 = (u64)(m7 - v21);  // cold
                        u64 t17 = (u64)(t16 >> 17);  // cold
                        u64 t18 = (u64)(t17 & 0x7FFFFFFFFFF8ull);  // cold
                        u64 t19 = (u64)((u8*)v20) + t18;  // cold
                        u64 v22 = At<u64>((void*)t19, 0x0);  // cold
                        u64 v23 = At<u64>(G_710182C368, 0);  // cold
                        u64 t20 = (u64)((v22 == 0x0ull) ? v23 : v22);  // cold
                        if (!(t20 == 0)) {  // cold
                            u64 v24 = At<u64>((void*)t20, 0x0);  // cold
                            u64 v25 = At<u64>((void*)v24, 0x30);  // cold
                            ((void (*)(u64, u64))v25)(t20, m7);  // cold
                        }
                    }
                    u32 v26 = self->mUnk38;  // cold
                    self->mUnk40 = m2;  // cold
                    self->mUnk3C = (u32)l0;  // cold
                    m15 = v26;  // cold
                    m14 = l0;  // cold
                }
                f32 t21 = __builtin_elementwise_fma(v13, v12, t2);  // cold
                f32 t22 = __builtin_elementwise_fma(v12, v6, t4);  // cold
                u32 v27 = At<u32>(a2, 0x0);  // cold
                u32 m16;  // cold
                if ((s32)m15 >= (s32)(u32)m14) {  // cold
                    u32 t23 = (u32)((u32)m14 << 1);  // cold
                    u32 t24 = (u32)(((u32)m14 == 0x0u) ? 0x4u : t23);  // cold
                    u64 t25 = (u64)(s32)t24;  // cold
                    Fn_7100B6CFDC((u8*)self + 0x38, t25);  // cold
                    u32 v28 = self->mUnk38;  // cold
                    m16 = v28;  // cold
                } else {
                    m16 = m15;  // cold
                }
                u64 v29 = self->mUnk40;  // cold
                u32 t26 = (u32)(m16 + 0x1u);  // cold
                self->mUnk38 = t26;  // cold
                u32 t27 = (u32)((t22 >= t21) ? 1 : 0);  // cold
                u64 t28 = (u64)((u64)v27 | ((u64)t27 << 32));  // cold
                u64 t29 = (u64)((u8*)v29) + ((u64)(s32)m16 << 3);  // cold
                At<u64>((void*)t29, 0x0) = t28;  // cold
                u32 v30 = At<u32>(a2, 0x0);  // cold
                u32 t30 = (u32)((t22 >= t21) ? 0xD38FAB49u : 0x535C8642u);  // cold
                At<u32>(loc4, 0x0) = v30;  // cold
                At<u8>(loc4, 0x34) = 0x1;  // cold
                Floats4f r4 = Fn_memcpy((loc4 + 0x4), (loc4 + 0x38), 0x30);  // cold
                At<u64>(loc4, 0x6C) = 0x0;  // cold
                At<void*>(loc4, 0x74) = G_7101825338;  // cold
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                u64 v31 = self->mUnk10;  // cold
                u64 v32 = (u64)(s32)At<u32>((void*)v31, 0x30);  // cold
                if (!((u32)v32 == 0)) {  // cold
                    u64 v33 = At<u64>((void*)v31, 0x38);  // cold
                    u64 t35 = (u64)(v32 << 6);  // cold
                    f32 l4 = r4.f0;  // cold
                    f32 l5 = r4.f1;  // cold
                    f32 l6 = r4.f2;  // cold
                    f32 l7 = r4.f3;  // cold
                    u64 l8 = 0x0;  // cold
                    u64 l9 = v33;  // cold
                    u64 l10 = t35;  // cold
                    for (;;) {  // cold
                        u32 v34 = At<u32>((void*)l9, 0x0);  // cold
                        u64 m23;  // cold
                        if (v34 == t30) {  // cold
                            Pair2 p5 = Fn_FireConnection(self, a1, l9, (loc4 + 0x6C), (loc4 + 0x0));  // cold
                            u64 r5 = p5.x;  // cold
                            u64 y5 = p5.y;  // cold
                            m23 = y5;  // cold
                        } else {
                            m23 = l8;  // cold
                        }
                        u64 t36 = (u64)(l10 - 0x40ull);  // cold
                        if (l10 != 0x40ull) {  // cold
                            u64 nl8 = m23;  // cold
                            u64 nl9 = (u64)((u64)l9 + 0x40);  // cold
                            u64 nl10 = t36;  // cold
                            l8 = nl8;  // cold
                            l9 = nl9;  // cold
                            l10 = nl10;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v35 = At<u64>(loc4, 0x74);  // cold
                u32 m38;  // cold
                u32 t38 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m38 = t38;  // cold
                if ((s32)m38 <= (s32)0x0u) {  // cold
                    u64 v36 = At<u64>(loc4, 0x74);  // cold
                    u64 v37 = At<u64>((void*)v36, 0x0);  // cold
                    u64 v38 = At<u64>((void*)v37, 0x8);  // cold
                    ((void (*)(u64))v38)(v36);  // cold
                }
            }
        }
    } else {
        u32 v39 = At<u32>(a2, 0x0);
        u64 t41 = (u64)(v0 << 3);
        u64 l11 = v1;
        u64 l12 = t41;
        for (;;) {
            u32 v40 = At<u32>((void*)l11, 0x0);
            if (v40 != v39) {
                u64 t42 = (u64)(l12 - 0x8ull);  // cold
                if (l12 != 0x8ull) {  // cold
                    u64 nl11 = (u64)((u64)l11 + 0x8);  // cold
                    u64 nl12 = t42;  // cold
                    l11 = nl11;  // cold
                    l12 = nl12;  // cold
                    continue;
                } else {
                    new ((loc4 + 0x38)) Result(Fn_710038E4C0(self, a1, a2));  // cold
                    u32 v41 = (u32)At<u8>(loc4, 0x68);  // cold
                    if (v41 == 0) {  // cold
                        break;
                    } else {
                        u64 v42 = self->mUnk20;  // cold
                        f32 v43 = At<f32>(loc4, 0x44);  // cold
                        f32 v44 = At<f32>(loc4, 0x54);  // cold
                        f32 v45 = At<f32>(loc4, 0x64);  // cold
                        u64 v46 = At<u64>((void*)v42, 0x38);  // cold
                        f32 v47 = At<f32>((void*)v46, 0x8);  // cold
                        f32 v48 = At<f32>((void*)v46, 0xC);  // cold
                        f32 v49 = At<f32>((void*)v46, 0x18);  // cold
                        f32 v50 = At<f32>((void*)v46, 0x1C);  // cold
                        f32 t43 = v50 * v49;  // cold
                        f32 t44 = __builtin_elementwise_fma(v48, v47, t43);  // cold
                        f32 t45 = v44 * v49;  // cold
                        f32 t46 = __builtin_elementwise_fma(v47, v43, t45);  // cold
                        f32 v51 = At<f32>((void*)v46, 0x28);  // cold
                        f32 v52 = At<f32>((void*)v46, 0x2C);  // cold
                        u32 v53 = self->mUnk38;  // cold
                        u32 v54 = self->mUnk3C;  // cold
                        u64 t47 = (u64)(s32)v53;  // cold
                        u64 t48 = (u64)(s32)v54;  // cold
                        u64 t49 = (u64)(t47 + 0x1ull);  // cold
                        u32 m63;  // cold
                        u64 m62;  // cold
                        if (t49 <= t48) {  // cold
                            m63 = v53;  // cold
                            m62 = t48;  // cold
                        } else {
                            u32 t50 = (u32)((u32)t48 << 1);  // cold
                            u32 t51 = (u32)((t50 > 0x1u) ? t50 : 0x0u + 1);  // cold
                            u64 t52 = (u64)(s32)t51;  // cold
                            u64 l13 = t52;  // cold
                            for (;;) {  // cold
                                u64 t53 = (u64)(l13 << 1);  // cold
                                if (l13 < t49) {  // cold
                                    l13 = t53;  // cold
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 t54 = (u64)(l13 << 3);  // cold
                            u32 m51;  // cold
                            u64 m52;  // cold
                            u64 m50;  // cold
                            if (t54 == 0) {  // cold
                                m51 = v53;  // cold
                                m52 = t47;  // cold
                                m50 = 0x0;  // cold
                            } else {
                                u64 r8 = Fn__ZnamPKcPv(t54, G_71013B3A56, 0x0);  // cold
                                u32 v55 = self->mUnk38;  // cold
                                u64 t55 = (u64)(s32)v55;  // cold
                                m51 = v55;  // cold
                                m52 = t55;  // cold
                                m50 = r8;  // cold
                            }
                            u64 v56 = self->mUnk40;  // cold
                            u64 m55;  // cold
                            if (m51 != 0) {  // cold
                                u64 t56 = (u64)(m52 << 3);  // cold
                                u8* l14 = (u8*)(v56);  // cold
                                u64 l16 = m50;  // cold
                                u8* e15 = (u8*)((u64)(l14 + (t56)));
                                for (;;) {  // cold
                                    u64 v57 = At<u64>(l14, 0x0);  // cold
                                    At<u64>((void*)l16, 0x0) = v57;  // cold
                                    u8* nl14 = l14 + 0x8;
                                    if (nl14 != e15) {  // cold
                                        u64 nl16 = (u64)((u64)l16 + 0x8);  // cold
                                        l14 = nl14;  // cold
                                        l16 = nl16;  // cold
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v58 = self->mUnk40;  // cold
                                m55 = v58;  // cold
                            } else {
                                m55 = v56;  // cold
                            }
                            if (m55 != 0) {  // cold
                                u64 v59 = At<u64>(G_710182C348, 0x10);  // cold
                                u64 v60 = At<u64>(G_710182C348, 0);  // cold
                                u64 t58 = (u64)(m55 - v60);  // cold
                                u64 t59 = (u64)(t58 >> 17);  // cold
                                u64 t60 = (u64)(t59 & 0x7FFFFFFFFFF8ull);  // cold
                                u64 t61 = (u64)((u8*)v59) + t60;  // cold
                                u64 v61 = At<u64>((void*)t61, 0x0);  // cold
                                u64 v62 = At<u64>(G_710182C368, 0);  // cold
                                u64 t62 = (u64)((v61 == 0x0ull) ? v62 : v61);  // cold
                                if (!(t62 == 0)) {  // cold
                                    u64 v63 = At<u64>((void*)t62, 0x0);  // cold
                                    u64 v64 = At<u64>((void*)v63, 0x30);  // cold
                                    ((void (*)(u64, u64))v64)(t62, m55);  // cold
                                }
                            }
                            u32 v65 = self->mUnk38;  // cold
                            self->mUnk40 = m50;  // cold
                            self->mUnk3C = (u32)l13;  // cold
                            m63 = v65;  // cold
                            m62 = l13;  // cold
                        }
                        f32 t63 = __builtin_elementwise_fma(v52, v51, t44);  // cold
                        f32 t64 = __builtin_elementwise_fma(v51, v45, t46);  // cold
                        u32 v66 = At<u32>(a2, 0x0);  // cold
                        u32 m64;  // cold
                        if ((s32)m63 >= (s32)(u32)m62) {  // cold
                            u32 t65 = (u32)((u32)m62 << 1);  // cold
                            u32 t66 = (u32)(((u32)m62 == 0x0u) ? 0x4u : t65);  // cold
                            u64 t67 = (u64)(s32)t66;  // cold
                            Fn_7100B6CFDC((u8*)self + 0x38, t67);  // cold
                            u32 v67 = self->mUnk38;  // cold
                            m64 = v67;  // cold
                        } else {
                            m64 = m63;  // cold
                        }
                        u64 v68 = self->mUnk40;  // cold
                        u32 t68 = (u32)(m64 + 0x1u);  // cold
                        self->mUnk38 = t68;  // cold
                        u32 t69 = (u32)((t64 >= t63) ? 1 : 0);  // cold
                        u64 t70 = (u64)((u64)v66 | ((u64)t69 << 32));  // cold
                        u64 t71 = (u64)((u8*)v68) + ((u64)(s32)m64 << 3);  // cold
                        At<u64>((void*)t71, 0x0) = t70;  // cold
                        u32 v69 = At<u32>(a2, 0x0);  // cold
                        u32 t72 = (u32)((t64 >= t63) ? 0xD38FAB49u : 0x535C8642u);  // cold
                        At<u32>(loc4, 0x0) = v69;  // cold
                        At<u8>(loc4, 0x34) = 0x1;  // cold
                        Floats4f r11 = Fn_memcpy((loc4 + 0x4), (loc4 + 0x38), 0x30);  // cold
                        At<u64>(loc4, 0x6C) = 0x0;  // cold
                        At<void*>(loc4, 0x74) = G_7101825338;  // cold
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        u64 v70 = self->mUnk10;  // cold
                        u64 v71 = (u64)(s32)At<u32>((void*)v70, 0x30);  // cold
                        if (!((u32)v71 == 0)) {  // cold
                            u64 v72 = At<u64>((void*)v70, 0x38);  // cold
                            u64 t77 = (u64)(v71 << 6);  // cold
                            f32 l17 = r11.f0;  // cold
                            f32 l18 = r11.f1;  // cold
                            f32 l19 = r11.f2;  // cold
                            f32 l20 = r11.f3;  // cold
                            u64 l21 = 0x0;  // cold
                            u8* l22 = (u8*)(v72);  // cold
                            u8* e23 = (u8*)((u64)(l22 + (t77)));
                            for (;;) {  // cold
                                u32 v73 = At<u32>(l22, 0x0);  // cold
                                u64 m71;  // cold
                                if (v73 == t72) {  // cold
                                    Pair2 p12 = Fn_FireConnection(self, a1, (u64)l22, (loc4 + 0x6C), (loc4 + 0x0));  // cold
                                    u64 r12 = p12.x;  // cold
                                    u64 y12 = p12.y;  // cold
                                    m71 = y12;  // cold
                                } else {
                                    m71 = l21;  // cold
                                }
                                if (l22 + 0x40 != e23) {  // cold
                                    u64 nl21 = m71;  // cold
                                    u8* nl22 = l22 + 0x40;  // cold
                                    l21 = nl21;  // cold
                                    l22 = nl22;  // cold
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v74 = At<u64>(loc4, 0x74);  // cold
                        u32 m86;  // cold
                        u32 t80 = __atomic_sub_fetch((u32*)((u8*)v74 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        m86 = t80;  // cold
                        if ((s32)m86 <= (s32)0x0u) {  // cold
                            u64 v75 = At<u64>(loc4, 0x74);  // cold
                            u64 v76 = At<u64>((void*)v75, 0x0);  // cold
                            u64 v77 = At<u64>((void*)v76, 0x8);  // cold
                            ((void (*)(u64))v77)(v75);  // cold
                            break;
                        } else {
                            break;
                        }
                    }
                }
            } else {
                u64 t83 = (u64)&((u64*)(v1))[v0];
                if (l11 != t83) {
                    break;
                } else {
                    new ((loc4 + 0x38)) Result(Fn_710038E4C0(self, a1, a2));
                    u32 v78 = (u32)At<u8>(loc4, 0x68);
                    if (v78 == 0) {
                        break;
                    } else {
                        u64 v79 = self->mUnk20;
                        f32 v80 = At<f32>(loc4, 0x44);
                        f32 v81 = At<f32>(loc4, 0x54);
                        f32 v82 = At<f32>(loc4, 0x64);
                        u64 v83 = At<u64>((void*)v79, 0x38);
                        f32 v84 = At<f32>((void*)v83, 0x8);
                        f32 v85 = At<f32>((void*)v83, 0xC);
                        f32 v86 = At<f32>((void*)v83, 0x18);
                        f32 v87 = At<f32>((void*)v83, 0x1C);
                        f32 t84 = v87 * v86;
                        f32 t85 = __builtin_elementwise_fma(v85, v84, t84);
                        f32 t86 = v81 * v86;
                        f32 t87 = __builtin_elementwise_fma(v84, v80, t86);
                        f32 v88 = At<f32>((void*)v83, 0x28);
                        f32 v89 = At<f32>((void*)v83, 0x2C);
                        u32 v90 = self->mUnk38;
                        u32 v91 = self->mUnk3C;
                        u64 t88 = (u64)(s32)v90;
                        u64 t89 = (u64)(s32)v91;
                        u64 t90 = (u64)(t88 + 0x1ull);
                        u32 m102;
                        u64 m101;
                        if (t90 <= t89) {
                            m102 = v90;
                            m101 = t89;
                        } else {
                            u32 t91 = (u32)((u32)t89 << 1);
                            u32 t92 = (u32)((t91 > 0x1u) ? t91 : 0x0u + 1);
                            u64 t93 = (u64)(s32)t92;
                            u64 l24 = t93;
                            for (;;) {
                                u64 t94 = (u64)(l24 << 1);
                                if (l24 < t90) {
                                    l24 = t94;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 t95 = (u64)(l24 << 3);
                            u32 m90;
                            u64 m91;
                            u64 m89;
                            if (t95 == 0) {
                                m90 = v90;  // cold
                                m91 = t88;  // cold
                                m89 = 0x0;  // cold
                            } else {
                                u64 r15 = Fn__ZnamPKcPv(t95, G_71013B3A56, 0x0);
                                u32 v92 = self->mUnk38;
                                u64 t96 = (u64)(s32)v92;
                                m90 = v92;
                                m91 = t96;
                                m89 = r15;
                            }
                            u64 v93 = self->mUnk40;
                            u64 m94;
                            if (m90 != 0) {
                                u64 t97 = (u64)(m91 << 3);  // cold
                                u8* l25 = (u8*)(v93);  // cold
                                u64 l27 = m89;  // cold
                                u8* e26 = (u8*)((u64)(l25 + (t97)));
                                for (;;) {  // cold
                                    u64 v94 = At<u64>(l25, 0x0);  // cold
                                    At<u64>((void*)l27, 0x0) = v94;  // cold
                                    u8* nl25 = l25 + 0x8;
                                    if (nl25 != e26) {  // cold
                                        u64 nl27 = (u64)((u64)l27 + 0x8);  // cold
                                        l25 = nl25;  // cold
                                        l27 = nl27;  // cold
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v95 = self->mUnk40;  // cold
                                m94 = v95;  // cold
                            } else {
                                m94 = v93;
                            }
                            if (m94 != 0) {
                                u64 v96 = At<u64>(G_710182C348, 0x10);  // cold
                                u64 v97 = At<u64>(G_710182C348, 0);  // cold
                                u64 t99 = (u64)(m94 - v97);  // cold
                                u64 t100 = (u64)(t99 >> 17);  // cold
                                u64 t101 = (u64)(t100 & 0x7FFFFFFFFFF8ull);  // cold
                                u64 t102 = (u64)((u8*)v96) + t101;  // cold
                                u64 v98 = At<u64>((void*)t102, 0x0);  // cold
                                u64 v99 = At<u64>(G_710182C368, 0);  // cold
                                u64 t103 = (u64)((v98 == 0x0ull) ? v99 : v98);  // cold
                                if (!(t103 == 0)) {  // cold
                                    u64 v100 = At<u64>((void*)t103, 0x0);  // cold
                                    u64 v101 = At<u64>((void*)v100, 0x30);  // cold
                                    ((void (*)(u64, u64))v101)(t103, m94);  // cold
                                }
                            }
                            u32 v102 = self->mUnk38;
                            self->mUnk40 = m89;
                            self->mUnk3C = (u32)l24;
                            m102 = v102;
                            m101 = l24;
                        }
                        f32 t104 = __builtin_elementwise_fma(v89, v88, t85);
                        f32 t105 = __builtin_elementwise_fma(v88, v82, t87);
                        u32 v103 = At<u32>(a2, 0x0);
                        u32 m103;
                        if ((s32)m102 >= (s32)(u32)m101) {
                            u32 t106 = (u32)((u32)m101 << 1);  // cold
                            u32 t107 = (u32)(((u32)m101 == 0x0u) ? 0x4u : t106);  // cold
                            u64 t108 = (u64)(s32)t107;  // cold
                            Fn_7100B6CFDC((u8*)self + 0x38, t108);  // cold
                            u32 v104 = self->mUnk38;  // cold
                            m103 = v104;  // cold
                        } else {
                            m103 = m102;
                        }
                        u64 v105 = self->mUnk40;
                        u32 t109 = (u32)(m103 + 0x1u);
                        self->mUnk38 = t109;
                        u32 t110 = (u32)((t105 >= t104) ? 1 : 0);
                        u64 t111 = (u64)((u64)v103 | ((u64)t110 << 32));
                        u64 t112 = (u64)((u8*)v105) + ((u64)(s32)m103 << 3);
                        At<u64>((void*)t112, 0x0) = t111;
                        u32 v106 = At<u32>(a2, 0x0);
                        u32 t113 = (u32)((t105 >= t104) ? 0xD38FAB49u : 0x535C8642u);
                        At<u32>(loc4, 0x0) = v106;
                        At<u8>(loc4, 0x34) = 0x1;
                        Floats4f r18 = Fn_memcpy((loc4 + 0x4), (loc4 + 0x38), 0x30);
                        At<u64>(loc4, 0x6C) = 0x0;
                        At<void*>(loc4, 0x74) = G_7101825338;
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v107 = self->mUnk10;
                        u64 v108 = (u64)(s32)At<u32>((void*)v107, 0x30);
                        if (!((u32)v108 == 0)) {
                            u64 v109 = At<u64>((void*)v107, 0x38);
                            u64 t118 = (u64)(v108 << 6);
                            f32 l28 = r18.f0;
                            f32 l29 = r18.f1;
                            f32 l30 = r18.f2;
                            f32 l31 = r18.f3;
                            u64 l32 = 0x0;
                            u64 l33 = v109;
                            u64 l34 = t118;
                            for (;;) {
                                u32 v110 = At<u32>((void*)l33, 0x0);
                                u64 m110;
                                if (v110 == t113) {
                                    Pair2 p19 = Fn_FireConnection(self, a1, l33, (loc4 + 0x6C), (loc4 + 0x0));
                                    u64 r19 = p19.x;
                                    u64 y19 = p19.y;
                                    m110 = y19;
                                } else {
                                    m110 = l32;
                                }
                                u64 t119 = (u64)(l34 - 0x40ull);
                                if (l34 != 0x40ull) {
                                    u64 nl32 = m110;
                                    u64 nl33 = (u64)((u64)l33 + 0x40);
                                    u64 nl34 = t119;
                                    l32 = nl32;
                                    l33 = nl33;
                                    l34 = nl34;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v111 = At<u64>(loc4, 0x74);
                        u32 m125;
                        u32 t121 = __atomic_sub_fetch((u32*)((u8*)v111 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m125 = t121;
                        if ((s32)m125 <= (s32)0x0u) {
                            u64 v112 = At<u64>(loc4, 0x74);  // cold
                            u64 v113 = At<u64>((void*)v112, 0x0);  // cold
                            u64 v114 = At<u64>((void*)v113, 0x8);  // cold
                            ((void (*)(u64))v114)(v112);  // cold
                            break;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
    }
}
