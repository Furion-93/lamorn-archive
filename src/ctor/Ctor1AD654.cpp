// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const u64 G_71013BFA88 __asm__("g_71013BFA88");
extern const u32 G_71013BFA90 __asm__("g_71013BFA90");
void Fn_710007787C(void*, void*, void*) __asm__("Fn_710007787C");
Floats3f Fn_71001AD2A0(u64, void*) __asm__("Fn_71001AD2A0");
void Fn_71001ADE3C(void*, void*) __asm__("Fn_71001ADE3C");
void Fn_Init77D40(void*, void*, u64) __asm__("_Z9Init77D40P8Obj77D40Phm");
f32 Fn_Normalize(void*) __asm__("_Z9NormalizeP9AudioVec3");
void Fn_NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj1AD654 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    u8 mPad40[0x60];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x90];
    u32 mUnk134;  // 0x134
    u8 mPad138[0x98];
    u32 mUnk1D0;  // 0x1D0
    u32 mUnk1D4;  // 0x1D4
    u8 mPad1D8[0x480];
    u32 mUnk658;  // 0x658
};

u32 Fn_71001AD654(Obj1AD654* self, u8* a1, u64 a2, u8* a3) __asm__("Fn_71001AD654");

// 0x71001AD654
u32 Fn_71001AD654(Obj1AD654* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk0C;
    u32 m179;
    if (v0 != 0x4u) {
        u32 m173;
        if (v0 != 0x3u) {
            u32 m168;
            if (v0 == 0x1u) {
                u64 v1 = (u64)(s32)self->mUnk658;
                self->mUnk1D0 = 0x0;
                At<u64>(self, 0x1C8) = 0x3F800000;
                u64 t0 = (u64)((u64)((u64)self + 0x658) + (v1 << 2));
                At<u32>((void*)t0, 0x4) = 0x0;
                u32 v2 = self->mUnk658;
                u64 v3 = (u64)(s32)self->mUnk1D4;
                u32 t1 = (u32)(v2 + 0x1u);
                self->mUnk658 = t1;
                u64 t2 = (u64)((u64)((u64)self + 0x1D4) + (v3 << 5));
                u64 v4 = G_71013BFA88;
                u32 v5 = G_71013BFA90;
                At<u32>((void*)t2, 0x4) = 0x0;
                At<u64>((void*)t2, 0x14) = 0x0;
                At<u32>((void*)t2, 0x1C) = 0x0;
                At<u32>((void*)t2, 0x10) = v5;
                At<u64>((void*)t2, 0x8) = v4;
                At<u8>((void*)t2, 0x20) = 0x1;
                u32 v6 = self->mUnk1D4;
                u32 t3 = (u32)(v6 + 0x1u);
                self->mUnk1D4 = t3;
                m168 = 0x0;
            } else {
                u32 m161;
                if (v0 != 0x2u) {
                    m161 = 0x1;
                } else {
                    f32 v7 = self->mUnk10;
                    f32 v8 = self->mUnk14;
                    f32 v9 = self->mUnk18;
                    f32 v10 = self->mUnk1C;
                    f32 v11 = self->mUnk20;
                    f32 v12 = self->mUnk24;
                    f32 v13 = At<f32>(a1, 0x0);
                    f32 v14 = At<f32>(a1, 0x4);
                    f32 t4 = v7 - v10;
                    f32 t5 = v8 - v11;
                    f32 t6 = v9 - v12;
                    f32 v15 = At<f32>(a1, 0x8);
                    u64 v16 = G_71013BFA88;
                    At<u64>(frame, 0x18) = v16;
                    f32 t7 = -(t5 * v15);
                    f32 t8 = __builtin_elementwise_fma(v14, t6, t7);
                    f32 t9 = -(t6 * v13);
                    f32 t10 = __builtin_elementwise_fma(v15, t4, t9);
                    f32 t11 = -(t4 * v14);
                    f32 t12 = __builtin_elementwise_fma(v13, t5, t11);
                    u32 v17 = G_71013BFA90;
                    At<u32>(frame, 0x20) = v17;
                    f32 v18 = G_71013BEEAC;
                    At<f32>(frame, 0x24) = t4;
                    At<f32>(frame, 0x28) = t5;
                    At<f32>(frame, 0x2C) = t6;
                    f32 t13 = t10 * t10;
                    f32 t14 = __builtin_elementwise_fma(t8, t8, t13);
                    f32 t15 = __builtin_elementwise_fma(t12, t12, t14);
                    f32 t16 = __builtin_fabsf(t15);
                    f32 m151;
                    if (!(t16 < v18)) {
                        f32 v19 = self->mUnk00;
                        f32 v20 = self->mUnk04;
                        f32 v21 = self->mUnk08;
                        f32 t17 = __builtin_fabsf(t4);
                        f32 t18 = v8 - v20;
                        f32 v22 = G_71013BEE0C;
                        f32 t19 = v7 - v19;
                        f32 t20 = v9 - v21;
                        At<f32>(frame, 0xC) = t19;
                        At<f32>(frame, 0x10) = t18;
                        At<f32>(frame, 0x14) = t20;
                        f32 m27;
                        f32 m26;
                        f32 m23;
                        f32 m22;
                        f32 m25;
                        f32 m24;
                        f32 m21;
                        f32 m20;
                        if (!(t17 < v22)) {
                            f32 r0 = Fn_Vec3Length((frame + 0xC));
                            f32 r1 = Fn_Vec3Length((frame + 0x24));
                            f32 t21 = r0 / r1;
                            f32 v23 = self->mUnk08;
                            f32 v24 = self->mUnk00;
                            f32 v25 = self->mUnk04;
                            f32 v26 = self->mUnk18;
                            f32 t22 = v26 - v23;
                            f32 t23 = 1.0f - t21;
                            f32 v27 = self->mUnk10;
                            f32 v28 = self->mUnk14;
                            f32 t24 = v28 - v25;
                            f32 t25 = v27 - v24;
                            m27 = t23;
                            m26 = t21;
                            m23 = v25;
                            m22 = v24;
                            m25 = t22;
                            m24 = v23;
                            m21 = t24;
                            m20 = t25;
                        } else {
                            f32 t26 = __builtin_fabsf(t5);
                            f32 m17;
                            f32 m16;
                            f32 m13;
                            f32 m12;
                            f32 m15;
                            f32 m14;
                            f32 m11;
                            f32 m10;
                            if (!(t26 < v22)) {
                                f32 r2 = Fn_Vec3Length((frame + 0xC));
                                f32 r3 = Fn_Vec3Length((frame + 0x24));
                                f32 t27 = r2 / r3;
                                f32 v29 = self->mUnk08;
                                f32 v30 = self->mUnk00;
                                f32 v31 = self->mUnk04;
                                f32 v32 = self->mUnk18;
                                f32 t28 = v32 - v29;
                                f32 t29 = 1.0f - t27;
                                f32 v33 = self->mUnk10;
                                f32 v34 = self->mUnk14;
                                f32 t30 = v34 - v31;
                                f32 t31 = v33 - v30;
                                m17 = t29;
                                m16 = t27;
                                m13 = v31;
                                m12 = v30;
                                m15 = t28;
                                m14 = v29;
                                m11 = t30;
                                m10 = t31;
                            } else {
                                f32 t32 = __builtin_fabsf(t6);
                                f32 m7;
                                f32 m6;
                                f32 m3;
                                f32 m2;
                                f32 m5;
                                f32 m4;
                                f32 m1;
                                f32 m0;
                                if (t32 < v22) {
                                    m7 = 1.0f;
                                    m6 = 0.0f;
                                    m3 = v20;
                                    m2 = v19;
                                    m5 = t20;
                                    m4 = v21;
                                    m1 = t18;
                                    m0 = t19;
                                } else {
                                    f32 r4 = Fn_Vec3Length((frame + 0xC));
                                    f32 r5 = Fn_Vec3Length((frame + 0x24));
                                    f32 t33 = r4 / r5;
                                    f32 v35 = self->mUnk08;
                                    f32 v36 = self->mUnk00;
                                    f32 v37 = self->mUnk04;
                                    f32 v38 = self->mUnk18;
                                    f32 t34 = v38 - v35;
                                    f32 t35 = 1.0f - t33;
                                    f32 v39 = self->mUnk10;
                                    f32 v40 = self->mUnk14;
                                    f32 t36 = v40 - v37;
                                    f32 t37 = v39 - v36;
                                    m7 = t35;
                                    m6 = t33;
                                    m3 = v37;
                                    m2 = v36;
                                    m5 = t34;
                                    m4 = v35;
                                    m1 = t36;
                                    m0 = t37;
                                }
                                m17 = m7;
                                m16 = m6;
                                m13 = m3;
                                m12 = m2;
                                m15 = m5;
                                m14 = m4;
                                m11 = m1;
                                m10 = m0;
                            }
                            m27 = m17;
                            m26 = m16;
                            m23 = m13;
                            m22 = m12;
                            m25 = m15;
                            m24 = m14;
                            m21 = m11;
                            m20 = m10;
                        }
                        At<f32>(self, 0x1C8) = m27;
                        At<f32>(self, 0x1CC) = m26;
                        self->mUnk1D0 = 0x0;
                        f32 v41 = At<f32>(a1, 0x0);
                        f32 v42 = At<f32>(a1, 0x4);
                        f32 t38 = v42 - m23;
                        f32 t39 = v41 - m22;
                        f32 v43 = At<f32>(a1, 0x8);
                        f32 t40 = -(t38 * m25);
                        f32 t41 = v43 - m24;
                        f32 t42 = -(t39 * m21);
                        At<f32>(frame, 0x0) = t39;
                        At<f32>(frame, 0x4) = t38;
                        f32 t43 = __builtin_elementwise_fma(m21, t41, t40);
                        f32 t44 = -(t41 * m20);
                        f32 t45 = __builtin_elementwise_fma(m25, t39, t44);
                        f32 t46 = __builtin_elementwise_fma(m20, t38, t42);
                        At<f32>(frame, 0x8) = t41;
                        f32 t47 = -(m21 * t46);
                        f32 t48 = __builtin_elementwise_fma(t45, m25, t47);
                        f32 t49 = -(m25 * t43);
                        f32 t50 = __builtin_elementwise_fma(t46, m20, t49);
                        f32 t51 = -(m20 * t45);
                        f32 t52 = __builtin_elementwise_fma(t43, m21, t51);
                        u32 t53 = __builtin_bit_cast(u32, t48);
                        At<f32>(frame, 0x18) = t48;
                        At<f32>(frame, 0x1C) = t50;
                        At<f32>(frame, 0x20) = t52;
                        if ((u32)(0x7F800000u & (u32)~t53) == 0) {
                            u32 t54 = __builtin_bit_cast(u32, t39);
                            if (!((u32)(0x7F800000u & (u32)~t54) == 0)) {
                                u32 t55 = __builtin_bit_cast(u32, t38);
                                u32 t56 = (u32)(t55 & 0x7F800000u);
                                if (!(t56 == 0x7F800000u)) {
                                    u32 t57 = __builtin_bit_cast(u32, t41);
                                    u32 t58 = (u32)(t57 & 0x7F800000u);
                                    if (!(t58 == 0x7F800000u)) {
                                        f32 t59 = t38 * t38;
                                        f32 t60 = __builtin_elementwise_fma(t39, t39, t59);
                                        f32 v44 = G_71013BE960;
                                        f32 t61 = __builtin_elementwise_fma(t41, t41, t60);
                                        if (!(!(t61 >= v44))) {
                                            Floats3f r6 = Fn_Normalized((frame + 0x0));
                                            At<f32>(frame, 0x18) = r6.f0;
                                            At<f32>(frame, 0x1C) = r6.f1;
                                            At<f32>(frame, 0x20) = r6.f2;
                                        }
                                    }
                                }
                            }
                        } else {
                            u32 t62 = __builtin_bit_cast(u32, t50);
                            if ((u32)(0x7F800000u & (u32)~t62) == 0) {
                                u32 t63 = __builtin_bit_cast(u32, t39);
                                if (!((u32)(0x7F800000u & (u32)~t63) == 0)) {
                                    u32 t64 = __builtin_bit_cast(u32, t38);
                                    u32 t65 = (u32)(t64 & 0x7F800000u);
                                    if (!(t65 == 0x7F800000u)) {
                                        u32 t66 = __builtin_bit_cast(u32, t41);
                                        u32 t67 = (u32)(t66 & 0x7F800000u);
                                        if (!(t67 == 0x7F800000u)) {
                                            f32 t68 = t38 * t38;
                                            f32 t69 = __builtin_elementwise_fma(t39, t39, t68);
                                            f32 v45 = G_71013BE960;
                                            f32 t70 = __builtin_elementwise_fma(t41, t41, t69);
                                            if (!(!(t70 >= v45))) {
                                                Floats3f r7 = Fn_Normalized((frame + 0x0));
                                                At<f32>(frame, 0x18) = r7.f0;
                                                At<f32>(frame, 0x1C) = r7.f1;
                                                At<f32>(frame, 0x20) = r7.f2;
                                            }
                                        }
                                    }
                                }
                            } else {
                                u32 t71 = __builtin_bit_cast(u32, t52);
                                u32 t72 = (u32)(t71 & 0x7F800000u);
                                if (t72 == 0x7F800000u) {
                                    u32 t73 = __builtin_bit_cast(u32, t39);
                                    if (!((u32)(0x7F800000u & (u32)~t73) == 0)) {
                                        u32 t74 = __builtin_bit_cast(u32, t38);
                                        u32 t75 = (u32)(t74 & 0x7F800000u);
                                        if (!(t75 == 0x7F800000u)) {
                                            u32 t76 = __builtin_bit_cast(u32, t41);
                                            u32 t77 = (u32)(t76 & 0x7F800000u);
                                            if (!(t77 == 0x7F800000u)) {
                                                f32 t78 = t38 * t38;
                                                f32 t79 = __builtin_elementwise_fma(t39, t39, t78);
                                                f32 v46 = G_71013BE960;
                                                f32 t80 = __builtin_elementwise_fma(t41, t41, t79);
                                                if (!(!(t80 >= v46))) {
                                                    Floats3f r8 = Fn_Normalized((frame + 0x0));
                                                    At<f32>(frame, 0x18) = r8.f0;
                                                    At<f32>(frame, 0x1C) = r8.f1;
                                                    At<f32>(frame, 0x20) = r8.f2;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    f32 t81 = t50 * t50;
                                    f32 t82 = __builtin_elementwise_fma(t48, t48, t81);
                                    f32 v47 = G_71013BE960;
                                    f32 t83 = __builtin_elementwise_fma(t52, t52, t82);
                                    if (t83 >= v47) {
                                        Fn_NormalizeInPlace66BAEC((frame + 0x18));
                                    } else {
                                        u32 t84 = __builtin_bit_cast(u32, t39);
                                        if (!((u32)(0x7F800000u & (u32)~t84) == 0)) {
                                            u32 t85 = __builtin_bit_cast(u32, t38);
                                            u32 t86 = (u32)(t85 & 0x7F800000u);
                                            if (!(t86 == 0x7F800000u)) {
                                                u32 t87 = __builtin_bit_cast(u32, t41);
                                                u32 t88 = (u32)(t87 & 0x7F800000u);
                                                if (!(t88 == 0x7F800000u)) {
                                                    f32 t89 = t38 * t38;
                                                    f32 t90 = __builtin_elementwise_fma(t39, t39, t89);
                                                    f32 v48 = G_71013BE960;
                                                    f32 t91 = __builtin_elementwise_fma(t41, t41, t90);
                                                    if (!(!(t91 >= v48))) {
                                                        Floats3f r10 = Fn_Normalized((frame + 0x0));
                                                        At<f32>(frame, 0x18) = r10.f0;
                                                        At<f32>(frame, 0x1C) = r10.f1;
                                                        At<f32>(frame, 0x20) = r10.f2;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        m151 = 0.0f;
                    } else {
                        f32 v49 = self->mUnk00;
                        f32 v50 = self->mUnk04;
                        f32 t92 = v11 - v50;
                        f32 v51 = self->mUnk08;
                        f32 t93 = v7 - v49;
                        f32 t94 = v8 - v50;
                        f32 t95 = v10 - v49;
                        f32 t96 = v9 - v51;
                        f32 t97 = v12 - v51;
                        f32 t98 = t92 * t92;
                        f32 t99 = t94 * t94;
                        f32 t100 = __builtin_elementwise_fma(t93, t93, t99);
                        f32 t101 = __builtin_elementwise_fma(t95, t95, t98);
                        f32 t102 = __builtin_elementwise_fma(t96, t96, t100);
                        f32 t103 = __builtin_elementwise_fma(t97, t97, t101);
                        if (!(t102 < t103)) {
                            self->mUnk1D0 = 0x0;
                            At<f32>(frame, 0x18) = t95;
                            At<f32>(frame, 0x1C) = t92;
                            At<u64>(self, 0x1C8) = 0x3F80000000000000;
                            At<f32>(frame, 0x20) = t97;
                        } else {
                            self->mUnk1D0 = 0x0;
                            At<f32>(frame, 0x18) = t93;
                            At<f32>(frame, 0x1C) = t94;
                            At<u64>(self, 0x1C8) = 0x3F800000;
                            At<f32>(frame, 0x20) = t96;
                        }
                        f32 r11 = Fn_Normalize((frame + 0x18));
                        m151 = r11;
                    }
                    u64 v52 = (u64)(s32)self->mUnk658;
                    u64 t104 = (u64)((u64)((u64)self + 0x658) + (v52 << 2));
                    At<u32>((void*)t104, 0x4) = 0x0;
                    u32 v53 = self->mUnk658;
                    u64 v54 = (u64)(s32)self->mUnk1D4;
                    u32 t105 = (u32)(v53 + 0x1u);
                    self->mUnk658 = t105;
                    u64 t106 = (u64)((u64)((u64)self + 0x1D4) + (v54 << 5));
                    u64 v55 = At<u64>(frame, 0x18);
                    At<f32>((void*)t106, 0x4) = m151;
                    At<u64>((void*)t106, 0x8) = v55;
                    u32 v56 = At<u32>(frame, 0x20);
                    At<u32>((void*)t106, 0x10) = v56;
                    At<u64>((void*)t106, 0x14) = 0x100000000;
                    At<u32>((void*)t106, 0x1C) = 0x1;
                    At<u8>((void*)t106, 0x20) = 0x1;
                    u32 v57 = self->mUnk1D4;
                    u32 t107 = (u32)(v57 + 0x1u);
                    self->mUnk1D4 = t107;
                    m161 = 0x0;
                }
                m168 = m161;
            }
            m173 = m168;
        } else {
            At<u64>(frame, 0x24) = 0x100000000;
            At<u32>(frame, 0x2C) = 0x2;
            Fn_71001ADE3C(self, (frame + 0x24));
            At<u32>(frame, 0x2C) = 0x0;
            At<u64>(frame, 0x24) = 0x100000002;
            Fn_71001ADE3C(self, (frame + 0x24));
            f32 v58 = self->mUnk10;
            f32 v59 = self->mUnk14;
            f32 v60 = self->mUnk28;
            f32 v61 = self->mUnk2C;
            f32 v62 = self->mUnk18;
            f32 v63 = self->mUnk1C;
            f32 t108 = v63 - v58;
            f32 t109 = v60 - v58;
            f32 v64 = self->mUnk20;
            f32 v65 = self->mUnk24;
            f32 t110 = v65 - v62;
            f32 t111 = v64 - v59;
            f32 t112 = v61 - v59;
            f32 v66 = self->mUnk30;
            f32 t113 = v66 - v62;
            f32 t114 = -(t112 * t110);
            f32 t115 = __builtin_elementwise_fma(t111, t113, t114);
            f32 t116 = -(t113 * t108);
            f32 t117 = __builtin_elementwise_fma(t110, t109, t116);
            f32 t118 = -(t109 * t111);
            f32 t119 = __builtin_elementwise_fma(t108, t112, t118);
            At<f32>(frame, 0x18) = t115;
            At<f32>(frame, 0x1C) = t117;
            At<f32>(frame, 0x20) = t119;
            Floats3f r14 = Fn_Normalized((frame + 0x18));
            At<f32>(frame, 0x24) = r14.f0;
            At<f32>(frame, 0x28) = r14.f1;
            f32 t120 = -(r14.f0);
            f32 t121 = -(r14.f1);
            At<f32>(frame, 0x2C) = r14.f2;
            f32 t122 = -(r14.f2);
            At<f32>(frame, 0xC) = t120;
            At<f32>(frame, 0x10) = t121;
            At<f32>(frame, 0x14) = t122;
            Floats3f r15 = Fn_71001AD2A0(a2, (frame + 0xC));
            u64 v67 = At<u64>(a3, 0x0);
            u64 v68 = At<u64>(a3, 0x8);
            At<f32>(frame, 0x18) = r15.f0;
            At<f32>(frame, 0x1C) = r15.f1;
            At<f32>(frame, 0x20) = r15.f2;
            u64 v69 = At<u64>((void*)v68, 0x0);
            u64 v70 = At<u64>((void*)v69, 0x40);
            Floats3f r16 = ((Floats3f (*)(u64, u64, void*))v70)(v68, v67, (frame + 0x24));
            At<f32>(frame, 0xC) = r16.f0;
            At<f32>(frame, 0x10) = r16.f1;
            At<f32>(frame, 0x14) = r16.f2;
            Fn_710007787C(self, (frame + 0x18), (frame + 0xC));
            u32 v71 = self->mUnk658;
            if (v71 == 0) {
                u32 v72 = self->mUnk0C;
                u32 v73 = self->mUnkA0;
                At<u64>(frame, 0x18) = 0x100000000;
                At<u32>(frame, 0x20) = 0x2;
                u32 t123 = (u32)(v72 - 0x1u);
                u32 t124 = (u32)(v73 - 0x1u);
                self->mUnk0C = t123;
                u32 v74 = self->mUnk134;
                self->mUnkA0 = t124;
                u32 t125 = (u32)(v74 - 0x1u);
                self->mUnk134 = t125;
                Fn_71001ADE3C(self, (frame + 0x18));
                At<u64>(frame, 0x18) = 0x100000002;
                At<u32>(frame, 0x20) = 0x0;
                Fn_71001ADE3C(self, (frame + 0x18));
            }
            Floats3f r20 = Fn_71001AD2A0(a2, (frame + 0x24));
            At<f32>(frame, 0x18) = r20.f0;
            At<f32>(frame, 0x1C) = r20.f1;
            f32 v75 = At<f32>(frame, 0x24);
            f32 v76 = At<f32>(frame, 0x28);
            At<f32>(frame, 0x20) = r20.f2;
            f32 v77 = At<f32>(frame, 0x2C);
            u64 v78 = At<u64>(a3, 0x0);
            u64 v79 = At<u64>(a3, 0x8);
            f32 t126 = -(v76);
            f32 t127 = -(v75);
            f32 t128 = -(v77);
            At<f32>(frame, 0x0) = t127;
            At<f32>(frame, 0x4) = t126;
            At<f32>(frame, 0x8) = t128;
            u64 v80 = At<u64>((void*)v79, 0x0);
            u64 v81 = At<u64>((void*)v80, 0x40);
            Floats3f r21 = ((Floats3f (*)(u64, u64, void*, f32, f32, f32))v81)(v79, v78, (frame + 0x0), t127, t126, t128);
            At<f32>(frame, 0xC) = r21.f0;
            At<f32>(frame, 0x10) = r21.f1;
            At<f32>(frame, 0x14) = r21.f2;
            Fn_710007787C(self, (frame + 0x18), (frame + 0xC));
            m173 = 0x1;
        }
        m179 = m173;
    } else {
        f32 v82 = self->mUnk10;
        f32 v83 = self->mUnk14;
        f32 v84 = self->mUnk18;
        f32 v85 = self->mUnk1C;
        f32 t129 = v85 - v82;
        f32 v86 = self->mUnk20;
        f32 v87 = self->mUnk24;
        f32 t130 = v86 - v83;
        f32 v88 = self->mUnk28;
        f32 v89 = self->mUnk2C;
        f32 t131 = v88 - v82;
        f32 v90 = self->mUnk30;
        f32 v91 = self->mUnk34;
        f32 t132 = v89 - v83;
        f32 t133 = v91 - v82;
        f32 v92 = self->mUnk38;
        f32 v93 = self->mUnk3C;
        f32 t134 = v87 - v84;
        f32 t135 = v90 - v84;
        f32 t136 = v93 - v84;
        f32 t137 = v92 - v83;
        f32 t138 = -(t132 * t134);
        f32 t139 = __builtin_elementwise_fma(t130, t135, t138);
        f32 t140 = -(t135 * t129);
        f32 t141 = __builtin_elementwise_fma(t134, t131, t140);
        f32 t142 = -(t131 * t130);
        f32 t143 = __builtin_elementwise_fma(t129, t132, t142);
        f32 t144 = t141 * t137;
        f32 t145 = __builtin_elementwise_fma(t139, t133, t144);
        f32 t146 = __builtin_elementwise_fma(t143, t136, t145);
        if (t146 >= 0.0f) {
            At<u64>(frame, 0x24) = 0x100000000;
            At<u32>(frame, 0x2C) = 0x2;
        } else {
            At<u32>(frame, 0x2C) = 0x0;
            At<u64>(frame, 0x24) = 0x100000002;
        }
        Fn_Init77D40(self, (frame + 0x24), 0x1);
        f32 v94 = self->mUnk10;
        f32 v95 = self->mUnk14;
        f32 v96 = self->mUnk28;
        f32 v97 = self->mUnk2C;
        f32 v98 = self->mUnk30;
        f32 v99 = self->mUnk34;
        f32 t147 = v94 - v99;
        f32 v100 = self->mUnk18;
        f32 v101 = self->mUnk1C;
        f32 t148 = v101 - v99;
        f32 v102 = self->mUnk38;
        f32 v103 = self->mUnk3C;
        f32 t149 = v96 - v99;
        f32 v104 = self->mUnk20;
        f32 v105 = self->mUnk24;
        f32 t150 = v95 - v102;
        f32 t151 = v100 - v103;
        f32 t152 = v98 - v103;
        f32 t153 = v104 - v102;
        f32 t154 = v97 - v102;
        f32 t155 = v105 - v103;
        f32 t156 = -(t153 * t151);
        f32 t157 = __builtin_elementwise_fma(t150, t155, t156);
        f32 t158 = -(t155 * t147);
        f32 t159 = __builtin_elementwise_fma(t151, t148, t158);
        f32 t160 = -(t148 * t150);
        f32 t161 = __builtin_elementwise_fma(t147, t153, t160);
        f32 t162 = t159 * t154;
        f32 t163 = __builtin_elementwise_fma(t157, t149, t162);
        f32 t164 = __builtin_elementwise_fma(t161, t152, t163);
        u32 m176;
        if (t164 >= 0.0f) {
            At<u64>(frame, 0x24) = 0x3;
            m176 = 0x1;
        } else {
            At<u64>(frame, 0x24) = 0x1;
            m176 = 0x3;
        }
        At<u32>(frame, 0x2C) = m176;
        Fn_Init77D40(self, (frame + 0x24), 0x1);
        f32 v106 = self->mUnk28;
        f32 v107 = self->mUnk2C;
        f32 v108 = self->mUnk30;
        f32 v109 = self->mUnk34;
        f32 t165 = v109 - v106;
        f32 v110 = self->mUnk38;
        f32 v111 = self->mUnk3C;
        f32 t166 = v110 - v107;
        f32 v112 = self->mUnk10;
        f32 v113 = self->mUnk14;
        f32 t167 = v112 - v106;
        f32 v114 = self->mUnk18;
        f32 v115 = self->mUnk1C;
        f32 t168 = v113 - v107;
        f32 t169 = v115 - v106;
        f32 v116 = self->mUnk20;
        f32 v117 = self->mUnk24;
        f32 t170 = v111 - v108;
        f32 t171 = v114 - v108;
        f32 t172 = v117 - v108;
        f32 t173 = v116 - v107;
        f32 t174 = -(t168 * t170);
        f32 t175 = __builtin_elementwise_fma(t166, t171, t174);
        f32 t176 = -(t171 * t165);
        f32 t177 = __builtin_elementwise_fma(t170, t167, t176);
        f32 t178 = -(t167 * t166);
        f32 t179 = __builtin_elementwise_fma(t165, t168, t178);
        f32 t180 = t177 * t173;
        f32 t181 = __builtin_elementwise_fma(t175, t169, t180);
        f32 t182 = __builtin_elementwise_fma(t179, t172, t181);
        if (t182 >= 0.0f) {
            At<u32>(frame, 0x2C) = 0x0;
            At<u64>(frame, 0x24) = 0x300000002;
        } else {
            At<u64>(frame, 0x24) = 0x300000000;
            At<u32>(frame, 0x2C) = 0x2;
        }
        Fn_Init77D40(self, (frame + 0x24), 0x1);
        f32 v118 = self->mUnk28;
        f32 v119 = self->mUnk2C;
        f32 v120 = self->mUnk10;
        f32 v121 = self->mUnk14;
        f32 v122 = self->mUnk18;
        f32 v123 = self->mUnk1C;
        f32 t183 = v118 - v123;
        f32 v124 = self->mUnk30;
        f32 v125 = self->mUnk34;
        f32 t184 = v125 - v123;
        f32 v126 = self->mUnk20;
        f32 v127 = self->mUnk24;
        f32 t185 = v120 - v123;
        f32 v128 = self->mUnk38;
        f32 v129 = self->mUnk3C;
        f32 t186 = v119 - v126;
        f32 t187 = v124 - v127;
        f32 t188 = v122 - v127;
        f32 t189 = v128 - v126;
        f32 t190 = v121 - v126;
        f32 t191 = v129 - v127;
        f32 t192 = -(t189 * t187);
        f32 t193 = __builtin_elementwise_fma(t186, t191, t192);
        f32 t194 = -(t191 * t183);
        f32 t195 = __builtin_elementwise_fma(t187, t184, t194);
        f32 t196 = -(t184 * t186);
        f32 t197 = __builtin_elementwise_fma(t183, t189, t196);
        f32 t198 = t195 * t190;
        f32 t199 = __builtin_elementwise_fma(t193, t185, t198);
        f32 t200 = __builtin_elementwise_fma(t197, t188, t199);
        u32 m178;
        if (t200 >= 0.0f) {
            At<u64>(frame, 0x24) = 0x200000001;
            m178 = 0x3;
        } else {
            At<u64>(frame, 0x24) = 0x200000003;
            m178 = 0x1;
        }
        At<u32>(frame, 0x2C) = m178;
        Fn_Init77D40(self, (frame + 0x24), 0x1);
        u32 v130 = self->mUnk1D4;
        u32 t201 = (u32)((v130 == 0x4u) ? 1 : 0);
        m179 = t201;
    }
    return m179;
}
