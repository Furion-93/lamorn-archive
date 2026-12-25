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
void Fn_71001ADE3C(void*, void*) __asm__("Fn_71001ADE3C");
void Fn_Init77D40(void*, void*, u64) __asm__("_Z9Init77D40P8Obj77D40Phm");
f32 Fn_Normalize(void*) __asm__("_Z9NormalizeP9AudioVec3");
void Fn_NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj854788 {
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

u32 Fn_7100854788(Obj854788* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_7100854788");

// 0x7100854788
u32 Fn_7100854788(Obj854788* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x34];
    u32 v0 = self->mUnk0C;
    u32 t0 = (u32)(v0 - 0x1u);
    if (t0 > 0x3u) {
        return 0x1;
    } else {
        u32 m163;
        switch (t0) {
        case 2:
            {
                At<u64>(frame, 0x24) = 0x100000000;
                At<u32>(frame, 0x2C) = 0x2;
                Fn_71001ADE3C(self, (frame + 0x24));
                At<u32>(frame, 0x2C) = 0x0;
                At<u64>(frame, 0x24) = 0x100000002;
                Fn_71001ADE3C(self, (frame + 0x24));
                f32 v1 = self->mUnk10;
                f32 v2 = self->mUnk14;
                f32 v3 = self->mUnk28;
                f32 v4 = self->mUnk2C;
                f32 v5 = self->mUnk18;
                f32 v6 = self->mUnk1C;
                f32 t1 = v6 - v1;
                f32 t2 = v3 - v1;
                f32 v7 = self->mUnk20;
                f32 v8 = self->mUnk24;
                f32 t3 = v8 - v5;
                f32 t4 = v7 - v2;
                f32 t5 = v4 - v2;
                f32 v9 = self->mUnk30;
                f32 t6 = v9 - v5;
                f32 t7 = -(t5 * t3);
                f32 t8 = __builtin_elementwise_fma(t4, t6, t7);
                f32 t9 = -(t6 * t1);
                f32 t10 = __builtin_elementwise_fma(t3, t2, t9);
                f32 t11 = -(t2 * t4);
                f32 t12 = __builtin_elementwise_fma(t1, t5, t11);
                At<f32>(frame, 0x18) = t8;
                At<f32>(frame, 0x1C) = t10;
                At<f32>(frame, 0x20) = t12;
                Floats3f r2 = Fn_Normalized((frame + 0x18));
                At<f32>(frame, 0x24) = r2.f0;
                At<f32>(frame, 0x28) = r2.f1;
                f32 t13 = -(r2.f0);
                f32 t14 = -(r2.f1);
                At<f32>(frame, 0x2C) = r2.f2;
                f32 t15 = -(r2.f2);
                u64 v10 = At<u64>(a2, 0x0);
                u64 v11 = At<u64>(a2, 0x8);
                At<f32>(frame, 0xC) = t13;
                At<f32>(frame, 0x10) = t14;
                At<f32>(frame, 0x14) = t15;
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x40);
                Floats3f r3 = ((Floats3f (*)(u64, u64, void*, f32, f32, f32))v13)(v11, v10, (frame + 0xC), t13, t14, t15);
                u64 v14 = At<u64>(a3, 0x0);
                u64 v15 = At<u64>(a3, 0x8);
                At<f32>(frame, 0x18) = r3.f0;
                At<f32>(frame, 0x1C) = r3.f1;
                At<f32>(frame, 0x20) = r3.f2;
                u64 v16 = At<u64>((void*)v15, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x40);
                Floats3f r4 = ((Floats3f (*)(u64, u64, void*))v17)(v15, v14, (frame + 0x24));
                At<f32>(frame, 0xC) = r4.f0;
                At<f32>(frame, 0x10) = r4.f1;
                At<f32>(frame, 0x14) = r4.f2;
                Fn_710007787C(self, (frame + 0x18), (frame + 0xC));
                u32 v18 = self->mUnk658;
                if (!(v18 != 0)) {
                    u32 v19 = self->mUnk0C;
                    u32 v20 = self->mUnkA0;
                    At<u64>(frame, 0x18) = 0x100000000;
                    At<u32>(frame, 0x20) = 0x2;
                    u32 t16 = (u32)(v19 - 0x1u);
                    u32 t17 = (u32)(v20 - 0x1u);
                    self->mUnk0C = t16;
                    u32 v21 = self->mUnk134;
                    self->mUnkA0 = t17;
                    u32 t18 = (u32)(v21 - 0x1u);
                    self->mUnk134 = t18;
                    Fn_71001ADE3C(self, (frame + 0x18));
                    At<u64>(frame, 0x18) = 0x100000002;
                    At<u32>(frame, 0x20) = 0x0;
                    Fn_71001ADE3C(self, (frame + 0x18));
                }
                u64 v22 = At<u64>(a2, 0x0);
                u64 v23 = At<u64>(a2, 0x8);
                u64 v24 = At<u64>((void*)v23, 0x0);
                u64 v25 = At<u64>((void*)v24, 0x40);
                Floats3f r8 = ((Floats3f (*)(u64, u64, void*))v25)(v23, v22, (frame + 0x24));
                At<f32>(frame, 0x18) = r8.f0;
                At<f32>(frame, 0x1C) = r8.f1;
                f32 v26 = At<f32>(frame, 0x24);
                f32 v27 = At<f32>(frame, 0x28);
                At<f32>(frame, 0x20) = r8.f2;
                f32 v28 = At<f32>(frame, 0x2C);
                u64 v29 = At<u64>(a3, 0x0);
                u64 v30 = At<u64>(a3, 0x8);
                f32 t19 = -(v27);
                f32 t20 = -(v26);
                f32 t21 = -(v28);
                At<f32>(frame, 0x0) = t20;
                At<f32>(frame, 0x4) = t19;
                At<f32>(frame, 0x8) = t21;
                u64 v31 = At<u64>((void*)v30, 0x0);
                u64 v32 = At<u64>((void*)v31, 0x40);
                Floats3f r9 = ((Floats3f (*)(u64, u64, void*, f32, f32, f32))v32)(v30, v29, (frame + 0x0), t20, t19, t21);
                At<f32>(frame, 0xC) = r9.f0;
                At<f32>(frame, 0x10) = r9.f1;
                At<f32>(frame, 0x14) = r9.f2;
                Fn_710007787C(self, (frame + 0x18), (frame + 0xC));
                m163 = 0x1;
            }
            break;
        case 0:
            {
                u64 v33 = (u64)(s32)self->mUnk658;
                self->mUnk1D0 = 0x0;
                At<u64>(self, 0x1C8) = 0x3F800000;
                u64 t22 = (u64)((u64)((u64)self + 0x658) + (v33 << 2));
                At<u32>((void*)t22, 0x4) = 0x0;
                u32 v34 = self->mUnk658;
                u64 v35 = (u64)(s32)self->mUnk1D4;
                u32 t23 = (u32)(v34 + 0x1u);
                self->mUnk658 = t23;
                u64 t24 = (u64)((u64)((u64)self + 0x1D4) + (v35 << 5));
                u64 v36 = G_71013BFA88;
                u32 v37 = G_71013BFA90;
                At<u32>((void*)t24, 0x4) = 0x0;
                At<u64>((void*)t24, 0x14) = 0x0;
                At<u32>((void*)t24, 0x1C) = 0x0;
                At<u32>((void*)t24, 0x10) = v37;
                At<u64>((void*)t24, 0x8) = v36;
                At<u8>((void*)t24, 0x20) = 0x1;
                u32 v38 = self->mUnk1D4;
                u32 t25 = (u32)(v38 + 0x1u);
                self->mUnk1D4 = t25;
                m163 = 0x0;
            }
            break;
        case 1:
            {
                f32 v39 = self->mUnk10;
                f32 v40 = self->mUnk14;
                f32 v41 = self->mUnk18;
                f32 v42 = self->mUnk1C;
                f32 v43 = self->mUnk20;
                f32 v44 = self->mUnk24;
                f32 v45 = At<f32>(a1, 0x0);
                f32 v46 = At<f32>(a1, 0x4);
                f32 t26 = v39 - v42;
                f32 t27 = v40 - v43;
                f32 t28 = v41 - v44;
                f32 v47 = At<f32>(a1, 0x8);
                u64 v48 = G_71013BFA88;
                At<u64>(frame, 0x18) = v48;
                f32 t29 = -(t27 * v47);
                f32 t30 = __builtin_elementwise_fma(v46, t28, t29);
                f32 t31 = -(t28 * v45);
                f32 t32 = __builtin_elementwise_fma(v47, t26, t31);
                f32 t33 = -(t26 * v46);
                f32 t34 = __builtin_elementwise_fma(v45, t27, t33);
                u32 v49 = G_71013BFA90;
                At<u32>(frame, 0x20) = v49;
                f32 v50 = G_71013BEEAC;
                At<f32>(frame, 0x24) = t26;
                At<f32>(frame, 0x28) = t27;
                At<f32>(frame, 0x2C) = t28;
                f32 t35 = t32 * t32;
                f32 t36 = __builtin_elementwise_fma(t30, t30, t35);
                f32 t37 = __builtin_elementwise_fma(t34, t34, t36);
                f32 t38 = __builtin_fabsf(t37);
                f32 m153;
                if (!(t38 < v50)) {
                    f32 v51 = self->mUnk00;
                    f32 v52 = self->mUnk04;
                    f32 v53 = self->mUnk08;
                    f32 t39 = __builtin_fabsf(t26);
                    f32 t40 = v40 - v52;
                    f32 v54 = G_71013BEE0C;
                    f32 t41 = v39 - v51;
                    f32 t42 = v41 - v53;
                    At<f32>(frame, 0xC) = t41;
                    At<f32>(frame, 0x10) = t40;
                    At<f32>(frame, 0x14) = t42;
                    f32 m29;
                    f32 m28;
                    f32 m25;
                    f32 m24;
                    f32 m27;
                    f32 m26;
                    f32 m23;
                    f32 m22;
                    if (!(t39 < v54)) {
                        f32 r11 = Fn_Vec3Length((frame + 0xC));
                        f32 r12 = Fn_Vec3Length((frame + 0x24));
                        f32 t43 = r11 / r12;
                        f32 v55 = self->mUnk08;
                        f32 v56 = self->mUnk00;
                        f32 v57 = self->mUnk04;
                        f32 v58 = self->mUnk18;
                        f32 t44 = v58 - v55;
                        f32 t45 = 1.0f - t43;
                        f32 v59 = self->mUnk10;
                        f32 v60 = self->mUnk14;
                        f32 t46 = v60 - v57;
                        f32 t47 = v59 - v56;
                        m29 = t45;
                        m28 = t43;
                        m25 = v57;
                        m24 = v56;
                        m27 = t44;
                        m26 = v55;
                        m23 = t46;
                        m22 = t47;
                    } else {
                        f32 t48 = __builtin_fabsf(t27);
                        f32 m19;
                        f32 m18;
                        f32 m15;
                        f32 m14;
                        f32 m17;
                        f32 m16;
                        f32 m13;
                        f32 m12;
                        if (!(t48 < v54)) {
                            f32 r13 = Fn_Vec3Length((frame + 0xC));
                            f32 r14 = Fn_Vec3Length((frame + 0x24));
                            f32 t49 = r13 / r14;
                            f32 v61 = self->mUnk08;
                            f32 v62 = self->mUnk00;
                            f32 v63 = self->mUnk04;
                            f32 v64 = self->mUnk18;
                            f32 t50 = v64 - v61;
                            f32 t51 = 1.0f - t49;
                            f32 v65 = self->mUnk10;
                            f32 v66 = self->mUnk14;
                            f32 t52 = v66 - v63;
                            f32 t53 = v65 - v62;
                            m19 = t51;
                            m18 = t49;
                            m15 = v63;
                            m14 = v62;
                            m17 = t50;
                            m16 = v61;
                            m13 = t52;
                            m12 = t53;
                        } else {
                            f32 t54 = __builtin_fabsf(t28);
                            f32 m9;
                            f32 m8;
                            f32 m5;
                            f32 m4;
                            f32 m7;
                            f32 m6;
                            f32 m3;
                            f32 m2;
                            if (t54 < v54) {
                                m9 = 1.0f;
                                m8 = 0.0f;
                                m5 = v52;
                                m4 = v51;
                                m7 = t42;
                                m6 = v53;
                                m3 = t40;
                                m2 = t41;
                            } else {
                                f32 r15 = Fn_Vec3Length((frame + 0xC));
                                f32 r16 = Fn_Vec3Length((frame + 0x24));
                                f32 t55 = r15 / r16;
                                f32 v67 = self->mUnk08;
                                f32 v68 = self->mUnk00;
                                f32 v69 = self->mUnk04;
                                f32 v70 = self->mUnk18;
                                f32 t56 = v70 - v67;
                                f32 t57 = 1.0f - t55;
                                f32 v71 = self->mUnk10;
                                f32 v72 = self->mUnk14;
                                f32 t58 = v72 - v69;
                                f32 t59 = v71 - v68;
                                m9 = t57;
                                m8 = t55;
                                m5 = v69;
                                m4 = v68;
                                m7 = t56;
                                m6 = v67;
                                m3 = t58;
                                m2 = t59;
                            }
                            m19 = m9;
                            m18 = m8;
                            m15 = m5;
                            m14 = m4;
                            m17 = m7;
                            m16 = m6;
                            m13 = m3;
                            m12 = m2;
                        }
                        m29 = m19;
                        m28 = m18;
                        m25 = m15;
                        m24 = m14;
                        m27 = m17;
                        m26 = m16;
                        m23 = m13;
                        m22 = m12;
                    }
                    At<f32>(self, 0x1C8) = m29;
                    At<f32>(self, 0x1CC) = m28;
                    self->mUnk1D0 = 0x0;
                    f32 v73 = At<f32>(a1, 0x0);
                    f32 v74 = At<f32>(a1, 0x4);
                    f32 t60 = v74 - m25;
                    f32 t61 = v73 - m24;
                    f32 v75 = At<f32>(a1, 0x8);
                    f32 t62 = -(t60 * m27);
                    f32 t63 = v75 - m26;
                    f32 t64 = -(t61 * m23);
                    At<f32>(frame, 0x0) = t61;
                    At<f32>(frame, 0x4) = t60;
                    f32 t65 = __builtin_elementwise_fma(m23, t63, t62);
                    f32 t66 = -(t63 * m22);
                    f32 t67 = __builtin_elementwise_fma(m27, t61, t66);
                    f32 t68 = __builtin_elementwise_fma(m22, t60, t64);
                    At<f32>(frame, 0x8) = t63;
                    f32 t69 = -(m23 * t68);
                    f32 t70 = __builtin_elementwise_fma(t67, m27, t69);
                    f32 t71 = -(m27 * t65);
                    f32 t72 = __builtin_elementwise_fma(t68, m22, t71);
                    f32 t73 = -(m22 * t67);
                    f32 t74 = __builtin_elementwise_fma(t65, m23, t73);
                    u32 t75 = __builtin_bit_cast(u32, t70);
                    At<f32>(frame, 0x18) = t70;
                    At<f32>(frame, 0x1C) = t72;
                    At<f32>(frame, 0x20) = t74;
                    if ((u32)(0x7F800000u & (u32)~t75) == 0) {
                        u32 t76 = __builtin_bit_cast(u32, t61);
                        if (!((u32)(0x7F800000u & (u32)~t76) == 0)) {
                            u32 t77 = __builtin_bit_cast(u32, t60);
                            u32 t78 = (u32)(t77 & 0x7F800000u);
                            if (!(t78 == 0x7F800000u)) {
                                u32 t79 = __builtin_bit_cast(u32, t63);
                                u32 t80 = (u32)(t79 & 0x7F800000u);
                                if (!(t80 == 0x7F800000u)) {
                                    f32 t81 = t60 * t60;
                                    f32 t82 = __builtin_elementwise_fma(t61, t61, t81);
                                    f32 v76 = G_71013BE960;
                                    f32 t83 = __builtin_elementwise_fma(t63, t63, t82);
                                    if (!(!(t83 >= v76))) {
                                        Floats3f r17 = Fn_Normalized((frame + 0x0));
                                        At<f32>(frame, 0x18) = r17.f0;
                                        At<f32>(frame, 0x1C) = r17.f1;
                                        At<f32>(frame, 0x20) = r17.f2;
                                    }
                                }
                            }
                        }
                    } else {
                        u32 t84 = __builtin_bit_cast(u32, t72);
                        if ((u32)(0x7F800000u & (u32)~t84) == 0) {
                            u32 t85 = __builtin_bit_cast(u32, t61);
                            if (!((u32)(0x7F800000u & (u32)~t85) == 0)) {
                                u32 t86 = __builtin_bit_cast(u32, t60);
                                u32 t87 = (u32)(t86 & 0x7F800000u);
                                if (!(t87 == 0x7F800000u)) {
                                    u32 t88 = __builtin_bit_cast(u32, t63);
                                    u32 t89 = (u32)(t88 & 0x7F800000u);
                                    if (!(t89 == 0x7F800000u)) {
                                        f32 t90 = t60 * t60;
                                        f32 t91 = __builtin_elementwise_fma(t61, t61, t90);
                                        f32 v77 = G_71013BE960;
                                        f32 t92 = __builtin_elementwise_fma(t63, t63, t91);
                                        if (!(!(t92 >= v77))) {
                                            Floats3f r18 = Fn_Normalized((frame + 0x0));
                                            At<f32>(frame, 0x18) = r18.f0;
                                            At<f32>(frame, 0x1C) = r18.f1;
                                            At<f32>(frame, 0x20) = r18.f2;
                                        }
                                    }
                                }
                            }
                        } else {
                            u32 t93 = __builtin_bit_cast(u32, t74);
                            u32 t94 = (u32)(t93 & 0x7F800000u);
                            if (t94 == 0x7F800000u) {
                                u32 t95 = __builtin_bit_cast(u32, t61);
                                if (!((u32)(0x7F800000u & (u32)~t95) == 0)) {
                                    u32 t96 = __builtin_bit_cast(u32, t60);
                                    u32 t97 = (u32)(t96 & 0x7F800000u);
                                    if (!(t97 == 0x7F800000u)) {
                                        u32 t98 = __builtin_bit_cast(u32, t63);
                                        u32 t99 = (u32)(t98 & 0x7F800000u);
                                        if (!(t99 == 0x7F800000u)) {
                                            f32 t100 = t60 * t60;
                                            f32 t101 = __builtin_elementwise_fma(t61, t61, t100);
                                            f32 v78 = G_71013BE960;
                                            f32 t102 = __builtin_elementwise_fma(t63, t63, t101);
                                            if (!(!(t102 >= v78))) {
                                                Floats3f r19 = Fn_Normalized((frame + 0x0));
                                                At<f32>(frame, 0x18) = r19.f0;
                                                At<f32>(frame, 0x1C) = r19.f1;
                                                At<f32>(frame, 0x20) = r19.f2;
                                            }
                                        }
                                    }
                                }
                            } else {
                                f32 t103 = t72 * t72;
                                f32 t104 = __builtin_elementwise_fma(t70, t70, t103);
                                f32 v79 = G_71013BE960;
                                f32 t105 = __builtin_elementwise_fma(t74, t74, t104);
                                if (t105 >= v79) {
                                    Fn_NormalizeInPlace66BAEC((frame + 0x18));
                                } else {
                                    u32 t106 = __builtin_bit_cast(u32, t61);
                                    if (!((u32)(0x7F800000u & (u32)~t106) == 0)) {
                                        u32 t107 = __builtin_bit_cast(u32, t60);
                                        u32 t108 = (u32)(t107 & 0x7F800000u);
                                        if (!(t108 == 0x7F800000u)) {
                                            u32 t109 = __builtin_bit_cast(u32, t63);
                                            u32 t110 = (u32)(t109 & 0x7F800000u);
                                            if (!(t110 == 0x7F800000u)) {
                                                f32 t111 = t60 * t60;
                                                f32 t112 = __builtin_elementwise_fma(t61, t61, t111);
                                                f32 v80 = G_71013BE960;
                                                f32 t113 = __builtin_elementwise_fma(t63, t63, t112);
                                                if (!(!(t113 >= v80))) {
                                                    Floats3f r21 = Fn_Normalized((frame + 0x0));
                                                    At<f32>(frame, 0x18) = r21.f0;
                                                    At<f32>(frame, 0x1C) = r21.f1;
                                                    At<f32>(frame, 0x20) = r21.f2;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    m153 = 0.0f;
                } else {
                    f32 v81 = self->mUnk00;
                    f32 v82 = self->mUnk04;
                    f32 t114 = v43 - v82;
                    f32 v83 = self->mUnk08;
                    f32 t115 = v39 - v81;
                    f32 t116 = v40 - v82;
                    f32 t117 = v42 - v81;
                    f32 t118 = v41 - v83;
                    f32 t119 = v44 - v83;
                    f32 t120 = t114 * t114;
                    f32 t121 = t116 * t116;
                    f32 t122 = __builtin_elementwise_fma(t115, t115, t121);
                    f32 t123 = __builtin_elementwise_fma(t117, t117, t120);
                    f32 t124 = __builtin_elementwise_fma(t118, t118, t122);
                    f32 t125 = __builtin_elementwise_fma(t119, t119, t123);
                    if (!(t124 < t125)) {
                        self->mUnk1D0 = 0x0;
                        At<f32>(frame, 0x18) = t117;
                        At<f32>(frame, 0x1C) = t114;
                        At<u64>(self, 0x1C8) = 0x3F80000000000000;
                        At<f32>(frame, 0x20) = t119;
                    } else {
                        self->mUnk1D0 = 0x0;
                        At<f32>(frame, 0x18) = t115;
                        At<f32>(frame, 0x1C) = t116;
                        At<u64>(self, 0x1C8) = 0x3F800000;
                        At<f32>(frame, 0x20) = t118;
                    }
                    f32 r22 = Fn_Normalize((frame + 0x18));
                    m153 = r22;
                }
                u64 v84 = (u64)(s32)self->mUnk658;
                u64 t126 = (u64)((u64)((u64)self + 0x658) + (v84 << 2));
                At<u32>((void*)t126, 0x4) = 0x0;
                u32 v85 = self->mUnk658;
                u64 v86 = (u64)(s32)self->mUnk1D4;
                u32 t127 = (u32)(v85 + 0x1u);
                self->mUnk658 = t127;
                u64 t128 = (u64)((u64)((u64)self + 0x1D4) + (v86 << 5));
                u64 v87 = At<u64>(frame, 0x18);
                At<f32>((void*)t128, 0x4) = m153;
                At<u64>((void*)t128, 0x8) = v87;
                u32 v88 = At<u32>(frame, 0x20);
                At<u32>((void*)t128, 0x10) = v88;
                At<u64>((void*)t128, 0x14) = 0x100000000;
                At<u32>((void*)t128, 0x1C) = 0x1;
                At<u8>((void*)t128, 0x20) = 0x1;
                u32 v89 = self->mUnk1D4;
                u32 t129 = (u32)(v89 + 0x1u);
                self->mUnk1D4 = t129;
                m163 = 0x0;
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
                f32 t157 = -(t154 * t152);
                f32 t158 = __builtin_elementwise_fma(t151, t156, t157);
                f32 t159 = -(t156 * t148);
                f32 t160 = __builtin_elementwise_fma(t152, t149, t159);
                f32 t161 = -(t149 * t151);
                f32 t162 = __builtin_elementwise_fma(t148, t154, t161);
                f32 t163 = t160 * t155;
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
                f32 t177 = -(t172 * t166);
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
