// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710043CE04[] __asm__("g_710043CE04");
extern u8 G_7100F83270[] __asm__("g_7100F83270");
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
u64 Fn_71002B9E5C(void*, void*, u64, f32) __asm__("Fn_71002B9E5C");
void Fn_71002BEEA8(u64, void*) __asm__("Fn_71002BEEA8");
void Fn_71002BF074(u64, void*) __asm__("Fn_71002BF074");
void Fn_71002BF228(void*, void*, u64) __asm__("Fn_71002BF228");
Floats3f Fn_71002BF7C0(void*, u64, f32) __asm__("Fn_71002BF7C0");
void Fn_71002C1EA0(void*, u64) __asm__("Fn_71002C1EA0");
void Fn_71002C1EE0(void*, u64) __asm__("Fn_71002C1EE0");
void Fn_71002C1F14(void*, u64) __asm__("Fn_71002C1F14");
void Fn_71002C1F9C(void*, u64) __asm__("Fn_71002C1F9C");
void Fn_FunctorSmallVecPush4F0778(u64, void*) __asm__("_Z25FunctorSmallVecPush4F0778P15FunctorSmallVecPK12ShapeFunctor");
void Fn_FunctorSmallVecPush5833F0(u64, void*) __asm__("_Z25FunctorSmallVecPush5833F0P15FunctorSmallVecPK12ShapeFunctor");

struct Obj2B99DC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA0];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x10];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x4];
    u32 mUnkE4;  // 0xE4
    u8 mPadE8[0x10];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x238];
    f32 mUnk33C;  // 0x33C
    u8 mPad340[0x61];
    u8 mUnk3A1;  // 0x3A1
    u8 mPad3A2[0x7E];
    f32 mUnk420;  // 0x420
    f32 mUnk424;  // 0x424
    f32 mUnk428;  // 0x428
    u8 mPad42C[0x18];
    f32 mUnk444;  // 0x444
    u8 mPad448[0x54];
    f32 mUnk49C;  // 0x49C
    u8 mPad4A0[0xAF];
    u8 mUnk54F;  // 0x54F
    u8 mPad550[0x1];
    u8 mUnk551;  // 0x551
    u8 mPad552[0x4];
    u8 mUnk556;  // 0x556
    u8 mPad557[0x7];
    u8 mUnk55E;  // 0x55E
    u8 mUnk55F;  // 0x55F
    u8 mPad560[0x50];
    u64 mUnk5B0;  // 0x5B0
    u64 mUnk5B8;  // 0x5B8
    u64 mUnk5C0;  // 0x5C0
    u64 mUnk5C8;  // 0x5C8
};

void Init2B99DC(Obj2B99DC* self, u8* a1, u64 a2, f32 f0);

// 0x71002B99DC
void Init2B99DC(Obj2B99DC* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 m160;
    if ((u32)a2 != 0x1u) {
        u64 m152;
        if ((u32)a2 != 0) {
            u64 m53;
            if ((u32)a2 != 0x2u) {
                m53 = (u64)(u64)self;  // cold
            } else {
                u32 v0 = (u32)self->mUnk551;
                if (!(v0 != 0)) {
                    self->mUnk556 = 0x1;
                    u32 v1 = self->mUnkC8;
                    u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
                    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
                    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
                    u64 v2 = At<u64>((void*)t2, 0x0);
                    u64 v3 = At<u64>((void*)v2, 0x0);
                    u64 v4 = At<u64>((void*)v3, 0x10);
                    ((void (*)(u64))v4)(v2);
                    u32 v5 = (u32)At<u8>((void*)v2, 0x344);
                    u32 t3 = (u32)(v5 & 0xFCu);
                    At<u8>((void*)v2, 0x344) = (u8)t3;
                }
                u32 v6 = (u32)self->mUnk55E;
                if (!(v6 == 0)) {
                    u64 v7 = (u64)(s32)self->mUnk100;
                    u64 v8 = self->mUnkF8;
                    u64 t5 = (u64)&((Elem10*)((u8*)v8))[v7];
                    u64 v9 = At<u64>((void*)t5, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x40);
                    ((void (*)(u64, void*))v11)(v9, a1);
                    self->mUnk55E = 0x0;
                }
                u32 v12 = (u32)self->mUnk55F;
                if (!(v12 == 0)) {
                    u32 v13 = self->mUnkE4;
                    self->mUnk55F = 0x0;
                    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v13, 0x8BB84EB1u);
                    if (ent0) {
                        u64 v14 = (u64)ent0;
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_710043CE04;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        Fn_71002BF074(v14, (frame + 0x0));
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_7100F83270;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        Fn_71002BEEA8(v14, (frame + 0x0));
                    }
                }
                u32 v19 = self->mUnkC8;
                u64 t10 = (u64)((u64)v19 & 0x1FFFFull);
                u64 t12 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t10];
                u64 v20 = At<u64>((void*)t12, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x0);
                u64 v22 = At<u64>((void*)v21, 0x10);
                ((void (*)(u64))v22)(v20);
                u64 v23 = At<u64>((void*)v20, 0x2E8);
                u64 v24 = At<u64>((void*)v23, 0x0);
                At<u64>((void*)v24, 0x508) = 0x0;
                At<u64>((void*)v24, 0x500) = 0x0;
                At<u64>((void*)v24, 0x4F8) = 0x0;
                At<u64>((void*)v24, 0x4F0) = 0x0;
                u32 v25 = self->mUnkDC;
                u64 t13 = (u64)((u64)v25 & 0x1FFFFull);
                u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
                u64 v26 = At<u64>((void*)t15, 0x0);
                u64 v27 = At<u64>((void*)v26, 0x0);
                u64 v28 = At<u64>((void*)v27, 0x10);
                u64 r6 = ((u64 (*)(u64))v28)(v26);
                u64 v29 = At<u64>((void*)v26, 0x30);
                f32 v30 = At<f32>((void*)v29, 0x88);
                f32 v31 = At<f32>(G_71013BEF24, 0);
                f32 t16 = v30 * v31;
                self->mUnk33C = t16;
                m53 = r6;
            }
            m152 = m53;
        } else {
            u32 v32 = (u32)self->mUnk54F;
            if (!(v32 != 0)) {
                u64 v33 = self->mUnk20;
                Floats3f r7 = Fn_71002BF7C0(a1, v33, f0);
                self->mUnk420 = r7.f0;
                f32 t17 = r7.f0 * r7.f0;
                f32 t18 = __builtin_elementwise_fma(r7.f1, r7.f1, t17);
                self->mUnk424 = r7.f1;
                f32 t19 = __builtin_elementwise_fma(r7.f2, r7.f2, t18);
                self->mUnk428 = r7.f2;
                f32 m57;
                if (!(t19 > 0.0f)) {
                    m57 = 0.0f;
                } else {
                    v4f t20 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v34 = At<f64>(G_71013BF2E0, 0);
                    v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t20, 0);
                    v4f t22 = vcombine_f32(vget_low_f32(vmaxq_f32(t21, vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vrsqrte_f32(vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                    v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t27)), vdup_n_f32(0));
                    v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
                    f32 t30 = t19 * vgetq_lane_f32(t29, 0);
                    m57 = t30;
                }
                self->mUnk444 = m57;
            }
            Fn_71002BF228(self, a1, 0x1);
            u32 v35 = (u32)self->mUnk55F;
            self->mUnk3A1 = 0x1;
            if (!(v35 != 0)) {
                u32 v36 = self->mUnkE4;
                if (!((u32)(v36 + 0x1u) == 0)) {
                    u64 t31 = (u64)((u64)v36 & 0x1FFFFull);
                    u64 t32 = (u64)((u64)(u64)a1 + (t31 << 4));
                    u64 t33 = (u64)((u8*)t32) + 0x570160ull;
                    u64 v37 = At<u64>((void*)t33, 0x0);
                    if (!(v37 == 0)) {
                        u32 v38 = At<u32>((void*)v37, 0x18);
                        if (!(v38 != v36)) {
                            u32 v39 = (u32)At<u8>((void*)v37, 0x1C);
                            u32 t34 = (u32)(v39 & 0x6u);
                            if (!(t34 != 0x2u)) {
                                u64 v40 = At<u64>((void*)v37, 0x0);
                                u64 v41 = At<u64>((void*)v40, 0x10);
                                u64 r9 = ((u64 (*)(u64))v41)(v37);
                                if (!((u32)r9 != 0x8BB84EB1u)) {
                                    At<void*>(frame, 0x0) = self;
                                    At<void*>(frame, 0x8) = G_710043CE04;
                                    u32 v42 = (u32)At<u8>((void*)v37, 0x114);
                                    At<u64>(frame, 0x10) = 0x0;
                                    At<u64>(frame, 0x18) = 0x0;
                                    u64 m77;
                                    if (v42 != 0) {
                                        At<void*>(frame, 0x38) = (u8*)v37 + 0x110;
                                        Fn_71002C1EA0((u8*)v37 + 0x260, 0x1);
                                        u64 v43 = At<u64>((void*)v37, 0x268);
                                        At<u64>((void*)v37, 0x270) = v43;
                                        u64 v44 = At<u64>(frame, 0x38);
                                        m77 = v44;
                                    } else {
                                        u32 v45 = At<u32>((void*)v37, 0x110);
                                        u64 m71;
                                        if (v45 == 0xAu) {
                                            At<void*>(frame, 0x38) = (u8*)v37 + 0x110;
                                            Fn_71002C1F14((u8*)v37 + 0x110, 0x14);
                                            u64 v46 = At<u64>(frame, 0x38);
                                            m71 = v46;
                                        } else {
                                            m71 = (u64)((u64)v37 + 0x110);
                                        }
                                        m77 = m71;
                                    }
                                    Fn_FunctorSmallVecPush5833F0(m77, (frame + 0x0));
                                    At<void*>(frame, 0x0) = self;
                                    At<void*>(frame, 0x8) = G_7100F83270;
                                    u32 v47 = (u32)At<u8>((void*)v37, 0x27C);
                                    At<u64>(frame, 0x10) = 0x0;
                                    At<u64>(frame, 0x18) = 0x0;
                                    u64 m89;
                                    if (v47 != 0) {
                                        At<void*>(frame, 0x38) = (u8*)v37 + 0x278;
                                        Fn_71002C1EE0((u8*)v37 + 0x3C8, 0x1);
                                        u64 v48 = At<u64>((void*)v37, 0x3D0);
                                        At<u64>((void*)v37, 0x3D8) = v48;
                                        u64 v49 = At<u64>(frame, 0x38);
                                        m89 = v49;
                                    } else {
                                        u32 v50 = At<u32>((void*)v37, 0x278);
                                        if (v50 == 0xAu) {
                                            Fn_71002C1F9C((u8*)v37 + 0x278, 0x14);
                                        }
                                        m89 = (u64)((u64)v37 + 0x278);
                                    }
                                    Fn_FunctorSmallVecPush4F0778(m89, (frame + 0x0));
                                    self->mUnk55F = 0x1;
                                }
                            }
                        }
                    }
                }
            }
            u64 v51 = (u64)(s32)self->mUnk100;
            u64 v52 = self->mUnkF8;
            u64 t36 = (u64)&((Elem10*)((u8*)v52))[v51];
            u64 v53 = At<u64>((void*)t36, 0x0);
            u64 v54 = At<u64>((void*)v53, 0x0);
            u64 v55 = At<u64>((void*)v54, 0x28);
            ((void (*)(u64, void*))v55)(v53, a1);
            u32 v56 = (u32)self->mUnk55E;
            if (!(v56 != 0)) {
                u64 v57 = (u64)(s32)self->mUnk100;
                u64 v58 = self->mUnkF8;
                u64 t38 = (u64)&((Elem10*)((u8*)v58))[v57];
                u64 v59 = At<u64>((void*)t38, 0x0);
                u64 v60 = At<u64>((void*)v59, 0x0);
                u64 v61 = At<u64>((void*)v60, 0x38);
                ((void (*)(u64, void*))v61)(v59, a1);
                self->mUnk55E = 0x1;
            }
            u64 t39 = (u64)(a1) + 0x6F0268ull;
            u64 v62 = At<u64>((void*)t39, 0x0);
            f32 v63 = At<f32>((void*)v62, 0xA4);
            u32 v64 = self->mUnkC8;
            self->mUnk556 = 0x0;
            u64 t40 = (u64)((u64)v64 & 0x1FFFFull);
            u64 t41 = (u64)((u64)(u64)a1 + (t40 << 4));
            self->mUnk49C = v63;
            u64 t42 = (u64)((u8*)t41) + 0x570160ull;
            u64 v65 = At<u64>((void*)t42, 0x0);
            u64 v66 = At<u64>((void*)v65, 0x0);
            u64 v67 = At<u64>((void*)v66, 0x10);
            u64 r18 = ((u64 (*)(u64, f32))v67)(v65, v63);
            u64 v68 = At<u64>((void*)v65, 0x2E8);
            u64 v69 = At<u64>((void*)v68, 0x0);
            if (!((u64)((u64)v69 + 0x4F0) == (u64)((u64)self + 0x5B0))) {
                u64 v70 = self->mUnk5B0;
                At<u64>((void*)v69, 0x4F0) = v70;
                u64 v71 = self->mUnk5B8;
                u64 v72 = self->mUnk5C0;
                At<u64>((void*)v69, 0x4F8) = v71;
                At<u64>((void*)v69, 0x500) = v72;
                u64 v73 = self->mUnk5C8;
                At<u64>((void*)v69, 0x508) = v73;
                if (!(v73 == 0)) {
                    At<void*>((void*)v69, 0x4F0) = (u8*)v69 + 0x4F0;
                }
            }
            m152 = r18;
        }
        m160 = m152;
    } else {
        u64 r19 = Fn_71002B9E5C(self, a1, a2, f0);
        self->mUnk556 = 0x0;
        m160 = r19;
    }

}
