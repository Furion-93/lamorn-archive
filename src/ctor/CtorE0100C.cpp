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
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
void Fn_710007787C(void*, void*, void*) __asm__("Fn_710007787C");
void Fn_71001ADE3C(void*, void*) __asm__("Fn_71001ADE3C");
void Fn_Init77D40(void*, void*, u64) __asm__("_Z9Init77D40P8Obj77D40Phm");
f32 Fn_Normalize(void*) __asm__("_Z9NormalizeP9AudioVec3");
void Fn_NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct ObjE0100C {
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

u32 Fn_7100E0100C(ObjE0100C* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_7100E0100C");

// 0x7100E0100C
u32 Fn_7100E0100C(ObjE0100C* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x34];
    u32 v0 = self->mUnk0C;
    u32 t0 = (u32)(v0 - 0x1u);
    if (t0 > 0x3u) {
        return 0x1;
    } else {
        u32 m163;
        switch (t0) {
        case 0:
            {
                u64 v1 = (u64)(s32)self->mUnk658;
                self->mUnk1D0 = 0x0;
                At<u64>(self, 0x1C8) = 0x3F800000;
                u64 t1 = (u64)((u64)((u64)self + 0x658) + (v1 << 2));
                At<u32>((void*)t1, 0x4) = 0x0;
                u32 v2 = self->mUnk658;
                u64 v3 = (u64)(s32)self->mUnk1D4;
                u32 t2 = (u32)(v2 + 0x1u);
                self->mUnk658 = t2;
                u64 t3 = (u64)((u64)((u64)self + 0x1D4) + (v3 << 5));
                u64 v4 = At<u64>(G_71013BFA88, 0);
                u32 v5 = At<u32>(G_71013BFA88, 0x8);
                At<u32>((void*)t3, 0x4) = 0x0;
                At<u64>((void*)t3, 0x14) = 0x0;
                At<u32>((void*)t3, 0x1C) = 0x0;
                At<u32>((void*)t3, 0x10) = v5;
                At<u64>((void*)t3, 0x8) = v4;
                At<u8>((void*)t3, 0x20) = 0x1;
                u32 v6 = self->mUnk1D4;
                u32 t4 = (u32)(v6 + 0x1u);
                self->mUnk1D4 = t4;
                m163 = 0x0;
            }
            break;
        case 1:
            {
                f32 v7 = self->mUnk10;
                f32 v8 = self->mUnk14;
                f32 v9 = self->mUnk18;
                f32 v10 = self->mUnk1C;
                f32 v11 = self->mUnk20;
                f32 v12 = self->mUnk24;
                f32 v13 = At<f32>(a1, 0x0);
                f32 v14 = At<f32>(a1, 0x4);
                f32 t5 = v7 - v10;
                f32 t6 = v8 - v11;
                f32 t7 = v9 - v12;
                f32 v15 = At<f32>(a1, 0x8);
                u64 v16 = At<u64>(G_71013BFA88, 0);
                At<u64>(frame, 0x18) = v16;
                f32 t8 = -(t6 * v15);
                f32 t9 = __builtin_elementwise_fma(v14, t7, t8);
                f32 t10 = -(t7 * v13);
                f32 t11 = __builtin_elementwise_fma(v15, t5, t10);
                f32 t12 = -(t5 * v14);
                f32 t13 = __builtin_elementwise_fma(v13, t6, t12);
                u32 v17 = At<u32>(G_71013BFA88, 0x8);
                At<u32>(frame, 0x20) = v17;
                f32 v18 = G_71013BEEAC;
                At<f32>(frame, 0x24) = t5;
                At<f32>(frame, 0x28) = t6;
                At<f32>(frame, 0x2C) = t7;
                f32 t14 = t11 * t11;
                f32 t15 = __builtin_elementwise_fma(t9, t9, t14);
                f32 t16 = __builtin_elementwise_fma(t13, t13, t15);
                f32 t17 = __builtin_fabsf(t16);
                f32 m151;
                if (!(t17 < v18)) {
                    f32 v19 = self->mUnk00;
                    f32 v20 = self->mUnk04;
                    f32 v21 = self->mUnk08;
                    f32 t18 = __builtin_fabsf(t5);
                    f32 t19 = v8 - v20;
                    f32 v22 = G_71013BEE0C;
                    f32 t20 = v7 - v19;
                    f32 t21 = v9 - v21;
                    At<f32>(frame, 0xC) = t20;
                    At<f32>(frame, 0x10) = t19;
                    At<f32>(frame, 0x14) = t21;
                    f32 m27;
                    f32 m26;
                    f32 m23;
                    f32 m22;
                    f32 m25;
                    f32 m24;
                    f32 m21;
                    f32 m20;
                    if (!(t18 < v22)) {
                        f32 r0 = Fn_Vec3Length((frame + 0xC));
                        f32 r1 = Fn_Vec3Length((frame + 0x24));
                        f32 t22 = r0 / r1;
                        f32 v23 = self->mUnk08;
                        f32 v24 = self->mUnk00;
                        f32 v25 = self->mUnk04;
                        f32 v26 = self->mUnk18;
                        f32 t23 = v26 - v23;
                        f32 t24 = 1.0f - t22;
                        f32 v27 = self->mUnk10;
                        f32 v28 = self->mUnk14;
                        f32 t25 = v28 - v25;
                        f32 t26 = v27 - v24;
                        m27 = t24;
                        m26 = t22;
                        m23 = v25;
                        m22 = v24;
                        m25 = t23;
                        m24 = v23;
                        m21 = t25;
                        m20 = t26;
                    } else {
                        f32 t27 = __builtin_fabsf(t6);
                        f32 m17;
                        f32 m16;
                        f32 m13;
                        f32 m12;
                        f32 m15;
                        f32 m14;
                        f32 m11;
                        f32 m10;
                        if (!(t27 < v22)) {
                            f32 r2 = Fn_Vec3Length((frame + 0xC));
                            f32 r3 = Fn_Vec3Length((frame + 0x24));
                            f32 t28 = r2 / r3;
                            f32 v29 = self->mUnk08;
                            f32 v30 = self->mUnk00;
                            f32 v31 = self->mUnk04;
                            f32 v32 = self->mUnk18;
                            f32 t29 = v32 - v29;
                            f32 t30 = 1.0f - t28;
                            f32 v33 = self->mUnk10;
                            f32 v34 = self->mUnk14;
                            f32 t31 = v34 - v31;
                            f32 t32 = v33 - v30;
                            m17 = t30;
                            m16 = t28;
                            m13 = v31;
                            m12 = v30;
                            m15 = t29;
                            m14 = v29;
                            m11 = t31;
                            m10 = t32;
                        } else {
                            f32 t33 = __builtin_fabsf(t7);
                            f32 m7;
                            f32 m6;
                            f32 m3;
                            f32 m2;
                            f32 m5;
                            f32 m4;
                            f32 m1;
                            f32 m0;
                            if (t33 < v22) {
                                m7 = 1.0f;
                                m6 = 0.0f;
                                m3 = v20;
                                m2 = v19;
                                m5 = t21;
                                m4 = v21;
                                m1 = t19;
                                m0 = t20;
                            } else {
                                f32 r4 = Fn_Vec3Length((frame + 0xC));
                                f32 r5 = Fn_Vec3Length((frame + 0x24));
                                f32 t34 = r4 / r5;
                                f32 v35 = self->mUnk08;
                                f32 v36 = self->mUnk00;
                                f32 v37 = self->mUnk04;
                                f32 v38 = self->mUnk18;
                                f32 t35 = v38 - v35;
                                f32 t36 = 1.0f - t34;
                                f32 v39 = self->mUnk10;
                                f32 v40 = self->mUnk14;
                                f32 t37 = v40 - v37;
                                f32 t38 = v39 - v36;
                                m7 = t36;
                                m6 = t34;
                                m3 = v37;
                                m2 = v36;
                                m5 = t35;
                                m4 = v35;
                                m1 = t37;
                                m0 = t38;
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
                    f32 t39 = v42 - m23;
                    f32 t40 = v41 - m22;
                    f32 v43 = At<f32>(a1, 0x8);
                    f32 t41 = -(t39 * m25);
                    f32 t42 = v43 - m24;
                    f32 t43 = -(t40 * m21);
                    At<f32>(frame, 0x0) = t40;
                    At<f32>(frame, 0x4) = t39;
                    f32 t44 = __builtin_elementwise_fma(m21, t42, t41);
                    f32 t45 = -(t42 * m20);
                    f32 t46 = __builtin_elementwise_fma(m25, t40, t45);
                    f32 t47 = __builtin_elementwise_fma(m20, t39, t43);
                    At<f32>(frame, 0x8) = t42;
                    f32 t48 = -(m21 * t47);
                    f32 t49 = __builtin_elementwise_fma(t46, m25, t48);
                    f32 t50 = -(m25 * t44);
                    f32 t51 = __builtin_elementwise_fma(t47, m20, t50);
                    f32 t52 = -(m20 * t46);
                    f32 t53 = __builtin_elementwise_fma(t44, m21, t52);
                    u32 t54 = __builtin_bit_cast(u32, t49);
                    At<f32>(frame, 0x18) = t49;
                    At<f32>(frame, 0x1C) = t51;
                    At<f32>(frame, 0x20) = t53;
                    if ((u32)(0x7F800000u & (u32)~t54) == 0) {
                        u32 t55 = __builtin_bit_cast(u32, t40);
                        if (!((u32)(0x7F800000u & (u32)~t55) == 0)) {
                            u32 t56 = __builtin_bit_cast(u32, t39);
                            u32 t57 = (u32)(t56 & 0x7F800000u);
                            if (!(t57 == 0x7F800000u)) {
                                u32 t58 = __builtin_bit_cast(u32, t42);
                                u32 t59 = (u32)(t58 & 0x7F800000u);
                                if (!(t59 == 0x7F800000u)) {
                                    f32 t60 = t39 * t39;
                                    f32 t61 = __builtin_elementwise_fma(t40, t40, t60);
                                    f32 v44 = G_71013BE960;
                                    f32 t62 = __builtin_elementwise_fma(t42, t42, t61);
                                    if (!(!(t62 >= v44))) {
                                        Floats3f r6 = Fn_Normalized((frame + 0x0));
                                        At<f32>(frame, 0x18) = r6.f0;
                                        At<f32>(frame, 0x1C) = r6.f1;
                                        At<f32>(frame, 0x20) = r6.f2;
                                    }
                                }
                            }
                        }
                    } else {
                        u32 t63 = __builtin_bit_cast(u32, t51);
                        if ((u32)(0x7F800000u & (u32)~t63) == 0) {
                            u32 t64 = __builtin_bit_cast(u32, t40);
                            if (!((u32)(0x7F800000u & (u32)~t64) == 0)) {
                                u32 t65 = __builtin_bit_cast(u32, t39);
                                u32 t66 = (u32)(t65 & 0x7F800000u);
                                if (!(t66 == 0x7F800000u)) {
                                    u32 t67 = __builtin_bit_cast(u32, t42);
                                    u32 t68 = (u32)(t67 & 0x7F800000u);
                                    if (!(t68 == 0x7F800000u)) {
                                        f32 t69 = t39 * t39;
                                        f32 t70 = __builtin_elementwise_fma(t40, t40, t69);
                                        f32 v45 = G_71013BE960;
                                        f32 t71 = __builtin_elementwise_fma(t42, t42, t70);
                                        if (!(!(t71 >= v45))) {
                                            Floats3f r7 = Fn_Normalized((frame + 0x0));
                                            At<f32>(frame, 0x18) = r7.f0;
                                            At<f32>(frame, 0x1C) = r7.f1;
                                            At<f32>(frame, 0x20) = r7.f2;
                                        }
                                    }
                                }
                            }
                        } else {
                            u32 t72 = __builtin_bit_cast(u32, t53);
                            u32 t73 = (u32)(t72 & 0x7F800000u);
                            if (t73 == 0x7F800000u) {
                                u32 t74 = __builtin_bit_cast(u32, t40);
                                if (!((u32)(0x7F800000u & (u32)~t74) == 0)) {
                                    u32 t75 = __builtin_bit_cast(u32, t39);
                                    u32 t76 = (u32)(t75 & 0x7F800000u);
                                    if (!(t76 == 0x7F800000u)) {
                                        u32 t77 = __builtin_bit_cast(u32, t42);
                                        u32 t78 = (u32)(t77 & 0x7F800000u);
                                        if (!(t78 == 0x7F800000u)) {
                                            f32 t79 = t39 * t39;
                                            f32 t80 = __builtin_elementwise_fma(t40, t40, t79);
                                            f32 v46 = G_71013BE960;
                                            f32 t81 = __builtin_elementwise_fma(t42, t42, t80);
                                            if (!(!(t81 >= v46))) {
                                                Floats3f r8 = Fn_Normalized((frame + 0x0));
                                                At<f32>(frame, 0x18) = r8.f0;
                                                At<f32>(frame, 0x1C) = r8.f1;
                                                At<f32>(frame, 0x20) = r8.f2;
                                            }
                                        }
                                    }
                                }
                            } else {
                                f32 t82 = t51 * t51;
                                f32 t83 = __builtin_elementwise_fma(t49, t49, t82);
                                f32 v47 = G_71013BE960;
                                f32 t84 = __builtin_elementwise_fma(t53, t53, t83);
                                if (t84 >= v47) {
                                    Fn_NormalizeInPlace66BAEC((frame + 0x18));
                                } else {
                                    u32 t85 = __builtin_bit_cast(u32, t40);
                                    if (!((u32)(0x7F800000u & (u32)~t85) == 0)) {
                                        u32 t86 = __builtin_bit_cast(u32, t39);
                                        u32 t87 = (u32)(t86 & 0x7F800000u);
                                        if (!(t87 == 0x7F800000u)) {
                                            u32 t88 = __builtin_bit_cast(u32, t42);
                                            u32 t89 = (u32)(t88 & 0x7F800000u);
                                            if (!(t89 == 0x7F800000u)) {
                                                f32 t90 = t39 * t39;
                                                f32 t91 = __builtin_elementwise_fma(t40, t40, t90);
                                                f32 v48 = G_71013BE960;
                                                f32 t92 = __builtin_elementwise_fma(t42, t42, t91);
                                                if (!(!(t92 >= v48))) {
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
                    f32 t93 = v11 - v50;
                    f32 v51 = self->mUnk08;
                    f32 t94 = v7 - v49;
                    f32 t95 = v8 - v50;
                    f32 t96 = v10 - v49;
                    f32 t97 = v9 - v51;
                    f32 t98 = v12 - v51;
                    f32 t99 = t93 * t93;
                    f32 t100 = t95 * t95;
                    f32 t101 = __builtin_elementwise_fma(t94, t94, t100);
                    f32 t102 = __builtin_elementwise_fma(t96, t96, t99);
                    f32 t103 = __builtin_elementwise_fma(t97, t97, t101);
                    f32 t104 = __builtin_elementwise_fma(t98, t98, t102);
                    if (!(t103 < t104)) {
                        self->mUnk1D0 = 0x0;
                        At<f32>(frame, 0x18) = t96;
                        At<f32>(frame, 0x1C) = t93;
                        At<u64>(self, 0x1C8) = 0x3F80000000000000;
                        At<f32>(frame, 0x20) = t98;
                    } else {
                        self->mUnk1D0 = 0x0;
                        At<f32>(frame, 0x18) = t94;
                        At<f32>(frame, 0x1C) = t95;
                        At<u64>(self, 0x1C8) = 0x3F800000;
                        At<f32>(frame, 0x20) = t97;
                    }
                    f32 r11 = Fn_Normalize((frame + 0x18));
                    m151 = r11;
                }
                u64 v52 = (u64)(s32)self->mUnk658;
                u64 t105 = (u64)((u64)((u64)self + 0x658) + (v52 << 2));
                At<u32>((void*)t105, 0x4) = 0x0;
                u32 v53 = self->mUnk658;
                u64 v54 = (u64)(s32)self->mUnk1D4;
                u32 t106 = (u32)(v53 + 0x1u);
                self->mUnk658 = t106;
                u64 t107 = (u64)((u64)((u64)self + 0x1D4) + (v54 << 5));
                u64 v55 = At<u64>(frame, 0x18);
                At<f32>((void*)t107, 0x4) = m151;
                At<u64>((void*)t107, 0x8) = v55;
                u32 v56 = At<u32>(frame, 0x20);
                At<u32>((void*)t107, 0x10) = v56;
                At<u64>((void*)t107, 0x14) = 0x100000000;
                At<u32>((void*)t107, 0x1C) = 0x1;
                At<u8>((void*)t107, 0x20) = 0x1;
                u32 v57 = self->mUnk1D4;
                u32 t108 = (u32)(v57 + 0x1u);
                self->mUnk1D4 = t108;
                m163 = 0x0;
            }
            break;
        case 2:
            {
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
                f32 t109 = v63 - v58;
                f32 t110 = v60 - v58;
                f32 v64 = self->mUnk20;
                f32 v65 = self->mUnk24;
                f32 t111 = v65 - v62;
                f32 t112 = v64 - v59;
                f32 t113 = v61 - v59;
                f32 v66 = self->mUnk30;
                f32 t114 = v66 - v62;
                f32 t115 = -(t113 * t111);
                f32 t116 = __builtin_elementwise_fma(t112, t114, t115);
                f32 t117 = -(t114 * t109);
                f32 t118 = __builtin_elementwise_fma(t111, t110, t117);
                f32 t119 = -(t110 * t112);
                f32 t120 = __builtin_elementwise_fma(t109, t113, t119);
                At<f32>(frame, 0x18) = t116;
                At<f32>(frame, 0x1C) = t118;
                At<f32>(frame, 0x20) = t120;
                Floats3f r14 = Fn_Normalized((frame + 0x18));
                At<f32>(frame, 0x24) = r14.f0;
                At<f32>(frame, 0x28) = r14.f1;
                f32 t121 = -(r14.f0);
                f32 t122 = -(r14.f1);
                At<f32>(frame, 0x2C) = r14.f2;
                f32 t123 = -(r14.f2);
                u64 v67 = At<u64>(a2, 0x0);
                u64 v68 = At<u64>(a2, 0x8);
                At<f32>(frame, 0xC) = t121;
                At<f32>(frame, 0x10) = t122;
                At<f32>(frame, 0x14) = t123;
                u64 v69 = At<u64>((void*)v68, 0x0);
                u64 v70 = At<u64>((void*)v69, 0x40);
                Floats3f r15 = ((Floats3f (*)(u64, u64, void*, f32, f32, f32))v70)(v68, v67, (frame + 0xC), t121, t122, t123);
                u64 v71 = At<u64>(a3, 0x0);
                u64 v72 = At<u64>(a3, 0x8);
                At<f32>(frame, 0x18) = r15.f0;
                At<f32>(frame, 0x1C) = r15.f1;
                At<f32>(frame, 0x20) = r15.f2;
                u64 v73 = At<u64>((void*)v72, 0x0);
                u64 v74 = At<u64>((void*)v73, 0x40);
                Floats3f r16 = ((Floats3f (*)(u64, u64, void*))v74)(v72, v71, (frame + 0x24));
                At<f32>(frame, 0xC) = r16.f0;
                At<f32>(frame, 0x10) = r16.f1;
                At<f32>(frame, 0x14) = r16.f2;
                Fn_710007787C(self, (frame + 0x18), (frame + 0xC));
                u32 v75 = self->mUnk658;
                if (!(v75 != 0)) {
                    u32 v76 = self->mUnk0C;
                    u32 v77 = self->mUnkA0;
                    At<u64>(frame, 0x18) = 0x100000000;
                    At<u32>(frame, 0x20) = 0x2;
                    u32 t124 = (u32)(v76 - 0x1u);
                    u32 t125 = (u32)(v77 - 0x1u);
                    self->mUnk0C = t124;
                    u32 v78 = self->mUnk134;
                    self->mUnkA0 = t125;
                    u32 t126 = (u32)(v78 - 0x1u);
                    self->mUnk134 = t126;
                    Fn_71001ADE3C(self, (frame + 0x18));
                    At<u64>(frame, 0x18) = 0x100000002;
                    At<u32>(frame, 0x20) = 0x0;
                    Fn_71001ADE3C(self, (frame + 0x18));
                }
                u64 v79 = At<u64>(a2, 0x0);
                u64 v80 = At<u64>(a2, 0x8);
                u64 v81 = At<u64>((void*)v80, 0x0);
                u64 v82 = At<u64>((void*)v81, 0x40);
                Floats3f r20 = ((Floats3f (*)(u64, u64, void*))v82)(v80, v79, (frame + 0x24));
                At<f32>(frame, 0x18) = r20.f0;
                At<f32>(frame, 0x1C) = r20.f1;
                f32 v83 = At<f32>(frame, 0x24);
                f32 v84 = At<f32>(frame, 0x28);
                At<f32>(frame, 0x20) = r20.f2;
                f32 v85 = At<f32>(frame, 0x2C);
                u64 v86 = At<u64>(a3, 0x0);
                u64 v87 = At<u64>(a3, 0x8);
                f32 t127 = -(v84);
                f32 t128 = -(v83);
                f32 t129 = -(v85);
                At<f32>(frame, 0x0) = t128;
                At<f32>(frame, 0x4) = t127;
                At<f32>(frame, 0x8) = t129;
                u64 v88 = At<u64>((void*)v87, 0x0);
                u64 v89 = At<u64>((void*)v88, 0x40);
                Floats3f r21 = ((Floats3f (*)(u64, u64, void*, f32, f32, f32))v89)(v87, v86, (frame + 0x0), t128, t127, t129);
                At<f32>(frame, 0xC) = r21.f0;
                At<f32>(frame, 0x10) = r21.f1;
                At<f32>(frame, 0x14) = r21.f2;
                Fn_710007787C(self, (frame + 0x18), (frame + 0xC));
                m163 = 0x1;
            }
            break;
        case 3:
            {
                f32 v90 = self->mUnk10;
                f32 v91 = self->mUnk14;
                f32 v92 = self->mUnk18;
                f32 v93 = self->mUnk1C;
                f32 t130 = v93 - v90;
                f32 v94 = self->mUnk20;
                f32 v95 = self->mUnk24;
                f32 t131 = v94 - v91;
                f32 v96 = self->mUnk28;
                f32 v97 = self->mUnk2C;
                f32 t132 = v96 - v90;
                f32 v98 = self->mUnk30;
                f32 v99 = self->mUnk34;
                f32 t133 = v97 - v91;
                f32 t134 = v99 - v90;
                f32 v100 = self->mUnk38;
                f32 v101 = self->mUnk3C;
                f32 t135 = v95 - v92;
                f32 t136 = v98 - v92;
                f32 t137 = v101 - v92;
                f32 t138 = v100 - v91;
                f32 t139 = -(t133 * t135);
                f32 t140 = __builtin_elementwise_fma(t131, t136, t139);
                f32 t141 = -(t136 * t130);
                f32 t142 = __builtin_elementwise_fma(t135, t132, t141);
                f32 t143 = -(t132 * t131);
                f32 t144 = __builtin_elementwise_fma(t130, t133, t143);
                [[gnu::nodebug]] f32 t145 = t142 * t138;
                f32 t146 = __builtin_elementwise_fma(t140, t134, t145);
                f32 t147 = __builtin_elementwise_fma(t144, t137, t146);
                if (t147 >= 0.0f) {
                    At<u64>(frame, 0x24) = 0x100000000;
                    At<u32>(frame, 0x2C) = 0x2;
                } else {
                    At<u32>(frame, 0x2C) = 0x0;
                    At<u64>(frame, 0x24) = 0x100000002;
                }
                Fn_Init77D40(self, (frame + 0x24), 0x1);
                f32 v102 = self->mUnk10;
                f32 v103 = self->mUnk14;
                f32 v104 = self->mUnk28;
                f32 v105 = self->mUnk2C;
                f32 v106 = self->mUnk30;
                f32 v107 = self->mUnk34;
                f32 t148 = v102 - v107;
                f32 v108 = self->mUnk18;
                f32 v109 = self->mUnk1C;
                f32 t149 = v109 - v107;
                f32 v110 = self->mUnk38;
                f32 v111 = self->mUnk3C;
                f32 t150 = v104 - v107;
                f32 v112 = self->mUnk20;
                f32 v113 = self->mUnk24;
                f32 t151 = v103 - v110;
                f32 t152 = v108 - v111;
                f32 t153 = v106 - v111;
                f32 t154 = v112 - v110;
                f32 t155 = v105 - v110;
                f32 t156 = v113 - v111;
                [[gnu::nodebug]] f32 t157 = -(t154 * t152);
                f32 t158 = __builtin_elementwise_fma(t151, t156, t157);
                [[gnu::nodebug]] f32 t159 = -(t156 * t148);
                f32 t160 = __builtin_elementwise_fma(t152, t149, t159);
                f32 t161 = -(t149 * t151);
                [[gnu::nodebug]] f32 t162 = __builtin_elementwise_fma(t148, t154, t161);
                [[gnu::nodebug]] f32 t163 = t160 * t155;
                [[gnu::nodebug]] f32 t164 = __builtin_elementwise_fma(t158, t150, t163);
                f32 t165 = __builtin_elementwise_fma(t162, t153, t164);
                u32 m160;
                if (t165 >= 0.0f) {
                    At<u64>(frame, 0x24) = 0x3;
                    m160 = 0x1;
                } else {
                    At<u64>(frame, 0x24) = 0x1;
                    m160 = 0x3;
                }
                At<u32>(frame, 0x2C) = m160;
                Fn_Init77D40(self, (frame + 0x24), 0x1);
                f32 v114 = self->mUnk28;
                f32 v115 = self->mUnk2C;
                f32 v116 = self->mUnk30;
                f32 v117 = self->mUnk34;
                f32 t166 = v117 - v114;
                f32 v118 = self->mUnk38;
                f32 v119 = self->mUnk3C;
                f32 t167 = v118 - v115;
                f32 v120 = self->mUnk10;
                f32 v121 = self->mUnk14;
                f32 t168 = v120 - v114;
                f32 v122 = self->mUnk18;
                f32 v123 = self->mUnk1C;
                f32 t169 = v121 - v115;
                f32 t170 = v123 - v114;
                f32 v124 = self->mUnk20;
                f32 v125 = self->mUnk24;
                f32 t171 = v119 - v116;
                f32 t172 = v122 - v116;
                f32 t173 = v125 - v116;
                f32 t174 = v124 - v115;
                [[gnu::nodebug]] f32 t175 = -(t169 * t171);
                [[gnu::nodebug]] f32 t176 = __builtin_elementwise_fma(t167, t172, t175);
                [[gnu::nodebug]] f32 t177 = -(t172 * t166);
                f32 t178 = __builtin_elementwise_fma(t171, t168, t177);
                f32 t179 = -(t168 * t167);
                f32 t180 = __builtin_elementwise_fma(t166, t169, t179);
                [[gnu::nodebug]] f32 t181 = t178 * t174;
                [[gnu::nodebug]] f32 t182 = __builtin_elementwise_fma(t176, t170, t181);
                [[gnu::nodebug]] f32 t183 = __builtin_elementwise_fma(t180, t173, t182);
                if (t183 >= 0.0f) {
                    At<u32>(frame, 0x2C) = 0x0;
                    At<u64>(frame, 0x24) = 0x300000002;
                } else {
                    At<u64>(frame, 0x24) = 0x300000000;
                    At<u32>(frame, 0x2C) = 0x2;
                }
                Fn_Init77D40(self, (frame + 0x24), 0x1);
                f32 v126 = self->mUnk28;
                f32 v127 = self->mUnk2C;
                f32 v128 = self->mUnk10;
                f32 v129 = self->mUnk14;
                f32 v130 = self->mUnk18;
                f32 v131 = self->mUnk1C;
                f32 t184 = v126 - v131;
                f32 v132 = self->mUnk30;
                f32 v133 = self->mUnk34;
                f32 t185 = v133 - v131;
                f32 v134 = self->mUnk20;
                f32 v135 = self->mUnk24;
                f32 t186 = v128 - v131;
                f32 v136 = self->mUnk38;
                f32 v137 = self->mUnk3C;
                f32 t187 = v127 - v134;
                f32 t188 = v132 - v135;
                f32 t189 = v130 - v135;
                f32 t190 = v136 - v134;
                f32 t191 = v129 - v134;
                f32 t192 = v137 - v135;
                f32 t193 = -(t190 * t188);
                f32 t194 = __builtin_elementwise_fma(t187, t192, t193);
                f32 t195 = -(t192 * t184);
                f32 t196 = __builtin_elementwise_fma(t188, t185, t195);
                f32 t197 = -(t185 * t187);
                f32 t198 = __builtin_elementwise_fma(t184, t190, t197);
                f32 t199 = t196 * t191;
                f32 t200 = __builtin_elementwise_fma(t194, t186, t199);
                f32 t201 = __builtin_elementwise_fma(t198, t189, t200);
                u32 m162;
                if (t201 >= 0.0f) {
                    At<u64>(frame, 0x24) = 0x200000001;
                    m162 = 0x3;
                } else {
                    At<u64>(frame, 0x24) = 0x200000003;
                    m162 = 0x1;
                }
                At<u32>(frame, 0x2C) = m162;
                Fn_Init77D40(self, (frame + 0x24), 0x1);
                u32 v138 = self->mUnk1D4;
                u32 t202 = (u32)((v138 == 0x4u) ? 1 : 0);
                m163 = t202;
            }
            break;
        }
        return m163;
    }
}
