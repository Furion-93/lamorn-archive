// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
void Fn_710019195C(u64, void*, u32, u64, f32, f32, f32, f32) __asm__("Fn_710019195C");
void Fn_71004E9BD4(u64, void*, u32) __asm__("Fn_71004E9BD4");
u64 Fn_71005C51F4(u64) __asm__("Fn_71005C51F4");
u32 Fn_710060E050(void*) __asm__("Fn_710060E050");
void Fn_71007FFAD4(u64, void*, u32) __asm__("Fn_71007FFAD4");
void Fn_7100F52D04(u64, u32) __asm__("Fn_7100F52D04");
void Fn_7100F8E078(void*, void*) __asm__("Fn_7100F8E078");
u32 Fn_GetHandleFlag5C5208(u64, u32, void*) __asm__("_Z19GetHandleFlag5C5208P14FlagTableOwnerjPb");
void Fn_InitF8DEB0(void*, void*, f32) __asm__("_Z10InitF8DEB0P9ObjF8DEB0Phf");
void Fn_MotionOwner534408_ResetTargetMotion(u64, void*) __asm__("_ZN17MotionOwner53440817ResetTargetMotionEP11EntityWorld");
u32 Fn_Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct ObjF8D99C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x28];
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x10];
    u8 mUnk6C;  // 0x6C
    u8 mPad6D[0x7];
    u32 mUnk74;  // 0x74
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x8];
    u32 mUnk84;  // 0x84
    u8 mPad88[0x4];
    u32 mUnk8C;  // 0x8C
};

void Fn_7100F8D99C(ObjF8D99C* self, u8* a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100F8D99C");

// 0x7100F8D99C
void Fn_7100F8D99C(ObjF8D99C* self, u8* a1, u32 a2, u64 a3, f32 f0) {
    alignas(4) u8 locC[0x4];
    void* m56;
    void* m55;
    if ((u32)a2 == 0x2u) {
        u32 v0 = (u32)At<u8>(self, 0x91);
        if (!(v0 == 0)) {
            u64 v1 = self->mUnk20;
            u64 v2 = At<u64>((void*)v1, 0x38);
            f32 v3 = At<f32>(G_71013BEE0C, 0);
            u32 r0 = Fn_Vec3NearlyEqual((u8*)v2 + 0x3C, (u8*)self + 0x44, v3);
            if (!((((u32)r0 >> 0) & 1) != 0)) {
                Fn_7100F8E078(self, a1);
            }
        }
        u32 r2 = Fn_710060E050((u8*)self + 0x50);
        u32 v4 = self->mUnk84;
        u32 t0 = (u32)(((u32)((u32)r2 & 0xFFu) == 0) ? 0x1u + 1 : 0x1u);
        u64 t1 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t2 = (u64)(t1 << 4);
        u64 t3 = (u64)((u8*)a1 + 0x570160) + t2;
        u64 v5 = At<u64>((void*)t3, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x10);
        ((void (*)(u64))v7)(v5);
        Fn_7100F52D04(v5, (u64)t0);
        u32 v8 = self->mUnk84;
        u64 t4 = (u64)((u64)v8 & 0x1FFFFull);
        u64 t5 = (u64)(t4 << 4);
        u64 t6 = (u64)((u8*)a1 + 0x570160) + t5;
        u64 v9 = At<u64>((void*)t6, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        ((void (*)(u64))v11)(v9);
        u64 v12 = At<u64>((void*)v9, 0x58);
        if (!(v12 == 0)) {
            At<u8>((void*)v12, 0x10) = 0x0;
            At<u8>((void*)v12, 0x38) = 0x0;
            At<u8>((void*)v12, 0x24) = 0x0;
        }
        self->mUnk6C = 0x0;
        At<u16>(self, 0x90) = 0x0;
        m56 = self;
        m55 = a1;
    } else {
        void* m52;
        void* m51;
        if ((u32)a2 == 0x1u) {
            u32 v13 = (u32)At<u8>(self, 0x91);
            void* m40;
            if (v13 == 0) {
                u32 v14 = self->mUnk74;
                u64 t7 = (u64)((u64)v14 & 0x1FFFFull);
                u64 t8 = (u64)(t7 << 4);
                u64 t9 = (u64)((u8*)a1 + 0x570160) + t8;
                u64 v15 = At<u64>((void*)t9, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x10);
                ((void (*)(u64))v17)(v15);
                u64 v18 = At<u64>((void*)v15, 0x2E8);
                u64 r7 = Fn_71005C51F4(v18);
                u32 v19 = self->mUnk8C;
                At<u8>(locC, 0x0) = 0x0;
                u32 r8 = Fn_GetHandleFlag5C5208(r7, (u64)v19, (locC + 0x0));
                if (!((((u32)r8 >> 0) & 1) == 0)) {
                    u32 v20 = (u32)At<u8>(locC, 0x0);
                    if (!(v20 == 0)) {
                        u8* pa70 = (u8*)self + 0x50;
                        At<u8>(self, 0x91) = 0x1;
                        u32 r9 = Fn_710060E050(pa70);
                        u32 v21 = self->mUnk78;
                        u64 m16;
                        u64 m13;
                        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v21, 0xA60A6693u);
                        if (!ent0) {
                            m13 = 0x0;
                        } else {
                            u64 m10;
                            u64 m7;
                            u64 m4;
                            u64 v22 = (u64)ent0;
                            m4 = v22;
                            m7 = m4;
                            m10 = m7;
                            m13 = m10;
                        }
                        m16 = m13;
                        if ((u32)((u32)r9 & 0xFFu) == 0) {
                            Fn_MotionOwner534408_ResetTargetMotion(m16, a1);
                            u32 v27 = self->mUnk78;
                            u64 t14 = (u64)((u64)v27 & 0x1FFFFull);
                            u64 t15 = (u64)(t14 << 4);
                            u64 t16 = (u64)((u8*)a1 + 0x570160) + t15;
                            u64 v28 = At<u64>((void*)t16, 0x0);
                            u64 v29 = At<u64>((void*)v28, 0x0);
                            u64 v30 = At<u64>((void*)v29, 0x10);
                            ((void (*)(u64))v30)(v28);
                            Fn_71004E9BD4(v28, a1, 0x1);
                            u32 v31 = self->mUnk78;
                            u64 t17 = (u64)((u64)v31 & 0x1FFFFull);
                            u64 t18 = (u64)(t17 << 4);
                            u64 t19 = (u64)((u8*)a1 + 0x570160) + t18;
                            u64 v32 = At<u64>((void*)t19, 0x0);
                            u64 v33 = At<u64>((void*)v32, 0x0);
                            u64 v34 = At<u64>((void*)v33, 0x10);
                            ((void (*)(u64))v34)(v32);
                            Fn_71007FFAD4(v32, a1, 0x0);
                            u32 v35 = self->mUnk84;
                            u64 t20 = (u64)((u64)v35 & 0x1FFFFull);
                            u64 t21 = (u64)(t20 << 4);
                            u64 t22 = (u64)((u8*)a1 + 0x570160) + t21;
                            u64 v36 = At<u64>((void*)t22, 0x0);
                            u64 v37 = At<u64>((void*)v36, 0x0);
                            u64 v38 = At<u64>((void*)v37, 0x10);
                            ((void (*)(u64))v38)(v36);
                            u64 v39 = At<u64>((void*)v36, 0x58);
                            if (!(v39 != 0)) {
                                u32 v40 = self->mUnk78;
                                u64 t23 = (u64)((u64)v40 & 0x1FFFFull);
                                u64 t24 = (u64)(t23 << 4);
                                u64 t25 = (u64)((u8*)a1 + 0x570160) + t24;
                                u64 v41 = At<u64>((void*)t25, 0x0);
                                u64 v42 = At<u64>((void*)v41, 0x0);
                                u64 v43 = At<u64>((void*)v42, 0x10);
                                ((void (*)(u64))v43)(v41);
                                At<u32>((void*)v41, 0x108) = 0x1;
                            }
                        } else {
                            Fn_71004E9BD4(m16, a1, 0x0);
                            u32 v44 = self->mUnk78;
                            u64 t26 = (u64)((u64)v44 & 0x1FFFFull);
                            u64 t27 = (u64)(t26 << 4);
                            u64 t28 = (u64)((u8*)a1 + 0x570160) + t27;
                            u64 v45 = At<u64>((void*)t28, 0x0);
                            u64 v46 = At<u64>((void*)v45, 0x0);
                            u64 v47 = At<u64>((void*)v46, 0x10);
                            ((void (*)(u64))v47)(v45);
                            Fn_71007FFAD4(v45, a1, 0x5);
                            u32 v48 = self->mUnk78;
                            u64 t29 = (u64)((u64)v48 & 0x1FFFFull);
                            u64 t30 = (u64)(t29 << 4);
                            u64 t31 = (u64)((u8*)a1 + 0x570160) + t30;
                            u64 v49 = At<u64>((void*)t31, 0x0);
                            u64 v50 = At<u64>((void*)v49, 0x0);
                            u64 v51 = At<u64>((void*)v50, 0x10);
                            ((void (*)(u64))v51)(v49);
                            At<u32>((void*)v49, 0x108) = 0x0;
                            u32 v52 = self->mUnk84;
                            u64 t32 = (u64)((u64)v52 & 0x1FFFFull);
                            u64 t33 = (u64)(t32 << 4);
                            u64 t34 = (u64)((u8*)a1 + 0x570160) + t33;
                            u64 v53 = At<u64>((void*)t34, 0x0);
                            u64 v54 = At<u64>((void*)v53, 0x0);
                            u64 v55 = At<u64>((void*)v54, 0x10);
                            ((void (*)(u64))v55)(v53);
                            Fn_7100F52D04(v53, 0x3);
                            u64 v56 = At<u64>((void*)v53, 0x58);
                            if (!(v56 == 0)) {
                                At<u8>((void*)v56, 0x17B) = 0x0;
                                At<u8>((void*)v56, 0x17D) = 0x0;
                                u64 v57 = self->mUnk50;
                                u32 v58 = self->mUnk58;
                                At<u32>((void*)v56, 0x120) = v58;
                                At<u64>((void*)v56, 0x118) = v57;
                            }
                        }
                    }
                }
                m40 = a1;
            } else {
                Fn_InitF8DEB0(self, a1, f0);
                m40 = a1;
            }
            m52 = self;
            m51 = m40;
        } else {
            void* m48;
            void* m47;
            if ((u32)a2 != 0) {
                m48 = self;
                m47 = a1;
            } else {
                At<u8>(self, 0x90) = 0x1;
                u32 v59 = self->mUnk78;
                u64 t35 = (u64)((u64)v59 & 0x1FFFFull);
                u64 t36 = (u64)(t35 << 4);
                u64 t37 = (u64)((u8*)a1 + 0x570160) + t36;
                u64 v60 = At<u64>((void*)t37, 0x0);
                u64 v61 = At<u64>((void*)v60, 0x0);
                u64 v62 = At<u64>((void*)v61, 0x10);
                ((void (*)(u64))v62)(v60);
                At<u32>((void*)v60, 0x108) = 0x0;
                u32 v63 = self->mUnk84;
                u64 t38 = (u64)((u64)v63 & 0x1FFFFull);
                u64 t39 = (u64)(t38 << 4);
                u64 t40 = (u64)((u8*)a1 + 0x570160) + t39;
                u64 v64 = At<u64>((void*)t40, 0x0);
                u64 v65 = At<u64>((void*)v64, 0x0);
                u64 v66 = At<u64>((void*)v65, 0x10);
                ((void (*)(u64))v66)(v64);
                Fn_7100F52D04(v64, 0x1);
                m48 = self;
                m47 = a1;
            }
            m52 = m48;
            m51 = m47;
        }
        m56 = m52;
        m55 = m51;
    }
    u32 v67 = At<u32>((void*)m56, 0x74);
    u64 t41 = (u64)((u64)v67 & 0x1FFFFull);
    u64 t42 = (u64)((u64)(u64)m55 + (t41 << 4));
    u64 t43 = (u64)((u8*)t42) + 0x570160ull;
    u64 v68 = At<u64>((void*)t43, 0x0);
    u64 v69 = At<u64>((void*)v68, 0x0);
    u64 v70 = At<u64>((void*)v69, 0x10);
    Floats4f r28 = ((Floats4f (*)(u64))v70)(v68);
    u64 v71 = At<u64>((void*)v68, 0x2E8);
    Fn_710019195C(v71, m55, (u64)(u32)a2, a3, f0, r28.f1, r28.f2, r28.f3);
}
