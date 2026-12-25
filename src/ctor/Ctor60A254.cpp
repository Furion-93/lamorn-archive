// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
Floats3f Fn_710009BEF8(void*, f32) __asm__("Fn_710009BEF8");
Floats3f Fn_71001A0F24(void*, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001A0F24");
Result Fn_71001F3140(void*) __asm__("Fn_71001F3140");
Result Fn_71001F3570(void*, void*) __asm__("Fn_71001F3570");
Floats3f Fn_710020AA48(void*, f32) __asm__("Fn_710020AA48");
u64 Fn_710060A844(u64) __asm__("Fn_710060A844");
f32 Fn_710060A848(u64) __asm__("Fn_710060A848");
f32 Fn_710060A8B0(f32, f32, f32) __asm__("Fn_710060A8B0");
f32 Fn_710060AB20(f32, f32, f32, f32) __asm__("Fn_710060AB20");
f32 Fn_710060ACE0(f32, f32, f32) __asm__("Fn_710060ACE0");
f32 Fn_710060ADB0(f32, f32, f32) __asm__("Fn_710060ADB0");
f32 Fn_710060AEBC(void*, f32, f32) __asm__("Fn_710060AEBC");
f32 Fn_710060B010(f32, f32, f32, f32) __asm__("Fn_710060B010");
f32 Fn_710060B0D0(f32, f32, f32, f32) __asm__("Fn_710060B0D0");
u64 Fn_CastEntity60A9BC(u64) __asm__("_Z16CastEntity60A9BCP10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_FindKind7AA90231(void*, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
f32 Fn_InverseLerpClamped60A850(f32, f32, f32) __asm__("_Z24InverseLerpClamped60A850fff");
f32 Fn_SineRatio(f32, f32, f32) __asm__("_Z9SineRatiofff");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj60A254 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    u8 mPad48[0x8];
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
};

u64 Init60A254(f32 f0, Obj60A254* self, u8* a1, u8* a2, u8* a3);

// 0x710060A254
u64 Init60A254(f32 f0, Obj60A254* self, u8* a1, u8* a2, u8* a3) {
    alignas(4) u8 loc4[0x8];
    alignas(4) u8 locC[0x84];
    u32 v0 = self->mUnk18;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_CastEntity60A9BC(r0);
    u64 m235;
    if (r1 == 0) {
        u64 v1 = At<u64>(a2, 0x38);  // cold
        u64 r2 = Fn_memcpy((u8*)a3 + 0x48, v1, 0x30);  // cold
        u32 v2 = (u32)At<u8>(a3, 0x84);  // cold
        u32 t0 = (u32)(v2 | 0x8u);  // cold
        At<u8>(a3, 0x84) = (u8)t0;  // cold
        m235 = r2;  // cold
    } else {
        u32 v3 = At<u32>(a3, 0x0);
        u64 r3 = Fn_FindKind7AA90231(a1, (u64)v3);
        u64 m226;
        if (r3 == 0) {
            u64 v4 = At<u64>(a2, 0x38);  // cold
            u64 r4 = Fn_memcpy((u8*)a3 + 0x48, v4, 0x30);  // cold
            u32 v5 = (u32)At<u8>(a3, 0x84);  // cold
            u32 t1 = (u32)(v5 | 0x8u);  // cold
            At<u8>(a3, 0x84) = (u8)t1;  // cold
            m226 = r4;  // cold
        } else {
            u64 v6 = At<u64>((void*)r3, 0x20);
            u64 v7 = At<u64>((void*)v6, 0x38);
            Floats3f r5 = Fn_71001A0F24((u8*)r1 + 0xC0, (u8*)v7 + 0x3C, 0x3F800000BF800000, 0x3F800000, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
            Floats3f r6 = Fn_710020AA48((u8*)r1 + 0xC0, r5.f0);
            u64 v8 = At<u64>((void*)r3, 0x0);
            u64 v9 = At<u64>((void*)v8, 0xC8);
            u64 r7 = ((u64 (*)(u64))v9)(r3);
            f32 v10 = At<f32>((void*)r7, 0x48);
            f32 v11 = At<f32>((void*)r7, 0x4C);
            f32 t2 = r6.f1 * v11;
            f32 v12 = At<f32>((void*)r7, 0x50);
            f32 t3 = __builtin_elementwise_fma(v10, r6.f0, t2);
            f32 t4 = __builtin_elementwise_fma(v12, r6.f2, t3);
            f32 t5 = __builtin_fabsf(t4);
            f32 v13 = self->mUnk24;
            f32 v14 = self->mUnk28;
            f32 t6 = v14 - t5;
            f32 t7 = (t6 >= 0.0f) ? v14 : t5;
            self->mUnk28 = t7;
            f32 m0;
            if (!(v13 > 0.0f)) {
                m0 = 0.0f;
            } else {
                f32 v15 = At<f32>((void*)r1, 0x168);
                m0 = v15;
            }
            f32 t8 = __builtin_fabsf(r5.f0 - m0);
            f32 t9 = t8 / t7;
            u64 m218;
            if (t9 <= 0.0f) {
                u64 v16 = At<u64>(a2, 0x38);  // cold
                u64 r8 = Fn_memcpy((u8*)a3 + 0x48, v16, 0x30);  // cold
                u32 v17 = (u32)At<u8>(a3, 0x84);  // cold
                u32 t10 = (u32)(v17 | 0x8u);  // cold
                At<u8>(a3, 0x84) = (u8)t10;  // cold
                m218 = r8;  // cold
            } else {
                f32 t11 = __builtin_fabsf(0.0f - t9);
                f32 v18 = At<f32>(G_71013BEEAC, 0);
                u64 m205;
                if (t11 < v18) {
                    u64 v19 = At<u64>(a2, 0x38);  // cold
                    u64 r9 = Fn_memcpy((u8*)a3 + 0x48, v19, 0x30);  // cold
                    u32 v20 = (u32)At<u8>(a3, 0x84);  // cold
                    u32 t12 = (u32)(v20 | 0x8u);  // cold
                    At<u8>(a3, 0x84) = (u8)t12;  // cold
                    m205 = r9;  // cold
                } else {
                    Fn_memcpy((locC + 0x54), (u64)(u64)G_71013C0168, 0x30);
                    u64 v21 = At<u64>(a2, 0x0);
                    f32 v22 = self->mUnk5C;
                    u64 v23 = At<u64>((void*)v21, 0x68);
                    u32 r11 = ((u32 (*)(void*))v23)(a2);
                    u64 r12 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)r11);
                    u64 r13 = Fn_710060A844(r12);
                    f32 m1;
                    if (r13 == 0) {
                        At<f32>(loc4, 0x4) = v22;  // cold
                        m1 = 0.0f;  // cold
                    } else {
                        u64 v24 = At<u64>((void*)r13, 0x38);
                        f32 r14 = ((f32 (*)(void*, void*, u64, u64, f32))Fn_71001A0F24)((u8*)r1 + 0xC0, (u8*)v24 + 0x3C, 0x3F800000BF800000, 0x3F800000, 0.0f);
                        u64 v25 = At<u64>((void*)r13, 0x38);
                        Fn_memcpy((locC + 0x54), v25, 0x30);
                        f32 r16 = Fn_710060A848(r13);
                        At<f32>(loc4, 0x4) = r16;
                        m1 = r14;
                    }
                    new ((locC + 0x48)) Result(Fn_71001F3140((locC + 0x54)));
                    f32 v26 = self->mUnk2C;
                    f32 m5;
                    if (v26 < t5) {
                        self->mUnk2C = t5;  // cold
                        m5 = t5;  // cold
                    } else {
                        m5 = v26;
                    }
                    u64 v27 = self->mUnk10;
                    f32 v28 = self->mUnk20;
                    f32 t13 = __builtin_fabsf(m1 - v28);
                    f32 v29 = At<f32>((void*)v27, 0x18);
                    f32 t14 = (v29 > 0.0f) ? v29 : 0.0f;
                    f32 m12;
                    if (!(v29 > 0.0f)) {
                        f32 t15 = t13 / m5;  // cold
                        if (!(!(t15 > t9))) {  // cold
                            f32 t16 = t13 / t9;  // cold
                            f32 t17 = t16 - m5;  // cold
                            f32 t18 = (t17 >= 0.0f) ? t16 : m5;  // cold
                            self->mUnk2C = t18;  // cold
                        }
                        m12 = t15;  // cold
                    } else {
                        f32 r18 = Fn_710060AB20(t13, v29, m5, t5);
                        f32 m8;
                        if (r18 > t9) {
                            f32 r19 = Fn_710060B010(t13, v29, t5, t9);  // cold
                            f32 v30 = self->mUnk2C;  // cold
                            f32 t19 = r19 - v30;  // cold
                            f32 t20 = (t19 >= 0.0f) ? r19 : v30;  // cold
                            self->mUnk2C = t20;  // cold
                            m8 = t20;  // cold
                        } else {
                            f32 v31 = self->mUnk2C;
                            m8 = v31;
                        }
                        f32 r20 = Fn_710060AB20(t13, v29, m8, t5);
                        m12 = r20;
                    }
                    f32 v32 = self->mUnk3C;
                    f32 t21 = m12 + v32;
                    f32 t22 = v32 + f0;
                    f32 t23 = t22 - t21;
                    f32 t24 = (t23 >= 0.0f) ? t21 : t22;
                    self->mUnk38 = t21;
                    self->mUnk3C = t24;
                    f32 r21 = Fn_InverseLerpClamped60A850(0.0f, t24, t21);
                    f32 v33 = self->mUnk2C;
                    At<f32>(loc4, 0x0) = r21;
                    f32 m16;
                    if (!(t13 > t14)) {
                        m16 = 0.0f;
                    } else {
                        f32 t25 = t13 - t14;
                        f32 t26 = v33 * f0;
                        f32 t27 = t25 - t26;
                        f32 t28 = (t27 >= 0.0f) ? t26 : t25;
                        f32 t29 = t28 / t26;
                        f32 t30 = t29 * f0;
                        m16 = t30;
                    }
                    f32 v34 = self->mUnk20;
                    f32 v35 = self->mUnk24;
                    f32 t31 = v33 * v35;
                    f32 t32 = __builtin_elementwise_fma(t31, m16, v34);
                    self->mUnk20 = t32;
                    f32 m26;
                    f32 m25;
                    if (!(v29 > 0.0f)) {
                        m26 = v35;
                        m25 = t32;
                    } else {
                        f32 t33 = __builtin_fabsf(m16 - f0);
                        f32 m19;
                        f32 m18;
                        if (!(t33 < v18)) {
                            f32 t34 = v29 - t13;  // cold
                            f32 t35 = f0 - m16;  // cold
                            f32 t36 = (t13 > t14) ? 0.0f : t34;  // cold
                            f32 t37 = v29 - t36;  // cold
                            f32 r22 = Fn_710060B0D0(t37, v29, v33, t5);  // cold
                            f32 v36 = self->mUnk20;  // cold
                            f32 v37 = self->mUnk24;  // cold
                            f32 t38 = r22 * v37;  // cold
                            [[gnu::nodebug]] f32 t39 = v37 * 0.5f;  // cold
                            f32 t40 = t5 - r22;  // cold
                            [[gnu::nodebug]] f32 t41 = t40 * t39;  // cold
                            [[gnu::nodebug]] f32 t42 = t35 * t41;  // cold
                            f32 t43 = __builtin_elementwise_fma(t38, t35, t42);  // cold
                            f32 t44 = v36 + t43;  // cold
                            self->mUnk20 = t44;  // cold
                            m19 = v37;  // cold
                            m18 = t44;  // cold
                        } else {
                            m19 = v35;
                            m18 = t32;
                        }
                        m26 = m19;
                        m25 = m18;
                    }
                    f32 v38 = self->mUnk1C;
                    f32 t45 = m1 - v38;
                    u64 v39 = self->mUnk10;
                    f32 t46 = __builtin_fabsf(m1 - v38);
                    f32 v40 = At<f32>((void*)v39, 0xC);
                    f32 v41 = At<f32>((void*)v39, 0x10);
                    f32 m40;
                    f32 m39;
                    f32 m38;
                    if (t45 == 0.0f) {
                        m40 = t45;
                        m39 = v40;
                        m38 = v41;
                    } else {
                        f32 m37;
                        f32 m36;
                        f32 m35;
                        if ((t45 != t45 || 0.0f != 0.0f)) {
                            m37 = t45;
                            m36 = v40;
                            m35 = v41;
                        } else {
                            f32 t47 = v41 + v40;
                            f32 m34;
                            f32 m33;
                            f32 m32;
                            if (!(t46 < t47)) {
                                m34 = t47;
                                m33 = v40;
                                m32 = v41;
                            } else {
                                f32 t48 = t46 / t47;
                                f32 t49 = v41 * t48;
                                f32 t50 = v40 * t48;
                                m34 = t48;
                                m33 = t50;
                                m32 = t49;
                            }
                            m37 = m34;
                            m36 = m33;
                            m35 = m32;
                        }
                        m40 = m37;
                        m39 = m36;
                        m38 = m35;
                    }
                    u64 m193;
                    if (!(m26 > 0.0f)) {
                        u64 m103;
                        if (!(m26 < 0.0f)) {
                            f32 t51 = __builtin_fabsf(m25 - v38);
                            Floats3f r23 = Fn_710009BEF8((u8*)r1 + 0xC0, m25);
                            f32 r24 = Fn_InverseLerpClamped60A850(0.0f, t51, m39);
                            f32 t52 = 1.0f - r24;
                            f32 r25 = Fn_710060A8B0(0.0f, t52, 1.0f);
                            f32 v42 = self->mUnk34;
                            f32 t53 = v42 - r25;
                            f32 v43 = self->mUnk58;
                            f32 t54 = (t53 >= 0.0f) ? r25 : v42;
                            self->mUnk34 = t54;
                            f32 v44 = self->mUnk50;
                            f32 v45 = self->mUnk54;
                            f32 t55 = v45 * t54;
                            f32 t56 = v44 * t54;
                            f32 t57 = t54 * v43;
                            f32 t58 = r23.f1 + t55;
                            f32 t59 = r23.f2 + t57;
                            f32 t60 = t46 - m38;
                            f32 t61 = r23.f0 + t56;
                            f32 r26 = Fn_InverseLerpClamped60A850(t60, t51, t46);
                            Floats4f r27 = ((Floats4f (*)(f32, f32, f32))Fn_710060A8B0)(0.0f, r26, 1.0f);
                            f32 v46 = self->mUnk30;
                            f32 t62 = v46 - r27.f0;
                            f32 t63 = (t62 >= 0.0f) ? v46 : r27.f0;
                            self->mUnk30 = t63;
                            Floats3f r28 = Fn_710009BEF8((u8*)r1 + 0xC0, m1);
                            f32 v47 = At<f32>(locC, 0x60);
                            f32 t64 = v47 - r28.f0;
                            f32 v48 = At<f32>(locC, 0x70);
                            f32 v49 = At<f32>(locC, 0x80);
                            f32 v50 = self->mUnk30;
                            f32 t65 = v48 - r28.f1;
                            f32 t66 = v49 - r28.f2;
                            f32 v51 = At<f32>(loc4, 0x0);
                            f32 t67 = t64 * v50;
                            f32 t68 = t65 * v50;
                            f32 t69 = t66 * v50;
                            f32 t70 = t61 + t67;
                            f32 t71 = t58 + t68;
                            At<f32>(locC, 0x3C) = t70;
                            At<f32>(locC, 0x40) = t71;
                            f32 t72 = t59 + t69;
                            At<f32>(locC, 0x44) = t72;
                            f32 r29 = Fn_SineRatio(0.0f, v51, 1.0f);
                            f32 v52 = self->mUnk60;
                            f32 v53 = At<f32>(locC, 0x48);
                            f32 t73 = v53 - v52;
                            f32 t74 = __builtin_elementwise_fma(t73, r29, v52);
                            f32 v54 = At<f32>((void*)r1, 0x168);
                            At<f32>(locC, 0x30) = t74;
                            f32 r30 = Fn_710060AEBC(self, m1, v54);
                            f32 v55 = self->mUnk24;
                            f32 v56 = self->mUnk1C;
                            f32 m53;
                            f32 m57;
                            if (!(v55 > 0.0f)) {
                                f32 v57 = self->mUnk44;  // cold
                                f32 v58 = At<f32>(loc4, 0x4);  // cold
                                f32 m41;  // cold
                                if (v57 < v56) {  // cold
                                    f32 r31 = Fn_710060ADB0(0.0f, r30, 1.0f);  // cold
                                    m41 = r31;  // cold
                                } else {
                                    f32 r32 = Fn_SineRatio(0.0f, r30, 1.0f);  // cold
                                    m41 = r32;  // cold
                                }
                                m53 = m41;  // cold
                                m57 = v58;  // cold
                            } else {
                                f32 v59 = self->mUnk40;
                                f32 v60 = At<f32>(loc4, 0x4);
                                f32 m47;
                                if (!(v59 > v56)) {
                                    f32 r33 = Fn_SineRatio(0.0f, r30, 1.0f);  // cold
                                    m47 = r33;  // cold
                                } else {
                                    f32 r34 = Fn_710060ADB0(0.0f, r30, 1.0f);
                                    m47 = r34;
                                }
                                m53 = m47;
                                m57 = v60;
                            }
                            f32 v61 = self->mUnk64;
                            f32 v62 = At<f32>(locC, 0x4C);
                            f32 r35 = Fn_710060ACE0(v61, v62, m53);
                            f32 v63 = self->mUnk68;
                            f32 v64 = At<f32>(locC, 0x50);
                            f32 t75 = v64 - v63;
                            f32 t76 = __builtin_elementwise_fma(t75, r29, v63);
                            At<f32>(locC, 0x34) = r35;
                            At<f32>(locC, 0x38) = t76;
                            f32 v65 = self->mUnk5C;
                            f32 t77 = m57 - v65;
                            f32 t78 = __builtin_elementwise_fma(t77, v51, v65);
                            f32 v66 = At<f32>(G_71013BEE04, 0);
                            f32 v67 = At<f32>(G_71013BE478, 0);
                            f32 t79 = t78 * v66;
                            f32 t80 = __builtin_bit_cast(f32, (u32)(t79 != t79 ? 0 : t79 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t79 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t79));
                            f32 t81 = (f32)__builtin_bit_cast(s32, t80);
                            f32 t82 = __builtin_elementwise_fma(-(t81), v67, t78);
                            f32 t83 = t82 + v67;
                            f32 t84 = (t82 < 0.0f) ? t83 : t82;
                            At<f32>(a3, 0x78) = t84;
                            new ((locC + 0x0)) Result(Fn_71001F3570((locC + 0x30), (locC + 0x3C)));
                            u64 r37 = Fn_memcpy((u8*)a3 + 0x48, (u64)(u64)(locC + 0x0), 0x30);
                            m103 = r37;
                        } else {
                            u64 m90;
                            if (m25 <= m1) {
                                u64 v68 = At<u64>(a2, 0x38);  // cold
                                Fn_memcpy((u8*)a3 + 0x48, v68, 0x30);  // cold
                                u32 v69 = (u32)At<u8>(a3, 0x84);  // cold
                                u32 t85 = (u32)(v69 | 0x8u);  // cold
                                At<u8>(a3, 0x84) = (u8)t85;  // cold
                                u64 v70 = At<u64>(a2, 0x38);  // cold
                                u64 r39 = Fn_memcpy((u8*)a3 + 0x48, v70, 0x30);  // cold
                                u32 v71 = (u32)At<u8>(a3, 0x84);  // cold
                                u32 t86 = (u32)(v71 | 0x8u);  // cold
                                At<u8>(a3, 0x84) = (u8)t86;  // cold
                                m90 = r39;  // cold
                            } else {
                                f32 t87 = __builtin_fabsf(m25 - v38);
                                Floats3f r40 = Fn_710009BEF8((u8*)r1 + 0xC0, m25);
                                f32 r41 = Fn_InverseLerpClamped60A850(0.0f, t87, m39);
                                f32 t88 = 1.0f - r41;
                                f32 r42 = Fn_710060A8B0(0.0f, t88, 1.0f);
                                f32 v72 = self->mUnk34;
                                f32 t89 = v72 - r42;
                                f32 v73 = self->mUnk58;
                                f32 t90 = (t89 >= 0.0f) ? r42 : v72;
                                self->mUnk34 = t90;
                                f32 v74 = self->mUnk50;
                                f32 v75 = self->mUnk54;
                                f32 t91 = v75 * t90;
                                f32 t92 = v74 * t90;
                                f32 t93 = t90 * v73;
                                f32 t94 = r40.f1 + t91;
                                f32 t95 = r40.f2 + t93;
                                f32 t96 = t46 - m38;
                                f32 t97 = r40.f0 + t92;
                                f32 r43 = Fn_InverseLerpClamped60A850(t96, t87, t46);
                                Floats4f r44 = ((Floats4f (*)(f32, f32, f32))Fn_710060A8B0)(0.0f, r43, 1.0f);
                                f32 v76 = self->mUnk30;
                                f32 t98 = v76 - r44.f0;
                                f32 t99 = (t98 >= 0.0f) ? v76 : r44.f0;
                                self->mUnk30 = t99;
                                Floats3f r45 = Fn_710009BEF8((u8*)r1 + 0xC0, m1);
                                f32 v77 = At<f32>(locC, 0x60);
                                f32 t100 = v77 - r45.f0;
                                f32 v78 = At<f32>(locC, 0x70);
                                f32 v79 = At<f32>(locC, 0x80);
                                f32 v80 = self->mUnk30;
                                f32 t101 = v78 - r45.f1;
                                f32 t102 = v79 - r45.f2;
                                f32 v81 = At<f32>(loc4, 0x0);
                                f32 t103 = t100 * v80;
                                f32 t104 = t101 * v80;
                                f32 t105 = t102 * v80;
                                f32 t106 = t97 + t103;
                                f32 t107 = t94 + t104;
                                At<f32>(locC, 0x3C) = t106;
                                At<f32>(locC, 0x40) = t107;
                                f32 t108 = t95 + t105;
                                At<f32>(locC, 0x44) = t108;
                                f32 r46 = Fn_SineRatio(0.0f, v81, 1.0f);
                                f32 v82 = self->mUnk60;
                                f32 v83 = At<f32>(locC, 0x48);
                                f32 t109 = v83 - v82;
                                f32 t110 = __builtin_elementwise_fma(t109, r46, v82);
                                f32 v84 = At<f32>((void*)r1, 0x168);
                                At<f32>(locC, 0x30) = t110;
                                f32 r47 = Fn_710060AEBC(self, m1, v84);
                                f32 v85 = self->mUnk24;
                                f32 v86 = self->mUnk1C;
                                f32 m72;
                                f32 m76;
                                if (!(v85 > 0.0f)) {
                                    f32 v87 = self->mUnk44;  // cold
                                    f32 v88 = At<f32>(loc4, 0x4);  // cold
                                    f32 m60;  // cold
                                    if (v87 < v86) {  // cold
                                        f32 r48 = Fn_710060ADB0(0.0f, r47, 1.0f);  // cold
                                        m60 = r48;  // cold
                                    } else {
                                        f32 r49 = Fn_SineRatio(0.0f, r47, 1.0f);  // cold
                                        m60 = r49;  // cold
                                    }
                                    m72 = m60;  // cold
                                    m76 = v88;  // cold
                                } else {
                                    f32 v89 = self->mUnk40;
                                    f32 v90 = At<f32>(loc4, 0x4);
                                    f32 m66;
                                    if (!(v89 > v86)) {
                                        f32 r50 = Fn_SineRatio(0.0f, r47, 1.0f);  // cold
                                        m66 = r50;  // cold
                                    } else {
                                        f32 r51 = Fn_710060ADB0(0.0f, r47, 1.0f);
                                        m66 = r51;
                                    }
                                    m72 = m66;
                                    m76 = v90;
                                }
                                f32 v91 = self->mUnk64;
                                f32 v92 = At<f32>(locC, 0x4C);
                                f32 r52 = Fn_710060ACE0(v91, v92, m72);
                                f32 v93 = self->mUnk68;
                                f32 v94 = At<f32>(locC, 0x50);
                                f32 t111 = v94 - v93;
                                f32 t112 = __builtin_elementwise_fma(t111, r46, v93);
                                At<f32>(locC, 0x34) = r52;
                                At<f32>(locC, 0x38) = t112;
                                f32 v95 = self->mUnk5C;
                                f32 t113 = m76 - v95;
                                f32 t114 = __builtin_elementwise_fma(t113, v81, v95);
                                f32 v96 = At<f32>(G_71013BEE04, 0);
                                f32 v97 = At<f32>(G_71013BE478, 0);
                                f32 t115 = t114 * v96;
                                f32 t116 = __builtin_bit_cast(f32, (u32)(t115 != t115 ? 0 : t115 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t115 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t115));
                                f32 t117 = (f32)__builtin_bit_cast(s32, t116);
                                f32 t118 = __builtin_elementwise_fma(-(t117), v97, t114);
                                f32 t119 = t118 + v97;
                                f32 t120 = (t118 < 0.0f) ? t119 : t118;
                                At<f32>(a3, 0x78) = t120;
                                new ((locC + 0x0)) Result(Fn_71001F3570((locC + 0x30), (locC + 0x3C)));
                                u64 r54 = Fn_memcpy((u8*)a3 + 0x48, (u64)(u64)(locC + 0x0), 0x30);
                                m90 = r54;
                            }
                            m103 = m90;
                        }
                        m193 = m103;
                    } else {
                        u64 m180;
                        if (m25 >= m1) {
                            u64 v98 = At<u64>(a2, 0x38);  // cold
                            Fn_memcpy((u8*)a3 + 0x48, v98, 0x30);  // cold
                            u32 v99 = (u32)At<u8>(a3, 0x84);  // cold
                            u32 t121 = (u32)(v99 | 0x8u);  // cold
                            At<u8>(a3, 0x84) = (u8)t121;  // cold
                            u64 v100 = At<u64>(a2, 0x38);  // cold
                            u64 r56 = Fn_memcpy((u8*)a3 + 0x48, v100, 0x30);  // cold
                            u32 v101 = (u32)At<u8>(a3, 0x84);  // cold
                            u32 t122 = (u32)(v101 | 0x8u);  // cold
                            At<u8>(a3, 0x84) = (u8)t122;  // cold
                            m180 = r56;  // cold
                        } else {
                            u64 m167;
                            if (!(m26 < 0.0f)) {
                                f32 t123 = __builtin_fabsf(m25 - v38);
                                Floats3f r57 = Fn_710009BEF8((u8*)r1 + 0xC0, m25);
                                f32 r58 = Fn_InverseLerpClamped60A850(0.0f, t123, m39);
                                f32 t124 = 1.0f - r58;
                                f32 r59 = Fn_710060A8B0(0.0f, t124, 1.0f);
                                f32 v102 = self->mUnk34;
                                f32 t125 = v102 - r59;
                                f32 v103 = self->mUnk58;
                                f32 t126 = (t125 >= 0.0f) ? r59 : v102;
                                self->mUnk34 = t126;
                                f32 v104 = self->mUnk50;
                                f32 v105 = self->mUnk54;
                                f32 t127 = v105 * t126;
                                f32 t128 = v104 * t126;
                                f32 t129 = t126 * v103;
                                f32 t130 = r57.f1 + t127;
                                f32 t131 = r57.f2 + t129;
                                f32 t132 = t46 - m38;
                                f32 t133 = r57.f0 + t128;
                                f32 r60 = Fn_InverseLerpClamped60A850(t132, t123, t46);
                                Floats4f r61 = ((Floats4f (*)(f32, f32, f32))Fn_710060A8B0)(0.0f, r60, 1.0f);
                                f32 v106 = self->mUnk30;
                                f32 t134 = v106 - r61.f0;
                                f32 t135 = (t134 >= 0.0f) ? v106 : r61.f0;
                                self->mUnk30 = t135;
                                Floats3f r62 = Fn_710009BEF8((u8*)r1 + 0xC0, m1);
                                f32 v107 = At<f32>(locC, 0x60);
                                f32 t136 = v107 - r62.f0;
                                f32 v108 = At<f32>(locC, 0x70);
                                f32 v109 = At<f32>(locC, 0x80);
                                f32 v110 = self->mUnk30;
                                f32 t137 = v108 - r62.f1;
                                f32 t138 = v109 - r62.f2;
                                f32 v111 = At<f32>(loc4, 0x0);
                                f32 t139 = t136 * v110;
                                f32 t140 = t137 * v110;
                                f32 t141 = t138 * v110;
                                f32 t142 = t133 + t139;
                                f32 t143 = t130 + t140;
                                At<f32>(locC, 0x3C) = t142;
                                At<f32>(locC, 0x40) = t143;
                                f32 t144 = t131 + t141;
                                At<f32>(locC, 0x44) = t144;
                                f32 r63 = Fn_SineRatio(0.0f, v111, 1.0f);
                                f32 v112 = self->mUnk60;
                                f32 v113 = At<f32>(locC, 0x48);
                                f32 t145 = v113 - v112;
                                f32 t146 = __builtin_elementwise_fma(t145, r63, v112);
                                f32 v114 = At<f32>((void*)r1, 0x168);
                                At<f32>(locC, 0x30) = t146;
                                f32 r64 = Fn_710060AEBC(self, m1, v114);
                                f32 v115 = self->mUnk24;
                                f32 v116 = self->mUnk1C;
                                f32 m117;
                                f32 m121;
                                if (!(v115 > 0.0f)) {
                                    f32 v117 = self->mUnk44;  // cold
                                    f32 v118 = At<f32>(loc4, 0x4);  // cold
                                    f32 m105;  // cold
                                    if (v117 < v116) {  // cold
                                        f32 r65 = Fn_710060ADB0(0.0f, r64, 1.0f);  // cold
                                        m105 = r65;  // cold
                                    } else {
                                        f32 r66 = Fn_SineRatio(0.0f, r64, 1.0f);  // cold
                                        m105 = r66;  // cold
                                    }
                                    m117 = m105;  // cold
                                    m121 = v118;  // cold
                                } else {
                                    f32 v119 = self->mUnk40;
                                    f32 v120 = At<f32>(loc4, 0x4);
                                    f32 m111;
                                    if (!(v119 > v116)) {
                                        f32 r67 = Fn_SineRatio(0.0f, r64, 1.0f);  // cold
                                        m111 = r67;  // cold
                                    } else {
                                        f32 r68 = Fn_710060ADB0(0.0f, r64, 1.0f);
                                        m111 = r68;
                                    }
                                    m117 = m111;
                                    m121 = v120;
                                }
                                f32 v121 = self->mUnk64;
                                f32 v122 = At<f32>(locC, 0x4C);
                                f32 r69 = Fn_710060ACE0(v121, v122, m117);
                                f32 v123 = self->mUnk68;
                                f32 v124 = At<f32>(locC, 0x50);
                                f32 t147 = v124 - v123;
                                f32 t148 = __builtin_elementwise_fma(t147, r63, v123);
                                At<f32>(locC, 0x34) = r69;
                                At<f32>(locC, 0x38) = t148;
                                f32 v125 = self->mUnk5C;
                                f32 t149 = m121 - v125;
                                f32 t150 = __builtin_elementwise_fma(t149, v111, v125);
                                f32 v126 = At<f32>(G_71013BEE04, 0);
                                f32 v127 = At<f32>(G_71013BE478, 0);
                                f32 t151 = t150 * v126;
                                f32 t152 = __builtin_bit_cast(f32, (u32)(t151 != t151 ? 0 : t151 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t151 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t151));
                                f32 t153 = (f32)__builtin_bit_cast(s32, t152);
                                f32 t154 = __builtin_elementwise_fma(-(t153), v127, t150);
                                f32 t155 = t154 + v127;
                                f32 t156 = (t154 < 0.0f) ? t155 : t154;
                                At<f32>(a3, 0x78) = t156;
                                new ((locC + 0x0)) Result(Fn_71001F3570((locC + 0x30), (locC + 0x3C)));
                                u64 r71 = Fn_memcpy((u8*)a3 + 0x48, (u64)(u64)(locC + 0x0), 0x30);
                                m167 = r71;
                            } else {
                                u64 m154;
                                if (m25 <= m1) {
                                    u64 v128 = At<u64>(a2, 0x38);  // cold
                                    Fn_memcpy((u8*)a3 + 0x48, v128, 0x30);  // cold
                                    u32 v129 = (u32)At<u8>(a3, 0x84);  // cold
                                    u32 t157 = (u32)(v129 | 0x8u);  // cold
                                    At<u8>(a3, 0x84) = (u8)t157;  // cold
                                    u64 v130 = At<u64>(a2, 0x38);  // cold
                                    u64 r73 = Fn_memcpy((u8*)a3 + 0x48, v130, 0x30);  // cold
                                    u32 v131 = (u32)At<u8>(a3, 0x84);  // cold
                                    u32 t158 = (u32)(v131 | 0x8u);  // cold
                                    At<u8>(a3, 0x84) = (u8)t158;  // cold
                                    m154 = r73;  // cold
                                } else {
                                    f32 t159 = __builtin_fabsf(m25 - v38);
                                    Floats3f r74 = Fn_710009BEF8((u8*)r1 + 0xC0, m25);
                                    f32 r75 = Fn_InverseLerpClamped60A850(0.0f, t159, m39);
                                    f32 t160 = 1.0f - r75;
                                    f32 r76 = Fn_710060A8B0(0.0f, t160, 1.0f);
                                    f32 v132 = self->mUnk34;
                                    f32 t161 = v132 - r76;
                                    f32 v133 = self->mUnk58;
                                    f32 t162 = (t161 >= 0.0f) ? r76 : v132;
                                    self->mUnk34 = t162;
                                    f32 v134 = self->mUnk50;
                                    f32 v135 = self->mUnk54;
                                    f32 t163 = v135 * t162;
                                    f32 t164 = v134 * t162;
                                    f32 t165 = t162 * v133;
                                    f32 t166 = r74.f1 + t163;
                                    f32 t167 = r74.f2 + t165;
                                    f32 t168 = t46 - m38;
                                    f32 t169 = r74.f0 + t164;
                                    f32 r77 = Fn_InverseLerpClamped60A850(t168, t159, t46);
                                    Floats4f r78 = ((Floats4f (*)(f32, f32, f32))Fn_710060A8B0)(0.0f, r77, 1.0f);
                                    f32 v136 = self->mUnk30;
                                    f32 t170 = v136 - r78.f0;
                                    f32 t171 = (t170 >= 0.0f) ? v136 : r78.f0;
                                    self->mUnk30 = t171;
                                    Floats3f r79 = Fn_710009BEF8((u8*)r1 + 0xC0, m1);
                                    f32 v137 = At<f32>(locC, 0x60);
                                    f32 t172 = v137 - r79.f0;
                                    f32 v138 = At<f32>(locC, 0x70);
                                    f32 v139 = At<f32>(locC, 0x80);
                                    f32 v140 = self->mUnk30;
                                    f32 t173 = v138 - r79.f1;
                                    f32 t174 = v139 - r79.f2;
                                    f32 v141 = At<f32>(loc4, 0x0);
                                    f32 t175 = t172 * v140;
                                    f32 t176 = t173 * v140;
                                    f32 t177 = t174 * v140;
                                    f32 t178 = t169 + t175;
                                    f32 t179 = t166 + t176;
                                    At<f32>(locC, 0x3C) = t178;
                                    At<f32>(locC, 0x40) = t179;
                                    f32 t180 = t167 + t177;
                                    At<f32>(locC, 0x44) = t180;
                                    f32 r80 = Fn_SineRatio(0.0f, v141, 1.0f);
                                    f32 v142 = self->mUnk60;
                                    f32 v143 = At<f32>(locC, 0x48);
                                    f32 t181 = v143 - v142;
                                    f32 t182 = __builtin_elementwise_fma(t181, r80, v142);
                                    f32 v144 = At<f32>((void*)r1, 0x168);
                                    At<f32>(locC, 0x30) = t182;
                                    f32 r81 = Fn_710060AEBC(self, m1, v144);
                                    f32 v145 = self->mUnk24;
                                    f32 v146 = self->mUnk1C;
                                    f32 m136;
                                    f32 m140;
                                    if (!(v145 > 0.0f)) {
                                        f32 v147 = self->mUnk44;  // cold
                                        f32 v148 = At<f32>(loc4, 0x4);  // cold
                                        f32 m124;  // cold
                                        if (v147 < v146) {  // cold
                                            f32 r82 = Fn_710060ADB0(0.0f, r81, 1.0f);  // cold
                                            m124 = r82;  // cold
                                        } else {
                                            f32 r83 = Fn_SineRatio(0.0f, r81, 1.0f);  // cold
                                            m124 = r83;  // cold
                                        }
                                        m136 = m124;  // cold
                                        m140 = v148;  // cold
                                    } else {
                                        f32 v149 = self->mUnk40;
                                        f32 v150 = At<f32>(loc4, 0x4);
                                        f32 m130;
                                        if (!(v149 > v146)) {
                                            f32 r84 = Fn_SineRatio(0.0f, r81, 1.0f);  // cold
                                            m130 = r84;  // cold
                                        } else {
                                            f32 r85 = Fn_710060ADB0(0.0f, r81, 1.0f);
                                            m130 = r85;
                                        }
                                        m136 = m130;
                                        m140 = v150;
                                    }
                                    f32 v151 = self->mUnk64;
                                    f32 v152 = At<f32>(locC, 0x4C);
                                    f32 r86 = Fn_710060ACE0(v151, v152, m136);
                                    f32 v153 = self->mUnk68;
                                    f32 v154 = At<f32>(locC, 0x50);
                                    f32 t183 = v154 - v153;
                                    f32 t184 = __builtin_elementwise_fma(t183, r80, v153);
                                    At<f32>(locC, 0x34) = r86;
                                    At<f32>(locC, 0x38) = t184;
                                    f32 v155 = self->mUnk5C;
                                    f32 t185 = m140 - v155;
                                    f32 t186 = __builtin_elementwise_fma(t185, v141, v155);
                                    f32 v156 = At<f32>(G_71013BEE04, 0);
                                    f32 v157 = At<f32>(G_71013BE478, 0);
                                    f32 t187 = t186 * v156;
                                    f32 t188 = __builtin_bit_cast(f32, (u32)(t187 != t187 ? 0 : t187 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t187 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t187));
                                    f32 t189 = (f32)__builtin_bit_cast(s32, t188);
                                    f32 t190 = __builtin_elementwise_fma(-(t189), v157, t186);
                                    f32 t191 = t190 + v157;
                                    f32 t192 = (t190 < 0.0f) ? t191 : t190;
                                    At<f32>(a3, 0x78) = t192;
                                    new ((locC + 0x0)) Result(Fn_71001F3570((locC + 0x30), (locC + 0x3C)));
                                    u64 r88 = Fn_memcpy((u8*)a3 + 0x48, (u64)(u64)(locC + 0x0), 0x30);
                                    m154 = r88;
                                }
                                m167 = m154;
                            }
                            m180 = m167;
                        }
                        m193 = m180;
                    }
                    m205 = m193;
                }
                m218 = m205;
            }
            m226 = m218;
        }
        m235 = m226;
    }
    return m235;
}
