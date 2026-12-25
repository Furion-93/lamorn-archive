// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
Floats3f Fn_710009BEF8(void*, f32) __asm__("Fn_710009BEF8");
Floats4f Fn_71003C5CD0(void*, f32) __asm__("Fn_71003C5CD0");
u64 Fn_710080C06C(void*, void*) __asm__("Fn_710080C06C");
u64 Fn_7100B0929C(void*, u64, void*, void*) __asm__("Fn_7100B0929C");
u64 Fn_7100B096DC(void*, u64, void*, void*) __asm__("Fn_7100B096DC");
u64 Fn_7100B97A0C(void*, u64, void*, u64) __asm__("Fn_7100B97A0C");
u64 Fn_7100D2FC88(void*, u64, void*, void*, void*) __asm__("Fn_7100D2FC88");
u64 Fn_710136E178(void*, u64, void*) __asm__("Fn_710136E178");
bool Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 Fn_FindKind7AA90231(u64, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
f32 Fn_Get136F040(void*, void*) __asm__("_Z10Get136F040P10Obj136F040Ph");
Floats3f Fn_Get7D18E4(u64, u64, void*, void*, void*) __asm__("_Z9Get7D18E4P9Obj7D18E4mmPhm");
void Fn_NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u64 Fn_Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct ObjB08D64 {
    u8 mPad0[0x18];
    u8 mUnk18;  // 0x18
    u8 mPad19[0x27];
    u64 mUnk40;  // 0x40
    f32 mUnk48;  // 0x48
    u8 mUnk4C;  // 0x4C
    u8 mPad4D[0x3];
    u32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    u8 mPad5C[0xC];
    u8 mUnk68;  // 0x68
    u8 mPad69[0x37];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x58];
    f32 mUnk108;  // 0x108
    u8 mPad10C[0x34];
    f32 mUnk140;  // 0x140
    f32 mUnk144;  // 0x144
    f32 mUnk148;  // 0x148
    f32 mUnk14C;  // 0x14C
};

u64 GetB08D64(ObjB08D64* self, u64 a1, u8* a2, u8* a3, f32 f0);

// 0x7100B08D64
u64 GetB08D64(ObjB08D64* self, u64 a1, u8* a2, u8* a3, f32 f0) {
    alignas(16) u8 frame[0x60];
    u32 v0 = self->mUnk50;
    u64 m64;
    if (v0 == 0x2u) {
        u32 v1 = (u32)self->mUnk4C;
        if (((v1 >> 1) & 1) == 0) {
            goto tail1;
        } else {
            goto tail0;
        }
        tail1:;
        {
            self->mUnk50 = 0x0;
        }
    } else {
        if (v0 != 0x1u) {
            goto tail0;
        }
        u32 v2 = (u32)self->mUnk4C;
        if (((v2 >> 0) & 1) != 0) {
            goto tail0;
        } else {
            goto tail4;
        }
        tail4:;
        {
            self->mUnk50 = 0x0;
        }
    }
    m64 = (u64)(u64)self;
    goto tail6;
    tail0:;
    {
        f32 v3 = At<f32>(a3, 0x50);
        f32 v4 = At<f32>(a3, 0x54);
        f32 v5 = At<f32>(a3, 0x60);
        f32 v6 = At<f32>(a3, 0x64);
        f32 v7 = At<f32>(a3, 0x70);
        f32 v8 = At<f32>(a3, 0x74);
        u64 v9 = At<u64>(G_71013BFD50, 0);
        f32 t0 = v4 + v3;
        f32 t1 = v6 + v5;
        f32 t2 = v8 + v7;
        u32 v10 = At<u32>(G_71013BFD50, 0x8);
        u32 v11 = At<u32>(a3, 0x0);
        At<u64>(frame, 0x38) = v9;
        At<u32>(frame, 0x40) = v10;
        At<f32>(frame, 0x48) = t0;
        At<f32>(frame, 0x4C) = t1;
        At<f32>(frame, 0x50) = t2;
        u64 r0 = Fn_FindKind7AA90231(a1, (u64)v11);
        f32 m2;
        f32 m3;
        if (r0 == 0) {
            m2 = t0;
            m3 = t2;
        } else {
            u64 v12 = At<u64>((void*)r0, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x88);
            Floats3f r1 = ((Floats3f (*)(u64, u64, void*))v13)(r0, a1, a2);
            u64 v14 = At<u64>((void*)r0, 0x0);
            At<f32>(frame, 0x48) = r1.f0;
            At<f32>(frame, 0x4C) = r1.f1;
            At<f32>(frame, 0x50) = r1.f2;
            u64 v15 = At<u64>((void*)v14, 0xC8);
            u64 r2 = ((u64 (*)(u64))v15)(r0);
            u64 v16 = At<u64>((void*)r2, 0xD0);
            At<u64>(frame, 0x38) = v16;
            u32 v17 = At<u32>((void*)r2, 0xD8);
            At<u32>(frame, 0x40) = v17;
            m2 = r1.f0;
            m3 = r1.f2;
        }
        u32 v18 = self->mUnkA0;
        u64 m7;
        if (v18 == 0) {
            m7 = (u64)(u64)G_71013BFA7C;
        } else {
            u32 v19 = (u32)self->mUnk68;
            u32 m6;
            if (((v19 >> 0) & 1) == 0) {
                u32 t3 = (u32)(v18 - 0x1u);
                u32 t4 = (u32)((t3 < 0x2u) ? t3 : 0x2u);
                m6 = t4;
            } else {
                u32 t5 = (u32)(v18 == 0 ? 0 : 0x2u / v18);
                u32 t6 = (u32)(0x2u - t5 * v18);
                m6 = t6;
            }
            u64 v20 = self->mUnkA8;
            u64 t7 = (u64)(v20 + (u64)(u64)(u32)m6 * (u64)(u64)(u32)0xCu);
            m7 = t7;
        }
        f32 v21 = At<f32>((void*)m7, 0x0);
        At<u32>(frame, 0x2C) = 0x0;
        f32 v22 = At<f32>((void*)m7, 0x8);
        f32 t8 = m2 - v21;
        At<f32>(frame, 0x28) = t8;
        f32 t9 = m3 - v22;
        At<f32>(frame, 0x30) = t9;
        bool r3 = Fn_CanNormalizeVec((frame + 0x28));
        if (!r3) {
            u64 v23 = At<u64>(frame, 0x38);
            At<u64>(frame, 0x28) = v23;
            u32 v24 = At<u32>(frame, 0x40);
            At<u32>(frame, 0x30) = v24;
        } else {
            Fn_NormalizeInPlace66BAEC((frame + 0x28));
        }
        u32 v25 = self->mUnkA0;
        u64 m11;
        if (v25 == 0) {
            m11 = (u64)(u64)G_71013BFA7C;
        } else {
            u32 v26 = (u32)self->mUnk68;
            u32 m10;
            if (((v26 >> 0) & 1) == 0) {
                u32 t10 = (u32)(v25 - 0x1u);
                u32 t11 = (u32)((t10 < 0x3u) ? t10 : 0x3u);
                m10 = t11;
            } else {
                u32 t12 = (u32)(v25 == 0 ? 0 : 0x3u / v25);
                u32 t13 = (u32)(0x3u - t12 * v25);
                m10 = t13;
            }
            u64 v27 = self->mUnkA8;
            u64 t14 = (u64)(v27 + (u64)(u64)(u32)m10 * (u64)(u64)(u32)0xCu);
            m11 = t14;
        }
        u64 v28 = At<u64>((void*)m11, 0x0);
        f32 v29 = At<f32>(a3, 0x54);
        f32 v30 = At<f32>(a3, 0x64);
        f32 v31 = At<f32>(a3, 0x74);
        u32 v32 = At<u32>((void*)m11, 0x8);
        At<u64>(frame, 0x18) = v28;
        At<u32>(frame, 0x20) = v32;
        At<f32>(frame, 0xC) = v29;
        At<f32>(frame, 0x10) = v30;
        u64 v33 = (u64)(s32)At<u32>(a2, 0x1D0);
        At<f32>(frame, 0x14) = v31;
        if (!((u32)v33 == 0)) {
            u64 v34 = At<u64>(a2, 0x1D8);
            u64 t15 = (u64)(v33 << 4);
            u64 l0 = v34;
            u64 l1 = t15;
            for (;;) {
                u64 v35 = At<u64>((void*)l0, 0x0);
                u32 v36 = At<u32>((void*)v35, 0x8);
                if (v36 == 0x2Du) {
                    u64 v37 = At<u64>(a2, 0x38);
                    At<u32>(frame, 0x4) = 0x0;
                    f32 v38 = At<f32>((void*)v37, 0xC);
                    f32 v39 = At<f32>((void*)v37, 0x2C);
                    f32 t16 = m2 - v38;
                    At<f32>(frame, 0x0) = t16;
                    f32 t17 = m3 - v39;
                    At<f32>(frame, 0x8) = t17;
                    f32 v40 = G_71013BEE0C;
                    u64 r5 = Fn_Vec3NearlyEqual((frame + 0x0), G_71013BFA7C, v40);
                    if ((((u32)r5 >> 0) & 1) == 0) {
                        f32 v41 = At<f32>(frame, 0x0);
                        At<u32>(frame, 0x58) = 0x0;
                        At<f32>(frame, 0x54) = v41;
                        f32 v42 = At<f32>(frame, 0x8);
                        At<f32>(frame, 0x5C) = v42;
                    } else {
                        u64 v43 = At<u64>(a2, 0x38);
                        At<u32>(frame, 0x58) = 0x0;
                        f32 v44 = At<f32>((void*)v43, 0x8);
                        At<f32>(frame, 0x54) = v44;
                        f32 v45 = At<f32>((void*)v43, 0x28);
                        At<f32>(frame, 0x5C) = v45;
                    }
                    Floats3f r6 = Fn_SafeNormalized((frame + 0x54));
                    At<f32>(frame, 0x54) = r6.f0;
                    At<f32>(frame, 0x58) = r6.f1;
                    At<f32>(frame, 0x5C) = r6.f2;
                    Floats3f r7 = Fn_Get7D18E4(v35, a1, a2, (frame + 0x54), a3);
                    At<f32>(frame, 0xC) = r7.f0;
                    At<f32>(frame, 0x10) = r7.f1;
                    At<f32>(frame, 0x14) = r7.f2;
                    break;
                } else {
                    u64 t18 = (u64)(l1 - 0x10ull);
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x10);
                        u64 nl1 = t18;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        u64 v46 = At<u64>(a2, 0x38);
        f32 r8 = Fn_Get136F040((u8*)v46 + 0x3C, (frame + 0x48));
        u64 xj8_0 = JUNK_X(0);
        f32 v47 = self->mUnk54;
        f32 v48 = self->mUnk58;
        u32 v49 = (u32)self->mUnk18;
        f32 t19 = __builtin_elementwise_fma(-(f0), r8, v47);
        self->mUnk54 = t19;
        f32 t20 = t19 / v48;
        f32 t21 = 0.0f - t20;
        f32 t22 = t20 + -1.0f;
        f32 t23 = (t21 >= 0.0f) ? -1.0f : t22;
        u64 m26;
        if (((v49 >> 1) & 1) == 0) {
            m26 = xj8_0;
        } else {
            u64 v50 = self->mUnk40;
            f32 v51 = self->mUnk48;
            At<u64>(frame, 0x54) = v50;
            At<f32>(frame, 0x5C) = v51;
            f32 v52 = G_71013BEC88;
            u64 r9 = Fn_Vec3NearlyEqual((frame + 0xC), (frame + 0x54), v52);
            u64 m24;
            if ((((u32)r9 >> 0) & 1) != 0) {
                m24 = r9;
            } else {
                f32 v53 = self->mUnk140;
                f32 v54 = self->mUnk144;
                f32 v55 = At<f32>(frame, 0xC);
                f32 v56 = At<f32>(frame, 0x10);
                f32 v57 = self->mUnk148;
                f32 t24 = t23 + 1.0f;
                f32 v58 = At<f32>(frame, 0x14);
                f32 t25 = v53 - v55;
                f32 t26 = v54 - v56;
                f32 t27 = v57 - v58;
                f32 t28 = (t23 >= 0.0f) ? 1.0f : t24;
                f32 t29 = t28 * t25;
                f32 t30 = t28 * t26;
                f32 t31 = t28 * t27;
                f32 t32 = v55 + t29;
                f32 t33 = v56 + t30;
                f32 t34 = v58 + t31;
                At<f32>(frame, 0xC) = t32;
                At<f32>(frame, 0x10) = t33;
                At<f32>(frame, 0x14) = t34;
                u64 r10 = Fn_7100B97A0C((u8*)self + 0x60, 0x3, (frame + 0xC), 0x1);
                m24 = r10;
            }
            m26 = m24;
        }
        u32 v59 = self->mUnk50;
        u64 m56;
        u64 m62;
        u64 m54;
        if (v59 == 0x2u) {
            u64 v60 = (u64)(s32)At<u32>(a2, 0x1D0);
            f32 m42;
            if ((u32)v60 == 0) {
                goto tail8;
            } else {
                u64 v61 = At<u64>(a2, 0x1D8);
                u64 t35 = (u64)(v60 << 4);
                u64 l2 = v61;
                u64 l3 = t35;
                for (;;) {
                    u64 v62 = At<u64>((void*)l2, 0x0);
                    u32 v63 = At<u32>((void*)v62, 0x8);
                    if (v63 == 0xCu) {
                        f32 v64 = self->mUnk54;
                        u64 m38;
                        if (v64 <= 0.0f) {
                            u32 v65 = At<u32>((void*)v62, 0x68);
                            u64 m29;
                            u64 m32;
                            if (v65 == 0) {
                                m29 = m26;
                                goto tail9;
                            }
                            {
                                u64 r11 = Fn_710136E178(self, a1, (frame + 0x54));
                                if ((((u32)r11 >> 0) & 1) == 0) {
                                    m29 = r11;
                                    goto tail9;
                                }
                                u64 r12 = Fn_7100B096DC(self, a1, a2, a3);
                                m32 = r12;
                                goto tail10;
                            }
                            tail9:;
                            {
                                self->mUnk50 = 0x0;
                                m32 = m29;
                            }
                            tail10:;
                            m38 = m32;
                        } else {
                            u32 v66 = (u32)At<u8>((void*)v62, 0x75);
                            u64 m35;
                            if (v66 == 0) {
                                m35 = m26;
                            } else {
                                u64 r13 = Fn_7100B0929C(self, a1, a2, a3);
                                m35 = r13;
                            }
                            m38 = m35;
                        }
                        m56 = m38;
                        goto tail7;
                    } else {
                        u64 t36 = (u64)(l3 - 0x10ull);
                        if (l3 != 0x10ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x10);
                            u64 nl3 = t36;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            goto tail8;
                        }
                    }
                }
            }
            tail8:;
            {
                f32 v67 = self->mUnk54;
                if (!(!(v67 <= 0.0f))) {
                    self->mUnk50 = 0x0;
                    m56 = m26;
                    goto tail7;
                }
                m42 = v67;
            }
            u64 m46;
            u64 m51;
            if (m42 <= 0.0f) {
                m46 = m26;
                goto tail12;
            }
            {
                f32 v68 = self->mUnk108;
                f32 v69 = self->mUnk58;
                f32 t37 = v68 / v69;
                f32 v70 = self->mUnk14C;
                f32 t38 = t37 * f0;
                f32 t39 = r8 * t38;
                f32 t40 = v70 + t39;
                Floats4f r14 = Fn_71003C5CD0((u8*)self + 0x60, t40);
                self->mUnk14C = r14.f0;
                Floats3f r15 = Fn_710009BEF8((u8*)self + 0x60, r14.f0);
                At<f32>(frame, 0xC) = r15.f0;
                At<f32>(frame, 0x10) = r15.f1;
                f32 v71 = self->mUnk48;
                u64 v72 = self->mUnk40;
                At<f32>(frame, 0x14) = r15.f2;
                At<u64>(frame, 0x54) = v72;
                At<f32>(frame, 0x5C) = v71;
                u64 r16 = Fn_7100D2FC88(self, a1, (frame + 0x54), (frame + 0xC), a3);
                u32 v73 = (u32)self->mUnk18;
                u32 t41 = (u32)(((u32)r16 != 0x0u) ? 1 : 0);
                u32 t42 = (u32)(v73 & 0xFEu);
                u32 t43 = (u32)(t42 | t41);
                self->mUnk18 = (u8)t43;
                if (!((u32)r16 == 0)) {
                    m46 = r16;
                    goto tail12;
                }
                f32 v74 = At<f32>(frame, 0x14);
                u64 v75 = At<u64>(frame, 0xC);
                self->mUnk40 = v75;
                self->mUnk48 = v74;
                u64 r17 = Fn_710080C06C((frame + 0xC), a2);
                m51 = r17;
                goto tail13;
            }
            tail12:;
            {
                self->mUnk50 = 0x0;
                m51 = m46;
            }
            tail13:;
            m54 = m51;
        } else {
            if (v59 != 0x1u) {
                m56 = m26;
                goto tail7;
            }
            At<u32>(frame, 0x54) = 0x0;
            u64 r18 = Fn_710136E178(self, a1, (frame + 0x54));
            if ((((u32)r18 >> 0) & 1) != 0) {
                m56 = r18;
                goto tail7;
            }
            u64 r19 = Fn_7100B97A0C((u8*)self + 0x60, 0x3, (frame + 0x18), 0x1);
            u32 v76 = (u32)At<u8>(frame, 0x54);
            if (((v76 >> 0) & 1) == 0) {
                m56 = r19;
                goto tail7;
            } else {
                goto tail16;
            }
            tail16:;
            {
                self->mUnk50 = 0x0;
            }
            m54 = r19;
        }
        m62 = m54;
        goto tail18;
        tail7:;
        {
            f32 v77 = self->mUnk54;
            u64 m58;
            u64 m60;
            if (v77 <= 0.0f) {
                m58 = m56;
                goto tail19;
            }
            {
                f32 v78 = self->mUnk108;
                f32 v79 = self->mUnk58;
                f32 t44 = v78 / v79;
                f32 v80 = self->mUnk14C;
                f32 t45 = t44 * f0;
                f32 t46 = r8 * t45;
                f32 t47 = v80 + t46;
                Floats4f r20 = Fn_71003C5CD0((u8*)self + 0x60, t47);
                self->mUnk14C = r20.f0;
                Floats3f r21 = Fn_710009BEF8((u8*)self + 0x60, r20.f0);
                At<f32>(frame, 0xC) = r21.f0;
                At<f32>(frame, 0x10) = r21.f1;
                f32 v81 = self->mUnk48;
                u64 v82 = self->mUnk40;
                At<f32>(frame, 0x14) = r21.f2;
                At<u64>(frame, 0x54) = v82;
                At<f32>(frame, 0x5C) = v81;
                u64 r22 = Fn_7100D2FC88(self, a1, (frame + 0x54), (frame + 0xC), a3);
                u32 v83 = (u32)self->mUnk18;
                u32 t48 = (u32)(((u32)r22 != 0x0u) ? 1 : 0);
                u32 t49 = (u32)(v83 & 0xFEu);
                u32 t50 = (u32)(t49 | t48);
                self->mUnk18 = (u8)t50;
                if (!((u32)r22 == 0)) {
                    m58 = r22;
                    goto tail19;
                }
                f32 v84 = At<f32>(frame, 0x14);
                u64 v85 = At<u64>(frame, 0xC);
                self->mUnk40 = v85;
                self->mUnk48 = v84;
                u64 r23 = Fn_710080C06C((frame + 0xC), a2);
                m60 = r23;
                goto tail20;
            }
            tail19:;
            {
                self->mUnk50 = 0x0;
                m60 = m58;
            }
            tail20:;
            m62 = m60;
        }
        tail18:;
        m64 = m62;
    }
    tail6:;
    return m64;
}
