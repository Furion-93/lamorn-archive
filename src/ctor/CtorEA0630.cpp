// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern const u64 G_71013BFAB8 __asm__("g_71013BFAB8");
extern const u32 G_71013BFAC0 __asm__("g_71013BFAC0");
extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
f32 Fn_710046DAF4(void*) __asm__("Fn_710046DAF4");
f32 Fn_710046DB10(void*) __asm__("Fn_710046DB10");
u64 Fn_710056D5A0(void*, void*, f32, f32, f32) __asm__("Fn_710056D5A0");
u64 Fn_71005DD790(u64) __asm__("Fn_71005DD790");
u64 Fn_7100692718(u64, void*) __asm__("Fn_7100692718");
u64 Fn_7100A5A528(u64, void*) __asm__("Fn_7100A5A528");
u64 Fn_7100AC0A58(u64) __asm__("Fn_7100AC0A58");
u64 Fn_7100EA04DC(void*, void*, u64) __asm__("Fn_7100EA04DC");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
f32 Fn_Normalize(void*) __asm__("_Z9NormalizeP9AudioVec3");
void Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");

struct ObjEA0630 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    u8 mPad24[0x8];
    u32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u8 mPad38[0x4];
    f32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
};

u64 InitEA0630(ObjEA0630* self, u8* a1, u8* a2, u64 a3, u64 a4);

// 0x7100EA0630
u64 InitEA0630(ObjEA0630* self, u8* a1, u8* a2, u64 a3, u64 a4) {
    alignas(16) u8 frame[0x30];
    u64 t0 = (u64)(a1) + 0x6F0298ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 r0 = Fn_71005DD790(v0);
    u64 r1 = Fn_7100692718((u64)(u64)a2, a1);
    if (r1 == 0) {
        u64 r2 = Fn_7100AC0A58(r0);
        if ((((u32)r2 >> 0) & 1) == 0) {
            u64 v1 = self->mUnk00;
            u64 v2 = At<u64>((void*)v1, 0x18);
            return ((u64 (*)(void*, void*, u64, u64, u64))v2)(self, a1, a3, a4, v2);
        } else {
            u64 v3 = At<u64>((void*)r0, 0x188);
            if (v3 != (u64)a2) {
                u64 v4 = self->mUnk00;
                u64 v5 = At<u64>((void*)v4, 0x18);
                return ((u64 (*)(void*, void*, u64, u64, u64))v5)(self, a1, a3, a4, v5);
            } else {
                u64 r5 = Fn_7100A5A528(r0, a1);
                u64 r6 = Fn_7100692718(r5, a1);
                if (r6 != 0) {
                    u64 v6 = At<u64>((void*)r6, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x88);
                    Floats3f r7 = ((Floats3f (*)(u64, void*, u64))v7)(r6, a1, a3);
                    self->mUnk40 = 0x0;
                    self->mUnk34 = 0x0;
                    u32 v8 = (u32)At<u8>(a2, 0x350);
                    At<f32>(frame, 0x24) = r7.f0;
                    At<f32>(frame, 0x28) = r7.f1;
                    At<f32>(frame, 0x2C) = r7.f2;
                    f32 m2;
                    f32 m1;
                    f32 m0;
                    if (v8 == 0) {
                        m2 = r7.f0;
                        m1 = r7.f1;
                        m0 = r7.f2;
                    } else {
                        u64 v9 = self->mUnk10;
                        f32 v10 = At<f32>(a2, 0x344);
                        u32 v11 = (u32)At<u8>((void*)v9, 0xD5);
                        f32 t1 = (v11 == 0x0u) ? v10 : r7.f0;
                        f32 v12 = At<f32>(a2, 0x348);
                        f32 t2 = (v11 == 0x0u) ? v12 : r7.f1;
                        f32 v13 = At<f32>(a2, 0x34C);
                        f32 t3 = (v11 == 0x0u) ? v13 : r7.f2;
                        m2 = t1;
                        m1 = t2;
                        m0 = t3;
                    }
                    f32 t4 = m2 - r7.f0;
                    f32 t5 = m1 - r7.f1;
                    f32 t6 = m0 - r7.f2;
                    self->mUnk18 = t4;
                    self->mUnk1C = t5;
                    self->mUnk20 = t6;
                    f32 v14 = At<f32>(a2, 0x370);
                    f32 v15 = At<f32>(a2, 0x380);
                    f32 v16 = At<f32>(a2, 0x390);
                    f32 t7 = v14 - m2;
                    f32 t8 = v15 - m1;
                    f32 t9 = v16 - m0;
                    At<f32>(frame, 0x18) = t7;
                    At<f32>(frame, 0x1C) = t8;
                    At<f32>(frame, 0x20) = t9;
                    u64 r8 = Fn_CanNormalizeVec((frame + 0x18));
                    u64 t10 = (u64)(((u32)((u32)r8 & 0x1u) != 0) ? (u64)(u64)((frame + 0x18)) : (u64)(u64)G_71013BFD50);
                    u64 v17 = At<u64>((void*)t10, 0x0);
                    u32 v18 = At<u32>((void*)t10, 0x8);
                    At<u64>(frame, 0x8) = v17;
                    At<u32>(frame, 0x10) = v18;
                    f32 r9 = Fn_Normalize((frame + 0x8));
                    u64 v19 = self->mUnk48;
                    self->mUnk30 = r9;
                    u64 v20 = At<u64>((void*)v19, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x38);
                    ((void (*)(u64))v21)(v19);
                    u64 v22 = self->mUnk10;
                    u64 v23 = self->mUnk48;
                    f32 v24 = self->mUnk30;
                    f32 v25 = At<f32>((void*)v22, 0xD0);
                    u64 v26 = At<u64>((void*)v23, 0x0);
                    u64 v27 = At<u64>((void*)v26, 0x30);
                    f32 t11 = (!(v25 >= 0.0f)) ? v24 : v25;
                    ((void (*)(u64, f32, f32))v27)(v23, t11, v24);
                    u64 v28 = At<u64>(frame, 0x8);
                    At<u64>(self, 0x24) = v28;
                    u32 v29 = At<u32>(frame, 0x10);
                    At<u32>(self, 0x28) = 0x0;
                    self->mUnk2C = v29;
                    u64 r12 = Fn_CanNormalizeVec((u8*)self + 0x24);
                    if ((((u32)r12 >> 0) & 1) == 0) {
                        u64 v30 = G_71013BFAB8;
                        u32 v31 = G_71013BFAC0;
                        At<u64>(self, 0x24) = v30;
                        self->mUnk2C = v31;
                    } else {
                        Fn_Normalized((u8*)self + 0x24);
                    }
                    f32 r14 = Fn_AngleBetween((u8*)self + 0x24, (frame + 0x8));
                    f32 v32 = At<f32>(frame, 0xC);
                    f32 t12 = -(r14);
                    u64 v33 = self->mUnk10;
                    f32 v34 = G_71013BE4D4;
                    f32 t13 = (!(v32 >= 0.0f)) ? t12 : r14;
                    self->mUnk44 = t13;
                    f32 t14 = t13 * v34;
                    u64 r15 = Fn_710056D5A0((u8*)v33 + 0x38, (u8*)self + 0x3C, t14, v32, t12);
                    f32 m16;
                    if ((((u32)r15 >> 0) & 1) == 0) {
                        f32 v35 = self->mUnk44;
                        f32 t15 = v35 * v34;
                        u64 v36 = self->mUnk10;
                        f32 v37 = At<f32>((void*)v36, 0x58);
                        f32 m10;
                        if (!(t15 < v37)) {
                            f32 r16 = Fn_710046DB10((u8*)v36 + 0x38);
                            m10 = r16;
                        } else {
                            f32 r17 = Fn_710046DAF4((u8*)v36 + 0x38);
                            m10 = r17;
                        }
                        self->mUnk3C = m10;
                        m16 = m10;
                    } else {
                        f32 v38 = self->mUnk3C;
                        m16 = v38;
                    }
                    u64 v39 = self->mUnk10;
                    f32 r18 = Fn_EvaluateCurveAt((u8*)v39 + 0x38, 0x0, m16);
                    f32 v40 = G_71013BEF24;
                    f32 t16 = r18 * v40;
                    self->mUnk44 = t16;
                    u64 r19 = Fn_7100EA04DC(self, (frame + 0x24), a4);
                    return r19;
                } else {
                    u64 v41 = self->mUnk00;
                    u64 v42 = At<u64>((void*)v41, 0x18);
                    return ((u64 (*)(void*, void*, u64, u64, u64))v42)(self, a1, a3, a4, v42);
                }
            }
        }
    } else {
        u64 v43 = At<u64>((void*)r1, 0x0);
        u64 v44 = At<u64>((void*)v43, 0x88);
        Floats3f r21 = ((Floats3f (*)(u64, void*, u64))v44)(r1, a1, a3);
        self->mUnk40 = 0x0;
        self->mUnk34 = 0x0;
        u32 v45 = (u32)At<u8>(a2, 0x350);
        At<f32>(frame, 0x24) = r21.f0;
        At<f32>(frame, 0x28) = r21.f1;
        At<f32>(frame, 0x2C) = r21.f2;
        f32 m24;
        f32 m23;
        f32 m22;
        if (v45 == 0) {
            m24 = r21.f0;
            m23 = r21.f1;
            m22 = r21.f2;
        } else {
            u64 v46 = self->mUnk10;
            f32 v47 = At<f32>(a2, 0x344);
            u32 v48 = (u32)At<u8>((void*)v46, 0xD5);
            f32 t17 = (v48 == 0x0u) ? v47 : r21.f0;
            f32 v49 = At<f32>(a2, 0x348);
            f32 t18 = (v48 == 0x0u) ? v49 : r21.f1;
            f32 v50 = At<f32>(a2, 0x34C);
            f32 t19 = (v48 == 0x0u) ? v50 : r21.f2;
            m24 = t17;
            m23 = t18;
            m22 = t19;
        }
        f32 t20 = m24 - r21.f0;
        f32 t21 = m23 - r21.f1;
        f32 t22 = m22 - r21.f2;
        self->mUnk18 = t20;
        self->mUnk1C = t21;
        self->mUnk20 = t22;
        f32 v51 = At<f32>(a2, 0x370);
        f32 v52 = At<f32>(a2, 0x380);
        f32 v53 = At<f32>(a2, 0x390);
        f32 t23 = v51 - m24;
        f32 t24 = v52 - m23;
        f32 t25 = v53 - m22;
        At<f32>(frame, 0x18) = t23;
        At<f32>(frame, 0x1C) = t24;
        At<f32>(frame, 0x20) = t25;
        u64 r22 = Fn_CanNormalizeVec((frame + 0x18));
        u64 t26 = (u64)(((u32)((u32)r22 & 0x1u) != 0) ? (u64)(u64)((frame + 0x18)) : (u64)(u64)G_71013BFD50);
        u64 v54 = At<u64>((void*)t26, 0x0);
        u32 v55 = At<u32>((void*)t26, 0x8);
        At<u64>(frame, 0x8) = v54;
        At<u32>(frame, 0x10) = v55;
        f32 r23 = Fn_Normalize((frame + 0x8));
        u64 v56 = self->mUnk48;
        self->mUnk30 = r23;
        u64 v57 = At<u64>((void*)v56, 0x0);
        u64 v58 = At<u64>((void*)v57, 0x38);
        ((void (*)(u64))v58)(v56);
        u64 v59 = self->mUnk10;
        u64 v60 = self->mUnk48;
        f32 v61 = self->mUnk30;
        f32 v62 = At<f32>((void*)v59, 0xD0);
        u64 v63 = At<u64>((void*)v60, 0x0);
        u64 v64 = At<u64>((void*)v63, 0x30);
        f32 t27 = (!(v62 >= 0.0f)) ? v61 : v62;
        ((void (*)(u64, f32, f32))v64)(v60, t27, v61);
        u64 v65 = At<u64>(frame, 0x8);
        At<u64>(self, 0x24) = v65;
        u32 v66 = At<u32>(frame, 0x10);
        At<u32>(self, 0x28) = 0x0;
        self->mUnk2C = v66;
        u64 r26 = Fn_CanNormalizeVec((u8*)self + 0x24);
        if ((((u32)r26 >> 0) & 1) == 0) {
            u64 v67 = G_71013BFAB8;
            u32 v68 = G_71013BFAC0;
            At<u64>(self, 0x24) = v67;
            self->mUnk2C = v68;
        } else {
            Fn_Normalized((u8*)self + 0x24);
        }
        f32 r28 = Fn_AngleBetween((u8*)self + 0x24, (frame + 0x8));
        f32 v69 = At<f32>(frame, 0xC);
        f32 t28 = -(r28);
        u64 v70 = self->mUnk10;
        f32 v71 = G_71013BE4D4;
        f32 t29 = (!(v69 >= 0.0f)) ? t28 : r28;
        self->mUnk44 = t29;
        f32 t30 = t29 * v71;
        u64 r29 = Fn_710056D5A0((u8*)v70 + 0x38, (u8*)self + 0x3C, t30, v69, t28);
        f32 m38;
        if ((((u32)r29 >> 0) & 1) == 0) {
            f32 v72 = self->mUnk44;
            f32 t31 = v72 * v71;
            u64 v73 = self->mUnk10;
            f32 v74 = At<f32>((void*)v73, 0x58);
            f32 m32;
            if (!(t31 < v74)) {
                f32 r30 = Fn_710046DB10((u8*)v73 + 0x38);
                m32 = r30;
            } else {
                f32 r31 = Fn_710046DAF4((u8*)v73 + 0x38);
                m32 = r31;
            }
            self->mUnk3C = m32;
            m38 = m32;
        } else {
            f32 v75 = self->mUnk3C;
            m38 = v75;
        }
        u64 v76 = self->mUnk10;
        f32 r32 = Fn_EvaluateCurveAt((u8*)v76 + 0x38, 0x0, m38);
        f32 v77 = G_71013BEF24;
        f32 t32 = r32 * v77;
        self->mUnk44 = t32;
        u64 r33 = Fn_7100EA04DC(self, (frame + 0x24), a4);
        return r33;
    }
}
