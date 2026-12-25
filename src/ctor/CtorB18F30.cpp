// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_710130AC14[] __asm__("g_710130AC14");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u32 G_7101A90DB8 __asm__("g_7101A90DB8");
extern u32 G_7101A90DBC __asm__("g_7101A90DBC");
extern u32 G_7101A90DC0 __asm__("g_7101A90DC0");
extern u32 G_7101A90DC4 __asm__("g_7101A90DC4");
extern u32 G_7101A90DC8 __asm__("g_7101A90DC8");
extern u32 G_7101A90DCC __asm__("g_7101A90DCC");
extern u32 G_7101A90DD0 __asm__("g_7101A90DD0");
extern u32 G_7101A90DD4 __asm__("g_7101A90DD4");
extern u32 G_7101A90DF8 __asm__("g_7101A90DF8");
extern u32 G_7101A90DFC __asm__("g_7101A90DFC");
extern u32 G_7101A90E20 __asm__("g_7101A90E20");
void Fn_7100230F70(void*) __asm__("Fn_7100230F70") NOCAPTURE;
Result Fn_71003DD130(void*) __asm__("Fn_71003DD130") NOCAPTURE;
void Fn_7100B19384(void*, void*, u64, void*, void*) __asm__("Fn_7100B19384") NOCAPTURE;
u64 Fn_7100B195D0(void*, u64) __asm__("Fn_7100B195D0");
u64 Fn_7100B196C0(void*, u64) __asm__("Fn_7100B196C0");
Result Fn_CallbackOwner8FD944_Add(u64, void*) __asm__("_ZN19CallbackOwner8FD9443AddERK8CallbackIFvPvEE") NOCAPTURE;
u64 Fn_FindEntity67D918(u64, void*) __asm__("_Z16FindEntity67D918RK8ParamSetP11EntityWorld");
u32 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_LinkedParamEntityA2D390(void*, u64) __asm__("_Z23LinkedParamEntityA2D390P11EntityWorldm");
Result Fn_MakeRef884274(void*, void*, u64, u64) __asm__("_Z13MakeRef884274P9Src884274PvjS1_") NOCAPTURE;
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");
void Fn_memset(u64, int, u64) __asm__("memset");

struct ObjB18F30 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x164];
    f32 mUnk19C;  // 0x19C
    f32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x11C];
    u64 mUnk2C0;  // 0x2C0
    u8 mPad2C8[0xB0];
    u32 mUnk378;  // 0x378
    u32 mUnk37C;  // 0x37C
    u32 mUnk380;  // 0x380
    u32 mUnk384;  // 0x384
    u32 mUnk388;  // 0x388
    u8 mPad38C[0x54];
    u32 mUnk3E0;  // 0x3E0
    u8 mPad3E4[0x14];
    u32 mUnk3F8;  // 0x3F8
};

void InitB18F30(ObjB18F30* self, u8* a1);

// 0x7100B18F30
void InitB18F30(ObjB18F30* self, u8* a1) {
    alignas(8) u8 loc8[0x138];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity67D918(v0, a1);
    if (!(r0 == 0)) {
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_710130AC14;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc8 + 0x110)) Result(Fn_CallbackOwner8FD944_Add(r0, (loc8 + 0x0)));
        u64 v1 = At<u64>(loc8, 0x110);
        At<u64>(loc8, 0x110) = 0x0;
        u64 v2 = self->mUnk2C0;
        if (v2 != v1) {
            self->mUnk2C0 = v1;  // cold
            if (!(v2 == 0)) {  // cold
                u64 v3 = At<u64>((void*)v2, 0x0);  // warm 300
                u64 v4 = At<u64>((void*)v3, 0x8);  // warm 300
                ((void (*)(u64))v4)(v2);  // warm 300
                u64 v5 = At<u64>(loc8, 0x110);  // warm 300
                if (!(v5 == 0)) {  // warm 300
                    At<u64>(loc8, 0x110) = 0x0;  // cold
                    u64 v6 = At<u64>((void*)v5, 0x0);  // cold
                    u64 v7 = At<u64>((void*)v6, 0x8);  // cold
                    ((void (*)(u64))v7)(v5);  // cold
                }
            }
        }
    }
    u32 v8 = G_7101A90DB8;
    u32 r4 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v8);
    u64 r5 = Fn_LinkedParamEntityA2D390(a1, (u64)r4);
    if (!(r5 == 0)) {
        u64 v9 = At<u64>((void*)r5, 0x20);
        u64 v10 = At<u64>((void*)v9, 0x38);
        u64 v11 = At<u64>((void*)v10, 0x3C);
        u32 v12 = At<u32>((void*)v10, 0x44);
        At<u32>(self, 0x198) = v12;
        At<u64>(self, 0x190) = v11;
        u64 v13 = At<u64>((void*)r5, 0x20);
        u64 v14 = At<u64>((void*)v13, 0x38);
        Fn_memcpy((u8*)self + 0x390, v14, 0x30);
    }
    u32 v15 = G_7101A90DBC;
    u32 r7 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v15);
    u64 r8 = Fn_LinkedParamEntityA2D390(a1, (u64)r7);
    if (!(r8 == 0)) {
        u64 v16 = At<u64>((void*)r8, 0x20);
        f32 v17 = At<f32>(self, 0x190);
        u64 v18 = At<u64>((void*)v16, 0x38);
        f32 v19 = At<f32>((void*)v18, 0x3C);
        f32 v20 = At<f32>((void*)v18, 0x40);
        f32 v21 = At<f32>((void*)v18, 0x44);
        f32 t0 = v17 - v19;
        f32 v22 = At<f32>(self, 0x194);
        f32 t1 = v22 - v20;
        f32 v23 = At<f32>(self, 0x198);
        f32 t2 = t0 * t0;
        f32 t3 = v23 - v21;
        f32 t4 = __builtin_elementwise_fma(t1, t1, t2);
        f32 t5 = __builtin_elementwise_fma(t3, t3, t4);
        f32 m15;
        if (!(t5 > 0.0f)) {
            m15 = 0.0f;  // cold
        } else {
            v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v24 = G_71013BF2E0;
            v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t6, 0);
            v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t9 = vcombine_f32(vrsqrte_f32(vget_low_f32(t8)), vdup_n_f32(0));
            v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
            v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
            v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
            v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
            v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t13)), vdup_n_f32(0));
            v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
            f32 t16 = t5 * vgetq_lane_f32(t15, 0);
            m15 = t16;
        }
        self->mUnk1A0 = m15;
    }
    u32 v25 = G_7101A90DC0;
    u32 r9 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v25);
    u64 r10 = Fn_LinkedParamEntityA2D390(a1, (u64)r9);
    if (!(r10 == 0)) {
        u64 v26 = At<u64>((void*)r10, 0x20);
        f32 v27 = At<f32>(self, 0x190);
        u64 v28 = At<u64>((void*)v26, 0x38);
        f32 v29 = At<f32>((void*)v28, 0x3C);
        f32 v30 = At<f32>((void*)v28, 0x40);
        f32 v31 = At<f32>((void*)v28, 0x44);
        f32 t17 = v27 - v29;
        f32 v32 = At<f32>(self, 0x194);
        f32 t18 = v32 - v30;
        f32 v33 = At<f32>(self, 0x198);
        f32 t19 = t17 * t17;
        f32 t20 = v33 - v31;
        f32 t21 = __builtin_elementwise_fma(t18, t18, t19);
        f32 t22 = __builtin_elementwise_fma(t20, t20, t21);
        f32 m24;
        if (!(t22 > 0.0f)) {
            m24 = 0.0f;  // cold
        } else {
            v4f t23 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v34 = G_71013BF2E0;
            v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), t23, 0);
            v4f t25 = vcombine_f32(vget_low_f32(vmaxq_f32(t24, vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t26 = vcombine_f32(vrsqrte_f32(vget_low_f32(t25)), vdup_n_f32(0));
            v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
            v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
            v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
            v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
            v4f t31 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t30)), vdup_n_f32(0));
            v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
            f32 t33 = t22 * vgetq_lane_f32(t32, 0);
            m24 = t33;
        }
        self->mUnk19C = m24;
    }
    u64 v35 = self->mUnk30;
    u32 v36 = (u32)At<u8>((void*)v35, 0x454);
    if (!(v36 != 0)) {
        u32 v37 = G_7101A90DC4;
        u32 r11 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v37);
        self->mUnk378 = r11;
        u64 r12 = Fn_7100B196C0(a1, (u64)r11);
        if (!(r12 == 0)) {
            u32 v38 = At<u32>((void*)r12, 0x18);
            self->mUnk378 = v38;
        }
        u32 v39 = G_7101A90DC8;
        u32 r13 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v39);
        self->mUnk37C = r13;
        u32 v40 = G_7101A90DCC;
        u32 r14 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v40);
        self->mUnk380 = r14;
        u32 v41 = G_7101A90DD0;
        u32 r15 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v41);
        self->mUnk384 = r15;
        u64 r16 = Fn_7100B195D0(a1, (u64)r15);
        if (!(r16 == 0)) {
            u32 v42 = At<u32>((void*)r16, 0x18);
            self->mUnk384 = v42;
        }
        u32 v43 = G_7101A90DD4;
        u32 r17 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v43);
        self->mUnk388 = r17;
        u64 r18 = Fn_7100B195D0(a1, (u64)r17);
        if (!(r18 == 0)) {
            u32 v44 = At<u32>((void*)r18, 0x18);
            self->mUnk388 = v44;
        }
        u64 v45 = (u64)(s32)self->mUnk3E0;
        if (!((u32)v45 == 0x5u)) {
            if (!((u32)v45 > 0x5u)) {
                u64 t34 = (u64)((u64)(u64)self + (v45 << 2));
                u64 t35 = (u64)(t34 + 0x3E4ull);
                u64 t36 = (u64)(0x14ull - (v45 << 2));
                Fn_memset(t35, 0xFF, t36);
            }
            self->mUnk3E0 = 0x5;
        }
        u64 v46 = (u64)(s32)self->mUnk3F8;
        if (!((u32)v46 == 0x5u)) {
            if (!((u32)v46 > 0x5u)) {
                u64 t37 = (u64)((u64)(u64)self + (v46 << 2));
                u64 t38 = (u64)(t37 + 0x3FCull);
                u64 t39 = (u64)(0x14ull - (v46 << 2));
                Fn_memset(t38, 0x0, t39);
            }
            self->mUnk3F8 = 0x5;
        }
        u32 v47 = G_7101A90E20;
        new ((loc8 + 0x110)) Result(Fn_MakeRef884274(self, (u8*)a1 + 0x38, (u64)v47, 0x0));
        new ((loc8 + 0x0)) Result(Fn_71003DD130((loc8 + 0x110)));
        u64 v48 = At<u64>(loc8, 0x0);
        u64 v49 = At<u64>(loc8, 0x8);
        if (!(v48 == v49)) {
            for (;;) {
                u64 v50 = At<u64>(loc8, 0xE8);
                u32 v51 = At<u32>((void*)v50, 0x8);
                if (!(((v51 >> 31) & 1) != 0)) {
                    u32 v52 = self->mUnk3E0;
                    if (!((s32)v51 >= (s32)v52)) {
                        u32 v53 = At<u32>(loc8, 0x108);
                        u64 t40 = (u64)((u8*)self + 0x3E4) + ((u64)v51 << 2);
                        At<u32>((void*)t40, 0x0) = v53;
                    }
                }
                Fn_7100230F70((loc8 + 0x0));
                u64 v54 = At<u64>(loc8, 0x0);
                u64 v55 = At<u64>(loc8, 0x8);
                if (v54 != v55) {
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 v56 = (u32)At<u8>(loc8, 0x100);
        if (!(v56 == 0)) {
            ReleaseRefAt((u8*)loc8 + 0xF0);
        }
        u32 v61 = G_7101A90DF8;
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = 0x0;
        Fn_7100B19384(self, a1, (u64)v61, (loc8 + 0x0), (u8*)self + 0x328);
        u32 v62 = G_7101A90DFC;
        Fn_7100B19384(self, a1, (u64)v62, (loc8 + 0x0), (u8*)self + 0x338);
        u64 v63 = At<u64>(loc8, 0x8);
        Fn_Free(v63);
    }
}
