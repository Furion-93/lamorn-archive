// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710022F6C0(u64) __asm__("Fn_710022F6C0");
u64 Fn_7100586274(u64, u64) __asm__("Fn_7100586274");
Floats4f Fn_71005C36A8(u64) __asm__("Fn_71005C36A8");
Result Fn_DecomposeTransform(u64) __asm__("_Z18DecomposeTransformPK8Matrix34");
Floats4f Fn_QuatFromEuler(void*) __asm__("_Z13QuatFromEulerRK11EulerAngles");

struct ObjD27280 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x48];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x4];
    u8 mUnkC4;  // 0xC4
};

void InitD27280(ObjD27280* self, u8* a1, f32 f0);

// 0x7100D27280
void InitD27280(ObjD27280* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x58];
    u64 v0 = self->mUnk20;
    u64 v1 = self->mUnk30;
    u64 v2 = At<u64>((void*)v0, 0x38);
    f32 v3 = At<f32>((void*)v1, 0x30);
    f32 v4 = At<f32>((void*)v1, 0x34);
    f32 v5 = At<f32>((void*)v1, 0x38);
    f32 v6 = At<f32>((void*)v2, 0x30);
    f32 v7 = At<f32>((void*)v2, 0x34);
    f32 v8 = At<f32>((void*)v2, 0x38);
    u32 v9 = (u32)self->mUnkC4;
    void* m99;
    if (v9 == 0) {
        m99 = a1;
    } else {
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u64 v10 = At<u64>((void*)t0, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x20);
        if (!(v11 == 0)) {
            u64 v12 = At<u64>((void*)v11, 0xF0);
            u64 v13 = (u64)(s32)At<u32>((void*)v11, 0xE8);
            u64 m11;
            if ((u32)v13 == 0) {
                u64 t1 = (u64)(v12 + (v13 << 2));
                u64 m0;
                if (v12 == t1) {
                    m0 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v14 = At<u64>((void*)v11, 0xB0);
                    u64 t2 = (u64)(v12 - v12);
                    u64 t3 = (u64)(v14 + t2);
                    m0 = t3;
                }
                m11 = m0;
            } else {
                u64 t4 = (u64)(v13 << 2);
                u64 m4;
                u64 l0 = v12;
                u64 l1 = t4;
                for (;;) {
                    u32 v15 = At<u32>((void*)l0, 0x0);
                    if (v15 == 0x48DC4314u) {
                        u64 t5 = (u64)&((f32*)(v12))[v13];
                        if (l0 == t5) {
                            m4 = (u64)(u64)G_71013CE3C0;  // cold
                            break;
                        } else {
                            u64 v16 = At<u64>((void*)v11, 0xB0);
                            u64 t6 = (u64)(l0 - v12);
                            u64 t7 = (u64)(v16 + t6);
                            m4 = t7;
                            break;
                        }
                    } else {
                        u64 t8 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t8;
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
            u32 v17 = At<u32>((void*)m11, 0x0);
            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v17, 0x48DC4314u);
            if (ent0) {
                u64 v18 = (u64)ent0;
                Floats4f r2 = Fn_71005C36A8(v18);
                u64 v25 = self->mUnkA8;
                if (!(v25 == 0)) {
                    At<f32>(loc8, 0xC) = r2.f0;
                    At<u64>(loc8, 0x0) = 0x3F8000003F800000;
                    At<u32>(loc8, 0x8) = 0x3F800000;
                    u64 v26 = (u64)(s32)At<u32>((void*)v25, 0x18);
                    if ((u32)v26 != 0) {
                        u64 v27 = At<u64>((void*)v25, 0x20);  // cold
                        u64 t13 = (u64)(v26 << 4);  // cold
                        u64 l6 = v27;  // cold
                        u64 l7 = t13;  // cold
                        for (;;) {  // cold
                            u64 v28 = At<u64>((void*)l6, 0x0);  // cold
                            u64 v29 = At<u64>((void*)v28, 0x0);  // cold
                            u64 v30 = At<u64>((void*)v29, 0x0);  // cold
                            u64 v31 = At<u64>((void*)v30, 0xE0);  // cold
                            Floats4f r3 = ((Floats4f (*)(u64, void*, u64))v31)(v29, (loc8 + 0x0), 0x1);  // cold
                            u64 t14 = (u64)(l7 - 0x10ull);  // cold
                            if (l7 == 0x10ull) {  // cold
                                break;
                            } else {
                                u64 nl6 = (u64)((u64)l6 + 0x10);  // cold
                                u64 nl7 = t14;  // cold
                                l6 = nl6;  // cold
                                l7 = nl7;  // cold
                                continue;
                            }
                        }
                    }
                    u64 v32 = At<u64>((void*)v25, 0x8);
                    if (!(v32 == 0)) {
                        u64 v33 = At<u64>((void*)v32, 0x0);
                        u64 v34 = At<u64>((void*)v33, 0x0);
                        u64 v35 = At<u64>((void*)v34, 0xE0);
                        ((u64 (*)(u64, void*, u64))v35)(v33, (loc8 + 0x0), 0x1);
                    }
                }
                u64 v36 = self->mUnkA0;
                if (!(v36 == 0)) {
                    At<u64>(loc8, 0x0) = 0x3F8000003F800000;
                    At<u32>(loc8, 0x8) = 0x3F800000;
                    u64 v37 = (u64)(s32)At<u32>((void*)v36, 0x18);
                    f32 t15 = 1.0f - r2.f0;
                    At<f32>(loc8, 0xC) = t15;
                    if ((u32)v37 != 0) {
                        u64 v38 = At<u64>((void*)v36, 0x20);  // cold
                        u64 t16 = (u64)(v37 << 4);  // cold
                        f32 l8 = t15;  // cold
                        u64 l10 = v38;  // cold
                        u64 l11 = t16;  // cold
                        for (;;) {  // cold
                            u64 v39 = At<u64>((void*)l10, 0x0);  // cold
                            u64 v40 = At<u64>((void*)v39, 0x0);  // cold
                            u64 v41 = At<u64>((void*)v40, 0x0);  // cold
                            u64 v42 = At<u64>((void*)v41, 0xE0);  // cold
                            f32 r5 = ((f32 (*)(u64, void*, u64, f32))v42)(v40, (loc8 + 0x0), 0x1, l8);  // cold
                            u64 t17 = (u64)(l11 - 0x10ull);  // cold
                            if (l11 == 0x10ull) {  // cold
                                break;
                            } else {
                                f32 nl8 = r5;  // cold
                                u64 nl10 = (u64)((u64)l10 + 0x10);  // cold
                                u64 nl11 = t17;  // cold
                                l8 = nl8;  // cold
                                l10 = nl10;  // cold
                                l11 = nl11;  // cold
                                continue;
                            }
                        }
                    }
                    u64 v43 = At<u64>((void*)v36, 0x8);
                    if (!(v43 == 0)) {
                        u64 v44 = At<u64>((void*)v43, 0x0);
                        u64 v45 = At<u64>((void*)v44, 0x0);
                        u64 v46 = At<u64>((void*)v45, 0xE0);
                        ((u64 (*)(u64, void*, u64))v46)(v44, (loc8 + 0x0), 0x1);
                    }
                    u64 v47 = self->mUnkA0;
                    u32 v48 = (u32)At<u8>((void*)v47, 0x53);
                    u32 t18 = (u32)((r2.f0 < 1.0f) ? 1 : 0);
                    if (v48 != t18) {
                        At<u8>((void*)v47, 0x53) = (u8)t18;  // cold
                        u64 v49 = (u64)(s32)At<u32>((void*)v47, 0x28);  // cold
                        if (!((u32)v49 == 0)) {  // cold
                            u64 v50 = At<u64>((void*)v47, 0x30);  // cold
                            u64 t19 = (u64)(v49 << 3);  // cold
                            u64 l14 = v50;  // cold
                            u64 l15 = t19;  // cold
                            for (;;) {  // cold
                                u64 v51 = At<u64>((void*)l14, 0x0);  // cold
                                u64 v52 = At<u64>((void*)v51, 0x0);  // cold
                                u8 t20 = __atomic_load_n((u8*)((u8*)v52 + 0x178), __ATOMIC_ACQUIRE);  // cold
                                if ((((u32)t20 >> 0) & 1) != 0) {  // cold
                                    Fn_710022F6C0(v52);  // cold
                                }
                                u64 t21 = (u64)(l15 - 0x8ull);  // cold
                                if (l15 != 0x8ull) {  // cold
                                    u64 nl14 = (u64)((u64)l14 + 0x8);  // cold
                                    u64 nl15 = t21;  // cold
                                    l14 = nl14;  // cold
                                    l15 = nl15;  // cold
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v53 = (u64)(s32)At<u32>((void*)v47, 0x28);  // cold
                            if (!((u32)v53 == 0)) {  // cold
                                u64 v54 = At<u64>((void*)v47, 0x30);  // cold
                                u64 t22 = (u64)(v53 << 3);  // cold
                                u64 l17 = v54;  // cold
                                u64 l18 = t22;  // cold
                                for (;;) {  // cold
                                    u64 v55 = At<u64>((void*)l17, 0x0);  // cold
                                    if (!(v55 == 0)) {
                                        u32 t23 = (u32)((r2.f0 < 1.0f) ? 1 : 0);  // cold
                                        Fn_7100586274(v55, (u64)t23);  // cold
                                    }
                                    u64 t24 = (u64)(l18 - 0x8ull);  // cold
                                    if (l18 != 0x8ull) {  // cold
                                        u64 nl17 = (u64)((u64)l17 + 0x8);  // cold
                                        u64 nl18 = t24;  // cold
                                        l17 = nl17;  // cold
                                        l18 = nl18;  // cold
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        m99 = a1;
    }
    u64 v56 = At<u64>((void*)v0, 0x38);
    new ((loc8 + 0x30)) Result(Fn_DecomposeTransform(v56));
    u64 v57 = self->mUnk30;
    f32 v58 = At<f32>(G_71013BEE0C, 0);
    f32 v59 = At<f32>((void*)v57, 0x3C);
    f32 t25 = __builtin_fabsf(v59);
    u64 m111;
    if (t25 < v58) {
        f32 v60 = At<f32>((void*)v57, 0x40);  // cold
        f32 t26 = __builtin_fabsf(v60);  // cold
        u64 m107;  // cold
        if (!(t26 < v58)) {  // cold
            f32 v61 = At<f32>((void*)v57, 0x44);  // cold
            f32 v62 = At<f32>(G_71013BEF24, 0);  // cold
            f32 t27 = v59 * v62;  // cold
            f32 t28 = v60 * v62;  // cold
            f32 t29 = v61 * v62;  // cold
            u32 t30 = __builtin_bit_cast(u32, t27);  // cold
            u32 t31 = __builtin_bit_cast(u32, t29);  // cold
            u64 t32 = (u64)((u64)t30 | ((u64)t31 << 32));  // cold
            u32 t33 = __builtin_bit_cast(u32, t28);  // cold
            At<u64>(loc8, 0x0) = t32;  // cold
            At<u64>(loc8, 0x8) = (u64)t33;  // cold
            Floats4f r10 = Fn_QuatFromEuler((loc8 + 0x0));  // cold
            f32 v63 = At<f32>(loc8, 0x38);  // cold
            f32 v64 = At<f32>(loc8, 0x3C);  // cold
            f32 t34 = r10.f2 * v63;  // cold
            f32 v65 = At<f32>(loc8, 0x30);  // cold
            f32 v66 = At<f32>(loc8, 0x34);  // cold
            f32 t35 = __builtin_elementwise_fma(r10.f1, v66, t34);  // cold
            f32 t36 = v65 * r10.f1;  // cold
            f32 t37 = __builtin_elementwise_fma(r10.f0, v66, t36);  // cold
            f32 t38 = v65 * r10.f2;  // cold
            f32 t39 = __builtin_elementwise_fma(r10.f0, v63, t38);  // cold
            u64 v67 = self->mUnk30;  // cold
            f32 t40 = __builtin_elementwise_fma(r10.f3, v64, t35);  // cold
            f32 t41 = __builtin_elementwise_fma(r10.f2, v64, t37);  // cold
            f32 t42 = __builtin_elementwise_fma(r10.f3, v66, t39);  // cold
            f32 t43 = __builtin_elementwise_fma(r10.f0, v65, -(t40));  // cold
            f32 t44 = v65 * r10.f3;  // cold
            f32 t45 = __builtin_elementwise_fma(r10.f0, v64, t44);  // cold
            f32 t46 = __builtin_elementwise_fma(-(v63), r10.f3, t41);  // cold
            f32 t47 = __builtin_elementwise_fma(r10.f1, v63, t45);  // cold
            f32 t48 = __builtin_elementwise_fma(-(v64), r10.f1, t42);  // cold
            f32 t49 = __builtin_elementwise_fma(-(v66), r10.f2, t47);  // cold
            At<f32>(loc8, 0x30) = t43;  // cold
            At<f32>(loc8, 0x34) = t46;  // cold
            At<f32>(loc8, 0x38) = t48;  // cold
            At<f32>(loc8, 0x3C) = t49;  // cold
            m107 = v67;  // cold
        } else {
            f32 v68 = At<f32>((void*)v57, 0x44);  // cold
            f32 t50 = __builtin_fabsf(v68);  // cold
            u64 m103;  // cold
            if (!(t50 < v58)) {  // cold
                f32 v69 = At<f32>((void*)v57, 0x44);  // cold
                f32 v70 = At<f32>(G_71013BEF24, 0);  // cold
                f32 t51 = v59 * v70;  // cold
                f32 t52 = v60 * v70;  // cold
                f32 t53 = v69 * v70;  // cold
                u32 t54 = __builtin_bit_cast(u32, t51);  // cold
                u32 t55 = __builtin_bit_cast(u32, t53);  // cold
                u64 t56 = (u64)((u64)t54 | ((u64)t55 << 32));  // cold
                u32 t57 = __builtin_bit_cast(u32, t52);  // cold
                At<u64>(loc8, 0x0) = t56;  // cold
                At<u64>(loc8, 0x8) = (u64)t57;  // cold
                Floats4f r11 = Fn_QuatFromEuler((loc8 + 0x0));  // cold
                f32 v71 = At<f32>(loc8, 0x38);  // cold
                f32 v72 = At<f32>(loc8, 0x3C);  // cold
                f32 t58 = r11.f2 * v71;  // cold
                f32 v73 = At<f32>(loc8, 0x30);  // cold
                f32 v74 = At<f32>(loc8, 0x34);  // cold
                f32 t59 = __builtin_elementwise_fma(r11.f1, v74, t58);  // cold
                f32 t60 = v73 * r11.f1;  // cold
                f32 t61 = __builtin_elementwise_fma(r11.f0, v74, t60);  // cold
                f32 t62 = v73 * r11.f2;  // cold
                f32 t63 = __builtin_elementwise_fma(r11.f0, v71, t62);  // cold
                u64 v75 = self->mUnk30;  // cold
                f32 t64 = __builtin_elementwise_fma(r11.f3, v72, t59);  // cold
                f32 t65 = __builtin_elementwise_fma(r11.f2, v72, t61);  // cold
                f32 t66 = __builtin_elementwise_fma(r11.f3, v74, t63);  // cold
                f32 t67 = __builtin_elementwise_fma(r11.f0, v73, -(t64));  // cold
                f32 t68 = v73 * r11.f3;  // cold
                f32 t69 = __builtin_elementwise_fma(r11.f0, v72, t68);  // cold
                f32 t70 = __builtin_elementwise_fma(-(v71), r11.f3, t65);  // cold
                f32 t71 = __builtin_elementwise_fma(r11.f1, v71, t69);  // cold
                f32 t72 = __builtin_elementwise_fma(-(v72), r11.f1, t66);  // cold
                f32 t73 = __builtin_elementwise_fma(-(v74), r11.f2, t71);  // cold
                At<f32>(loc8, 0x30) = t67;  // cold
                At<f32>(loc8, 0x34) = t70;  // cold
                At<f32>(loc8, 0x38) = t72;  // cold
                At<f32>(loc8, 0x3C) = t73;  // cold
                m103 = v75;  // cold
            } else {
                m103 = v57;  // cold
            }
            m107 = m103;  // cold
        }
        m111 = m107;  // cold
    } else {
        f32 v76 = At<f32>((void*)v57, 0x40);
        f32 v77 = At<f32>((void*)v57, 0x44);
        f32 v78 = At<f32>(G_71013BEF24, 0);
        f32 t74 = v59 * v78;
        f32 t75 = v76 * v78;
        f32 t76 = v77 * v78;
        u32 t77 = __builtin_bit_cast(u32, t74);
        u32 t78 = __builtin_bit_cast(u32, t76);
        u64 t79 = (u64)((u64)t77 | ((u64)t78 << 32));
        u32 t80 = __builtin_bit_cast(u32, t75);
        At<u64>(loc8, 0x0) = t79;
        At<u64>(loc8, 0x8) = (u64)t80;
        Floats4f r12 = Fn_QuatFromEuler((loc8 + 0x0));
        f32 v79 = At<f32>(loc8, 0x38);
        f32 v80 = At<f32>(loc8, 0x3C);
        f32 t81 = r12.f2 * v79;
        f32 v81 = At<f32>(loc8, 0x30);
        f32 v82 = At<f32>(loc8, 0x34);
        f32 t82 = __builtin_elementwise_fma(r12.f1, v82, t81);
        f32 t83 = v81 * r12.f1;
        f32 t84 = __builtin_elementwise_fma(r12.f0, v82, t83);
        f32 t85 = v81 * r12.f2;
        f32 t86 = __builtin_elementwise_fma(r12.f0, v79, t85);
        u64 v83 = self->mUnk30;
        f32 t87 = __builtin_elementwise_fma(r12.f3, v80, t82);
        f32 t88 = __builtin_elementwise_fma(r12.f2, v80, t84);
        f32 t89 = __builtin_elementwise_fma(r12.f3, v82, t86);
        f32 t90 = __builtin_elementwise_fma(r12.f0, v81, -(t87));
        f32 t91 = v81 * r12.f3;
        f32 t92 = __builtin_elementwise_fma(r12.f0, v80, t91);
        f32 t93 = __builtin_elementwise_fma(-(v79), r12.f3, t88);
        f32 t94 = __builtin_elementwise_fma(r12.f1, v79, t92);
        f32 t95 = __builtin_elementwise_fma(-(v80), r12.f1, t89);
        f32 t96 = __builtin_elementwise_fma(-(v82), r12.f2, t94);
        At<f32>(loc8, 0x30) = t90;
        At<f32>(loc8, 0x34) = t93;
        At<f32>(loc8, 0x38) = t95;
        At<f32>(loc8, 0x3C) = t96;
        m111 = v83;
    }
    f32 v84 = At<f32>((void*)m111, 0x48);
    f32 v85 = At<f32>((void*)m111, 0x4C);
    f32 t97 = v3 * v6;
    f32 t98 = v4 * v7;
    f32 t99 = v5 * v8;
    f32 v86 = At<f32>((void*)m111, 0x50);
    f32 t100 = __builtin_fabsf(v84);
    f32 m126;
    f32 m128;
    f32 m129;
    f32 m127;
    f32 m125;
    f32 m131;
    f32 m130;
    if (!(t100 < v58)) {
        f32 v87 = At<f32>(loc8, 0x30);
        f32 v88 = At<f32>(loc8, 0x34);
        f32 v89 = At<f32>(loc8, 0x38);
        f32 t101 = v85 * v89;
        f32 v90 = At<f32>(loc8, 0x3C);
        f32 t102 = v86 * v89;
        f32 t103 = __builtin_elementwise_fma(v87, v84, t102);
        f32 v91 = At<f32>(loc8, 0x4C);
        f32 t104 = __builtin_elementwise_fma(v88, v84, t101);
        f32 t105 = v84 * v90;
        f32 t106 = __builtin_elementwise_fma(v87, v85, t105);
        f32 t107 = __builtin_elementwise_fma(-(v85), v90, t103);
        f32 t108 = v85 * v88;
        f32 t109 = __builtin_elementwise_fma(v87, v86, t108);
        f32 t110 = __builtin_elementwise_fma(v90, v86, t104);
        f32 t111 = __builtin_elementwise_fma(-(v86), v88, t106);
        f32 t112 = __builtin_elementwise_fma(-(v84), v89, t109);
        f32 t113 = v88 * t110;
        f32 t114 = __builtin_elementwise_fma(t107, v87, t113);
        f32 t115 = v89 * t110;
        f32 t116 = __builtin_elementwise_fma(t111, v87, t115);
        f32 t117 = v90 * t110;
        f32 t118 = __builtin_elementwise_fma(t112, v87, t117);
        f32 t119 = __builtin_elementwise_fma(-(t111), v90, t114);
        f32 t120 = __builtin_elementwise_fma(-(t112), v88, t116);
        f32 t121 = __builtin_elementwise_fma(v89, t112, t119);
        f32 t122 = __builtin_elementwise_fma(-(t107), v89, t118);
        f32 t123 = __builtin_elementwise_fma(v90, t107, t120);
        f32 t124 = __builtin_elementwise_fma(v88, t111, t122);
        f32 v92 = At<f32>(loc8, 0x50);
        f32 v93 = At<f32>(loc8, 0x54);
        f32 t125 = v91 + t121;
        f32 t126 = v92 + t123;
        f32 t127 = t124 + v93;
        At<f32>(loc8, 0x4C) = t125;
        At<f32>(loc8, 0x50) = t126;
        At<f32>(loc8, 0x54) = t127;
        m126 = v88;
        m128 = v89;
        m129 = v90;
        m127 = v87;
        m125 = t125;
        m131 = t126;
        m130 = t127;
    } else {
        f32 t128 = __builtin_fabsf(v85);
        f32 m119;
        f32 m121;
        f32 m122;
        f32 m120;
        f32 m118;
        f32 m124;
        f32 m123;
        if (t128 < v58) {
            f32 t129 = __builtin_fabsf(v86);  // cold
            f32 v94 = At<f32>(loc8, 0x30);  // cold
            f32 m113;  // cold
            f32 m114;  // cold
            f32 m115;  // cold
            f32 m112;  // cold
            f32 m117;  // cold
            f32 m116;  // cold
            if (!(t129 < v58)) {  // cold
                f32 v95 = At<f32>(loc8, 0x34);  // cold
                f32 v96 = At<f32>(loc8, 0x38);  // cold
                f32 t130 = v85 * v96;  // cold
                f32 v97 = At<f32>(loc8, 0x3C);  // cold
                f32 t131 = v86 * v96;  // cold
                f32 t132 = __builtin_elementwise_fma(v94, v84, t131);  // cold
                f32 v98 = At<f32>(loc8, 0x4C);  // cold
                f32 t133 = __builtin_elementwise_fma(v95, v84, t130);  // cold
                f32 t134 = v84 * v97;  // cold
                f32 t135 = __builtin_elementwise_fma(v94, v85, t134);  // cold
                f32 t136 = __builtin_elementwise_fma(-(v85), v97, t132);  // cold
                f32 t137 = v85 * v95;  // cold
                f32 t138 = __builtin_elementwise_fma(v94, v86, t137);  // cold
                f32 t139 = __builtin_elementwise_fma(v97, v86, t133);  // cold
                f32 t140 = __builtin_elementwise_fma(-(v86), v95, t135);  // cold
                f32 t141 = __builtin_elementwise_fma(-(v84), v96, t138);  // cold
                f32 t142 = v95 * t139;  // cold
                f32 t143 = __builtin_elementwise_fma(t136, v94, t142);  // cold
                f32 t144 = v96 * t139;  // cold
                f32 t145 = __builtin_elementwise_fma(t140, v94, t144);  // cold
                f32 t146 = v97 * t139;  // cold
                f32 t147 = __builtin_elementwise_fma(t141, v94, t146);  // cold
                f32 t148 = __builtin_elementwise_fma(-(t140), v97, t143);  // cold
                f32 t149 = __builtin_elementwise_fma(-(t141), v95, t145);  // cold
                f32 t150 = __builtin_elementwise_fma(v96, t141, t148);  // cold
                f32 t151 = __builtin_elementwise_fma(-(t136), v96, t147);  // cold
                f32 t152 = __builtin_elementwise_fma(v97, t136, t149);  // cold
                f32 t153 = __builtin_elementwise_fma(v95, t140, t151);  // cold
                f32 v99 = At<f32>(loc8, 0x50);  // cold
                f32 v100 = At<f32>(loc8, 0x54);  // cold
                f32 t154 = v98 + t150;  // cold
                f32 t155 = v99 + t152;  // cold
                f32 t156 = t153 + v100;  // cold
                At<f32>(loc8, 0x4C) = t154;  // cold
                At<f32>(loc8, 0x50) = t155;  // cold
                At<f32>(loc8, 0x54) = t156;  // cold
                m113 = v95;  // cold
                m114 = v96;  // cold
                m115 = v97;  // cold
                m112 = t154;  // cold
                m117 = t155;  // cold
                m116 = t156;  // cold
            } else {
                f32 v101 = At<f32>(loc8, 0x34);  // cold
                f32 v102 = At<f32>(loc8, 0x38);  // cold
                f32 v103 = At<f32>(loc8, 0x3C);  // cold
                f32 v104 = At<f32>(loc8, 0x4C);  // cold
                f32 v105 = At<f32>(loc8, 0x50);  // cold
                f32 v106 = At<f32>(loc8, 0x54);  // cold
                m113 = v101;  // cold
                m114 = v102;  // cold
                m115 = v103;  // cold
                m112 = v104;  // cold
                m117 = v105;  // cold
                m116 = v106;  // cold
            }
            m119 = m113;  // cold
            m121 = m114;  // cold
            m122 = m115;  // cold
            m120 = v94;  // cold
            m118 = m112;  // cold
            m124 = m117;  // cold
            m123 = m116;  // cold
        } else {
            f32 v107 = At<f32>(loc8, 0x30);
            f32 v108 = At<f32>(loc8, 0x34);
            f32 v109 = At<f32>(loc8, 0x38);
            f32 t157 = v85 * v109;
            f32 v110 = At<f32>(loc8, 0x3C);
            f32 t158 = v86 * v109;
            f32 t159 = __builtin_elementwise_fma(v107, v84, t158);
            f32 v111 = At<f32>(loc8, 0x4C);
            f32 t160 = __builtin_elementwise_fma(v108, v84, t157);
            f32 t161 = v84 * v110;
            f32 t162 = __builtin_elementwise_fma(v107, v85, t161);
            f32 t163 = __builtin_elementwise_fma(-(v85), v110, t159);
            f32 t164 = v85 * v108;
            f32 t165 = __builtin_elementwise_fma(v107, v86, t164);
            f32 t166 = __builtin_elementwise_fma(v110, v86, t160);
            f32 t167 = __builtin_elementwise_fma(-(v86), v108, t162);
            f32 t168 = __builtin_elementwise_fma(-(v84), v109, t165);
            f32 t169 = v108 * t166;
            f32 t170 = __builtin_elementwise_fma(t163, v107, t169);
            f32 t171 = v109 * t166;
            f32 t172 = __builtin_elementwise_fma(t167, v107, t171);
            f32 t173 = v110 * t166;
            f32 t174 = __builtin_elementwise_fma(t168, v107, t173);
            f32 t175 = __builtin_elementwise_fma(-(t167), v110, t170);
            f32 t176 = __builtin_elementwise_fma(-(t168), v108, t172);
            f32 t177 = __builtin_elementwise_fma(v109, t168, t175);
            f32 t178 = __builtin_elementwise_fma(-(t163), v109, t174);
            f32 t179 = __builtin_elementwise_fma(v110, t163, t176);
            f32 t180 = __builtin_elementwise_fma(v108, t167, t178);
            f32 v112 = At<f32>(loc8, 0x50);
            f32 v113 = At<f32>(loc8, 0x54);
            f32 t181 = v111 + t177;
            f32 t182 = v112 + t179;
            f32 t183 = t180 + v113;
            At<f32>(loc8, 0x4C) = t181;
            At<f32>(loc8, 0x50) = t182;
            At<f32>(loc8, 0x54) = t183;
            m119 = v108;
            m121 = v109;
            m122 = v110;
            m120 = v107;
            m118 = t181;
            m124 = t182;
            m123 = t183;
        }
        m126 = m119;
        m128 = m121;
        m129 = m122;
        m127 = m120;
        m125 = m118;
        m131 = m124;
        m130 = m123;
    }
    f32 t184 = m126 + m126;
    f32 t185 = m128 + m128;
    f32 t186 = m129 + m129;
    f32 v114 = At<f32>(loc8, 0x48);
    f32 t187 = m126 * t184;
    f32 t188 = m128 * t185;
    f32 t189 = m127 * t184;
    f32 t190 = t185 * m127;
    f32 t191 = t186 * m127;
    f32 t192 = m128 * t184;
    f32 t193 = m129 * t184;
    f32 t194 = m129 * t185;
    f32 t195 = m129 * t186;
    f32 t196 = t97 + -0.0009765625f;
    f32 t197 = t98 + -0.0009765625f;
    f32 t198 = t99 + -0.0009765625f;
    f32 t199 = 1.0f - t188;
    f32 t200 = 1.0f - t187;
    f32 v115 = At<f32>(loc8, 0x40);
    f32 v116 = At<f32>(loc8, 0x44);
    f32 t201 = t192 - t191;
    f32 t202 = t192 + t191;
    f32 t203 = t193 + t190;
    f32 t204 = t193 - t190;
    f32 t205 = t194 - t189;
    f32 t206 = t194 + t189;
    f32 t207 = t199 - t195;
    f32 t208 = t200 - t195;
    f32 t209 = t203 * v114;
    f32 t210 = t208 * v116;
    At<f32>(loc8, 0x8) = t209;
    At<f32>(loc8, 0xC) = m125;
    f32 t211 = t200 - t188;
    f32 t212 = t204 * v115;
    f32 t213 = t206 * v116;
    u64 v117 = self->mUnk98;
    f32 t214 = (t196 >= 0.0f) ? t97 : 0.0009765625f;
    f32 t215 = t205 * v114;
    f32 t216 = t211 * v114;
    At<f32>(loc8, 0x20) = t212;
    At<f32>(loc8, 0x24) = t213;
    f32 t217 = (t197 >= 0.0f) ? t98 : 0.0009765625f;
    f32 t218 = t201 * v116;
    At<f32>(loc8, 0x18) = t215;
    At<f32>(loc8, 0x1C) = m131;
    f32 t219 = t202 * v115;
    f32 t220 = t207 * v115;
    At<f32>(loc8, 0x28) = t216;
    At<f32>(loc8, 0x2C) = m130;
    f32 t221 = (t198 >= 0.0f) ? t99 : 0.0009765625f;
    At<f32>(loc8, 0x0) = t220;
    At<f32>(loc8, 0x4) = t218;
    At<f32>(loc8, 0x10) = t219;
    At<f32>(loc8, 0x14) = t210;
    if (!(v117 == 0)) {
        At<f32>((void*)v117, 0xA0) = t214;
        At<f32>((void*)v117, 0xA4) = t217;
        At<f32>((void*)v117, 0xA8) = t221;
        u64 v118 = At<u64>((void*)v0, 0x90);
        u64 v119 = self->mUnk98;
        u64 t222 = (u64)(v118 + 0x3ECFull);
        u32 v120 = (u32)At<u8>((void*)t222, 0x0);
        u32 v121 = (u32)At<u8>((void*)t222, 0x1);
        u64 v122 = At<u64>((void*)v119, 0x0);
        u32 t223 = (u32)(((v120 != 0x0u) ? v121 == 0x0u : 0) ? 1 : 0);
        u64 v123 = At<u64>((void*)v122, 0x20);
        ((void (*)(u64, void*, void*, u32, f32, f32, f32, f32, f32, f32, f32, f32))v123)(v119, (loc8 + 0x0), m99, (u64)t223, f0, t218, t219, t220, t216, t210, m130, m131);
    }
    u64 v124 = self->mUnkA0;
    if (!(v124 == 0)) {
        At<f32>((void*)v124, 0xA0) = t214;
        At<f32>((void*)v124, 0xA4) = t217;
        At<f32>((void*)v124, 0xA8) = t221;
        u64 v125 = At<u64>((void*)v0, 0x90);
        u64 v126 = self->mUnkA0;
        u64 t224 = (u64)(v125 + 0x3ECFull);
        u32 v127 = (u32)At<u8>((void*)t224, 0x0);
        u32 v128 = (u32)At<u8>((void*)t224, 0x1);
        u64 v129 = At<u64>((void*)v126, 0x0);
        u32 t225 = (u32)(((v127 != 0x0u) ? v128 == 0x0u : 0) ? 1 : 0);
        u64 v130 = At<u64>((void*)v129, 0x20);
        ((void (*)(u64, void*, void*, u32, f32))v130)(v126, (loc8 + 0x0), m99, (u64)t225, f0);
    }
    u64 v131 = self->mUnkA8;
    if (!(v131 == 0)) {
        At<f32>((void*)v131, 0xA0) = t214;
        At<f32>((void*)v131, 0xA4) = t217;
        At<f32>((void*)v131, 0xA8) = t221;
        u64 v132 = At<u64>((void*)v0, 0x90);
        u64 v133 = self->mUnkA8;
        u64 t226 = (u64)(v132 + 0x3ECFull);
        u32 v134 = (u32)At<u8>((void*)t226, 0x0);
        u32 v135 = (u32)At<u8>((void*)t226, 0x1);
        u64 v136 = At<u64>((void*)v133, 0x0);
        u32 t227 = (u32)(((v134 != 0x0u) ? v135 == 0x0u : 0) ? 1 : 0);
        u64 v137 = At<u64>((void*)v136, 0x20);
        ((void (*)(u64, void*, void*, u32, f32))v137)(v133, (loc8 + 0x0), m99, (u64)t227, f0);
    }
    u64 v138 = self->mUnkB0;
    if (!(v138 == 0)) {
        At<f32>((void*)v138, 0xA0) = t214;
        At<f32>((void*)v138, 0xA4) = t217;
        At<f32>((void*)v138, 0xA8) = t221;
        u64 v139 = At<u64>((void*)v0, 0x90);
        u64 v140 = self->mUnkB0;
        u64 t228 = (u64)(v139 + 0x3ECFull);
        u32 v141 = (u32)At<u8>((void*)t228, 0x0);
        u32 v142 = (u32)At<u8>((void*)t228, 0x1);
        u64 v143 = At<u64>((void*)v140, 0x0);
        u32 t229 = (u32)(((v141 != 0x0u) ? v142 == 0x0u : 0) ? 1 : 0);
        u64 v144 = At<u64>((void*)v143, 0x20);
        ((void (*)(u64, void*, void*, u32, f32))v144)(v140, (loc8 + 0x0), m99, (u64)t229, f0);
    }
    u64 v145 = self->mUnkB8;
    if (!(v145 == 0)) {
        At<f32>((void*)v145, 0xA0) = t214;
        At<f32>((void*)v145, 0xA4) = t217;
        At<f32>((void*)v145, 0xA8) = t221;
        u64 v146 = At<u64>((void*)v0, 0x90);
        u64 v147 = self->mUnkB8;
        u64 t230 = (u64)(v146 + 0x3ECFull);
        u32 v148 = (u32)At<u8>((void*)t230, 0x0);
        u32 v149 = (u32)At<u8>((void*)t230, 0x1);
        u64 v150 = At<u64>((void*)v147, 0x0);
        u32 t231 = (u32)(((v148 != 0x0u) ? v149 == 0x0u : 0) ? 1 : 0);
        u64 v151 = At<u64>((void*)v150, 0x20);
        ((void (*)(u64, void*, void*, u64, f32))v151)(v147, (loc8 + 0x0), m99, (u64)t231, f0);
    }
    u32 v152 = (u32)self->mUnk1C;
    u32 t232 = (u32)(v152 & 0xF8u);
    u32 m260;
    if (t232 != 0xD8u) {
        u64 v153 = self->mUnk98;  // cold
        u32 m258;  // cold
        if (v153 == 0) {  // cold
            u64 v154 = self->mUnkA0;  // cold
            u32 m202;  // cold
            if (v154 == 0) {  // cold
                u64 v155 = self->mUnkA8;  // cold
                u32 m174;  // cold
                if (v155 == 0) {  // cold
                    u64 v156 = self->mUnkB0;  // cold
                    u32 m160;  // cold
                    if (v156 == 0) {  // cold
                        u64 v157 = self->mUnkB8;  // cold
                        u32 m153;  // cold
                        if (v157 == 0) {  // cold
                            m153 = 0x0;  // cold
                        } else {
                            u32 v158 = (u32)At<u16>((void*)v157, 0x54);  // cold
                            u32 m152;  // cold
                            if (((v158 >> 1) & 1) == 0) {  // cold
                                m152 = 0x1;  // cold
                            } else {
                                m152 = 0x0;  // cold
                            }
                            m153 = m152;  // cold
                        }
                        m160 = m153;  // cold
                    } else {
                        u32 v159 = (u32)At<u16>((void*)v156, 0x54);  // cold
                        u32 m158;  // cold
                        if (((v159 >> 1) & 1) == 0) {  // cold
                            m158 = 0x1;  // cold
                        } else {
                            u64 v160 = self->mUnkB8;  // cold
                            u32 m156;  // cold
                            if (v160 == 0) {  // cold
                                m156 = 0x0;  // cold
                            } else {
                                u32 v161 = (u32)At<u16>((void*)v160, 0x54);  // cold
                                u32 m155;  // cold
                                if (((v161 >> 1) & 1) == 0) {  // cold
                                    m155 = 0x1;  // cold
                                } else {
                                    m155 = 0x0;  // cold
                                }
                                m156 = m155;  // cold
                            }
                            m158 = m156;  // cold
                        }
                        m160 = m158;  // cold
                    }
                    m174 = m160;  // cold
                } else {
                    u32 v162 = (u32)At<u16>((void*)v155, 0x54);  // cold
                    u32 m172;  // cold
                    if (((v162 >> 1) & 1) == 0) {  // cold
                        m172 = 0x1;  // cold
                    } else {
                        u64 v163 = self->mUnkB0;  // cold
                        u32 m170;  // cold
                        if (v163 == 0) {  // cold
                            u64 v164 = self->mUnkB8;  // cold
                            u32 m163;  // cold
                            if (v164 == 0) {  // cold
                                m163 = 0x0;  // cold
                            } else {
                                u32 v165 = (u32)At<u16>((void*)v164, 0x54);  // cold
                                u32 m162;  // cold
                                if (((v165 >> 1) & 1) == 0) {  // cold
                                    m162 = 0x1;  // cold
                                } else {
                                    m162 = 0x0;  // cold
                                }
                                m163 = m162;  // cold
                            }
                            m170 = m163;  // cold
                        } else {
                            u32 v166 = (u32)At<u16>((void*)v163, 0x54);  // cold
                            u32 m168;  // cold
                            if (((v166 >> 1) & 1) == 0) {  // cold
                                m168 = 0x1;  // cold
                            } else {
                                u64 v167 = self->mUnkB8;  // cold
                                u32 m166;  // cold
                                if (v167 == 0) {  // cold
                                    m166 = 0x0;  // cold
                                } else {
                                    u32 v168 = (u32)At<u16>((void*)v167, 0x54);  // cold
                                    u32 m165;  // cold
                                    if (((v168 >> 1) & 1) == 0) {  // cold
                                        m165 = 0x1;  // cold
                                    } else {
                                        m165 = 0x0;  // cold
                                    }
                                    m166 = m165;  // cold
                                }
                                m168 = m166;  // cold
                            }
                            m170 = m168;  // cold
                        }
                        m172 = m170;  // cold
                    }
                    m174 = m172;  // cold
                }
                m202 = m174;  // cold
            } else {
                u32 v169 = (u32)At<u16>((void*)v154, 0x54);  // cold
                u32 m200;  // cold
                if (((v169 >> 1) & 1) == 0) {  // cold
                    m200 = 0x1;  // cold
                } else {
                    u64 v170 = self->mUnkA8;  // cold
                    u32 m198;  // cold
                    if (v170 == 0) {  // cold
                        u64 v171 = self->mUnkB0;  // cold
                        u32 m184;  // cold
                        if (v171 == 0) {  // cold
                            u64 v172 = self->mUnkB8;  // cold
                            u32 m177;  // cold
                            if (v172 == 0) {  // cold
                                m177 = 0x0;  // cold
                            } else {
                                u32 v173 = (u32)At<u16>((void*)v172, 0x54);  // cold
                                u32 m176;  // cold
                                if (((v173 >> 1) & 1) == 0) {  // cold
                                    m176 = 0x1;  // cold
                                } else {
                                    m176 = 0x0;  // cold
                                }
                                m177 = m176;  // cold
                            }
                            m184 = m177;  // cold
                        } else {
                            u32 v174 = (u32)At<u16>((void*)v171, 0x54);  // cold
                            u32 m182;  // cold
                            if (((v174 >> 1) & 1) == 0) {  // cold
                                m182 = 0x1;  // cold
                            } else {
                                u64 v175 = self->mUnkB8;  // cold
                                u32 m180;  // cold
                                if (v175 == 0) {  // cold
                                    m180 = 0x0;  // cold
                                } else {
                                    u32 v176 = (u32)At<u16>((void*)v175, 0x54);  // cold
                                    u32 m179;  // cold
                                    if (((v176 >> 1) & 1) == 0) {  // cold
                                        m179 = 0x1;  // cold
                                    } else {
                                        m179 = 0x0;  // cold
                                    }
                                    m180 = m179;  // cold
                                }
                                m182 = m180;  // cold
                            }
                            m184 = m182;  // cold
                        }
                        m198 = m184;  // cold
                    } else {
                        u32 v177 = (u32)At<u16>((void*)v170, 0x54);  // cold
                        u32 m196;  // cold
                        if (((v177 >> 1) & 1) == 0) {  // cold
                            m196 = 0x1;  // cold
                        } else {
                            u64 v178 = self->mUnkB0;  // cold
                            u32 m194;  // cold
                            if (v178 == 0) {  // cold
                                u64 v179 = self->mUnkB8;  // cold
                                u32 m187;  // cold
                                if (v179 == 0) {  // cold
                                    m187 = 0x0;  // cold
                                } else {
                                    u32 v180 = (u32)At<u16>((void*)v179, 0x54);  // cold
                                    u32 m186;  // cold
                                    if (((v180 >> 1) & 1) == 0) {  // cold
                                        m186 = 0x1;  // cold
                                    } else {
                                        m186 = 0x0;  // cold
                                    }
                                    m187 = m186;  // cold
                                }
                                m194 = m187;  // cold
                            } else {
                                u32 v181 = (u32)At<u16>((void*)v178, 0x54);  // cold
                                u32 m192;  // cold
                                if (((v181 >> 1) & 1) == 0) {  // cold
                                    m192 = 0x1;  // cold
                                } else {
                                    u64 v182 = self->mUnkB8;  // cold
                                    u32 m190;  // cold
                                    if (v182 == 0) {  // cold
                                        m190 = 0x0;  // cold
                                    } else {
                                        u32 v183 = (u32)At<u16>((void*)v182, 0x54);  // cold
                                        u32 m189;  // cold
                                        if (((v183 >> 1) & 1) == 0) {  // cold
                                            m189 = 0x1;  // cold
                                        } else {
                                            m189 = 0x0;  // cold
                                        }
                                        m190 = m189;  // cold
                                    }
                                    m192 = m190;  // cold
                                }
                                m194 = m192;  // cold
                            }
                            m196 = m194;  // cold
                        }
                        m198 = m196;  // cold
                    }
                    m200 = m198;  // cold
                }
                m202 = m200;  // cold
            }
            m258 = m202;  // cold
        } else {
            u32 v184 = (u32)At<u16>((void*)v153, 0x54);  // cold
            u32 m256;  // cold
            if (((v184 >> 1) & 1) == 0) {  // cold
                m256 = 0x1;  // cold
            } else {
                u64 v185 = self->mUnkA0;  // cold
                u32 m254;  // cold
                if (v185 == 0) {  // cold
                    u64 v186 = self->mUnkA8;  // cold
                    u32 m226;  // cold
                    if (v186 == 0) {  // cold
                        u64 v187 = self->mUnkB0;  // cold
                        u32 m212;  // cold
                        if (v187 == 0) {  // cold
                            u64 v188 = self->mUnkB8;  // cold
                            u32 m205;  // cold
                            if (v188 == 0) {  // cold
                                m205 = 0x0;  // cold
                            } else {
                                u32 v189 = (u32)At<u16>((void*)v188, 0x54);  // cold
                                u32 m204;  // cold
                                if (((v189 >> 1) & 1) == 0) {  // cold
                                    m204 = 0x1;  // cold
                                } else {
                                    m204 = 0x0;  // cold
                                }
                                m205 = m204;  // cold
                            }
                            m212 = m205;  // cold
                        } else {
                            u32 v190 = (u32)At<u16>((void*)v187, 0x54);  // cold
                            u32 m210;  // cold
                            if (((v190 >> 1) & 1) == 0) {  // cold
                                m210 = 0x1;  // cold
                            } else {
                                u64 v191 = self->mUnkB8;  // cold
                                u32 m208;  // cold
                                if (v191 == 0) {  // cold
                                    m208 = 0x0;  // cold
                                } else {
                                    u32 v192 = (u32)At<u16>((void*)v191, 0x54);  // cold
                                    u32 m207;  // cold
                                    if (((v192 >> 1) & 1) == 0) {  // cold
                                        m207 = 0x1;  // cold
                                    } else {
                                        m207 = 0x0;  // cold
                                    }
                                    m208 = m207;  // cold
                                }
                                m210 = m208;  // cold
                            }
                            m212 = m210;  // cold
                        }
                        m226 = m212;  // cold
                    } else {
                        u32 v193 = (u32)At<u16>((void*)v186, 0x54);  // cold
                        u32 m224;  // cold
                        if (((v193 >> 1) & 1) == 0) {  // cold
                            m224 = 0x1;  // cold
                        } else {
                            u64 v194 = self->mUnkB0;  // cold
                            u32 m222;  // cold
                            if (v194 == 0) {  // cold
                                u64 v195 = self->mUnkB8;  // cold
                                u32 m215;  // cold
                                if (v195 == 0) {  // cold
                                    m215 = 0x0;  // cold
                                } else {
                                    u32 v196 = (u32)At<u16>((void*)v195, 0x54);  // cold
                                    u32 m214;  // cold
                                    if (((v196 >> 1) & 1) == 0) {  // cold
                                        m214 = 0x1;  // cold
                                    } else {
                                        m214 = 0x0;  // cold
                                    }
                                    m215 = m214;  // cold
                                }
                                m222 = m215;  // cold
                            } else {
                                u32 v197 = (u32)At<u16>((void*)v194, 0x54);  // cold
                                u32 m220;  // cold
                                if (((v197 >> 1) & 1) == 0) {  // cold
                                    m220 = 0x1;  // cold
                                } else {
                                    u64 v198 = self->mUnkB8;  // cold
                                    u32 m218;  // cold
                                    if (v198 == 0) {  // cold
                                        m218 = 0x0;  // cold
                                    } else {
                                        u32 v199 = (u32)At<u16>((void*)v198, 0x54);  // cold
                                        u32 m217;  // cold
                                        if (((v199 >> 1) & 1) == 0) {  // cold
                                            m217 = 0x1;  // cold
                                        } else {
                                            m217 = 0x0;  // cold
                                        }
                                        m218 = m217;  // cold
                                    }
                                    m220 = m218;  // cold
                                }
                                m222 = m220;  // cold
                            }
                            m224 = m222;  // cold
                        }
                        m226 = m224;  // cold
                    }
                    m254 = m226;  // cold
                } else {
                    u32 v200 = (u32)At<u16>((void*)v185, 0x54);  // cold
                    u32 m252;  // cold
                    if (((v200 >> 1) & 1) == 0) {  // cold
                        m252 = 0x1;  // cold
                    } else {
                        u64 v201 = self->mUnkA8;  // cold
                        u32 m250;  // cold
                        if (v201 == 0) {  // cold
                            u64 v202 = self->mUnkB0;  // cold
                            u32 m236;  // cold
                            if (v202 == 0) {  // cold
                                u64 v203 = self->mUnkB8;  // cold
                                u32 m229;  // cold
                                if (v203 == 0) {  // cold
                                    m229 = 0x0;  // cold
                                } else {
                                    u32 v204 = (u32)At<u16>((void*)v203, 0x54);  // cold
                                    u32 m228;  // cold
                                    if (((v204 >> 1) & 1) == 0) {  // cold
                                        m228 = 0x1;  // cold
                                    } else {
                                        m228 = 0x0;  // cold
                                    }
                                    m229 = m228;  // cold
                                }
                                m236 = m229;  // cold
                            } else {
                                u32 v205 = (u32)At<u16>((void*)v202, 0x54);  // cold
                                u32 m234;  // cold
                                if (((v205 >> 1) & 1) == 0) {  // cold
                                    m234 = 0x1;  // cold
                                } else {
                                    u64 v206 = self->mUnkB8;  // cold
                                    u32 m232;  // cold
                                    if (v206 == 0) {  // cold
                                        m232 = 0x0;  // cold
                                    } else {
                                        u32 v207 = (u32)At<u16>((void*)v206, 0x54);  // cold
                                        u32 m231;  // cold
                                        if (((v207 >> 1) & 1) == 0) {  // cold
                                            m231 = 0x1;  // cold
                                        } else {
                                            m231 = 0x0;  // cold
                                        }
                                        m232 = m231;  // cold
                                    }
                                    m234 = m232;  // cold
                                }
                                m236 = m234;  // cold
                            }
                            m250 = m236;  // cold
                        } else {
                            u32 v208 = (u32)At<u16>((void*)v201, 0x54);  // cold
                            u32 m248;  // cold
                            if (((v208 >> 1) & 1) == 0) {  // cold
                                m248 = 0x1;  // cold
                            } else {
                                u64 v209 = self->mUnkB0;  // cold
                                u32 m246;  // cold
                                if (v209 == 0) {  // cold
                                    u64 v210 = self->mUnkB8;  // cold
                                    u32 m239;  // cold
                                    if (v210 == 0) {  // cold
                                        m239 = 0x0;  // cold
                                    } else {
                                        u32 v211 = (u32)At<u16>((void*)v210, 0x54);  // cold
                                        u32 m238;  // cold
                                        if (((v211 >> 1) & 1) == 0) {  // cold
                                            m238 = 0x1;  // cold
                                        } else {
                                            m238 = 0x0;  // cold
                                        }
                                        m239 = m238;  // cold
                                    }
                                    m246 = m239;  // cold
                                } else {
                                    u32 v212 = (u32)At<u16>((void*)v209, 0x54);  // cold
                                    u32 m244;  // cold
                                    if (((v212 >> 1) & 1) == 0) {  // cold
                                        m244 = 0x1;  // cold
                                    } else {
                                        u64 v213 = self->mUnkB8;  // cold
                                        u32 m242;  // cold
                                        if (v213 == 0) {  // cold
                                            m242 = 0x0;  // cold
                                        } else {
                                            u32 v214 = (u32)At<u16>((void*)v213, 0x54);  // cold
                                            u32 m241;  // cold
                                            if (((v214 >> 1) & 1) == 0) {  // cold
                                                m241 = 0x1;  // cold
                                            } else {
                                                m241 = 0x0;  // cold
                                            }
                                            m242 = m241;  // cold
                                        }
                                        m244 = m242;  // cold
                                    }
                                    m246 = m244;  // cold
                                }
                                m248 = m246;  // cold
                            }
                            m250 = m248;  // cold
                        }
                        m252 = m250;  // cold
                    }
                    m254 = m252;  // cold
                }
                m256 = m254;  // cold
            }
            m258 = m256;  // cold
        }
        m260 = m258;  // cold
    } else {
        m260 = 0x1;
    }
    u64 v215 = self->mUnk48;
    if (!(v215 == 0)) {
        u64 v216 = At<u64>((void*)v215, 0x0);
        u64 v217 = At<u64>((void*)v216, 0x10);
        ((u64 (*)(u64, void*, u64))v217)(v215, (u8*)self + 0x40, (u64)m260);
    }
}
