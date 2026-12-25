// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Pair2 {
    u64 x, y;
};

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE5D0[] __asm__("g_71013BE5D0") __attribute__((aligned(8)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE7EC[] __asm__("g_71013BE7EC") __attribute__((aligned(4)));
extern u8 G_71013BE8F4[] __asm__("g_71013BE8F4") __attribute__((aligned(4)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BED48[] __asm__("g_71013BED48") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEE50[] __asm__("g_71013BEE50") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013CE9E0[] __asm__("g_71013CE9E0");
extern u8 G_710179F8A0[] __asm__("g_710179F8A0");
extern u8 G_7101826D70[] __asm__("g_7101826D70") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Floats3f Fn_710009BEF8(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710009BEF8") NOCAPTURE;
void Fn_7100341A94(void*, void*) __asm__("Fn_7100341A94") NOCAPTURE;
f32 Fn_71009A3F2C(void*, void*) __asm__("Fn_71009A3F2C");
Floats3f Fn_7100D306A0(void*, void*) __asm__("Fn_7100D306A0");
Floats3f Fn_7100D30770(void*, void*) __asm__("Fn_7100D30770") NOCAPTURE;
Result Fn_Get6E2BD0(void*, void*, u64, u64) __asm__("_Z9Get6E2BD0P9Obj6E2BD0mmm") NOCAPTURE;
Floats4f Fn_Init11EF7C0(void*, f32, f32, f32, f32, f32, f32) __asm__("_Z11Init11EF7C0P10Obj11EF7C0ffff") NOCAPTURE;
Result Fn_Init6E2800(void*, void*, void*, void*) __asm__("_Z10Init6E2800P9Obj6E2800mmPh") NOCAPTURE;
Floats4f Fn_Init7B11B0(void*, f32, f32, f32, f32) __asm__("_Z10Init7B11B0P9Obj7B11B0ffff") NOCAPTURE;
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34") NOCAPTURE;
Result Fn_MatrixAngles1F3140(void*) __asm__("_Z18MatrixAngles1F3140PK8Matrix34") NOCAPTURE;
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
f32 Fn_asinf(f32) __asm__("asinf");
void Fn_b5_Dtor3E51B0(void*, u64) __asm__("_ZN2b510Dtor3E51B0D1Ev") NOCAPTURE;
f32 Fn_cosf(f32) __asm__("cosf");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;
void Fn_memset(void*, int, u64) __asm__("memset") NOCAPTURE;
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj9E34B0 {
    u8 mPad0[0x18];
    u8 mUnk18;  // 0x18
    u8 mPad19[0x2F];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u8 mPad78[0x8];
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    u8 mPad88[0x8];
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    u8 mPad98[0x8];
    f32 mUnkA0;  // 0xA0
    f32 mUnkA4;  // 0xA4
    u8 mPadA8[0xC];
    f32 mUnkB4;  // 0xB4
    u8 mPadB8[0xC];
    f32 mUnkC4;  // 0xC4
    u8 mPadC8[0xC];
    f32 mUnkD4;  // 0xD4
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x34];
    f32 mUnk110;  // 0x110
    f32 mUnk114;  // 0x114
    u8 mUnk118;  // 0x118
    u8 mUnk119;  // 0x119
};

void Fn_71009E34B0(Obj9E34B0* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_71009E34B0");

// 0x71009E34B0
void Fn_71009E34B0(Obj9E34B0* self, u8* a1, u8* a2, u8* a3) {
    alignas(8) u8 loc8[0xB0];
    alignas(8) u8 locB8[0x20];
    alignas(8) u8 locD8[0x2C8];
    Fn_memcpy((locD8 + 0x288), (u8*)a2 + 0x48C, 0x30);
    u64 v0 = At<u64>(a2, 0x20);
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)&((f32*)(v1))[v2];
        u64 m0;
        if ((u8*)v1 == (u8*)t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xAD5E5963u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if ((u8*)l0 == (u8*)t4) {
                    m4 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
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
    u32 v6 = At<u32>((void*)m11, 0x0);
    void* m604;
    u32 m605;
    if ((u32)(v6 + 0x1u) == 0) {
        u64 v7 = self->mUnk48;
        u64 v8 = self->mUnk50;
        self->mUnkD8 = 0xFFFFFFFF;
        u64 v9 = self->mUnk58;
        u64 v10 = self->mUnk60;
        u64 v11 = self->mUnk68;
        u64 v12 = self->mUnk70;
        v4f t8 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), 3);
        v4f t9 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), 3);
        v4f t10 = vsetq_lane_f32(vgetq_lane_f32(t8, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t11 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), 3);
        v4f t12 = vsetq_lane_f32(vgetq_lane_f32(t9, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t13 = vsetq_lane_f32(vgetq_lane_f32(t11, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        u64 v13 = At<u64>(locD8, 0x288);
        u64 v14 = At<u64>(locD8, 0x290);
        u64 v15 = At<u64>(locD8, 0x298);
        u64 v16 = At<u64>(locD8, 0x2A0);
        v4f t14 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), 0);
        v4f t15 = vfmaq_laneq_f32(t14, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), 1);
        v4f t16 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), 0);
        v4f t17 = vfmaq_laneq_f32(t16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), 1);
        v4f t18 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), 0);
        v4f t19 = vfmaq_laneq_f32(t18, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), 1);
        u64 v17 = At<u64>(locD8, 0x2A8);
        u64 v18 = At<u64>(locD8, 0x2B0);
        v4f t20 = vfmaq_laneq_f32(t15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), 2);
        v4f t21 = vfmaq_laneq_f32(t17, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), 2);
        v4f t22 = vfmaq_laneq_f32(t19, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), 2);
        v4f t23 = vaddq_f32(t12, t20);
        v4f t24 = vaddq_f32(t13, t21);
        At<u64>(locD8, 0x118) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 0);
        At<u64>(locD8, 0x120) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 1);
        At<u64>(locD8, 0x128) = vgetq_lane_u64(vreinterpretq_u64_f32(t24), 0);
        At<u64>(locD8, 0x130) = vgetq_lane_u64(vreinterpretq_u64_f32(t24), 1);
        v4f t25 = vaddq_f32(t10, t22);
        At<u64>(locD8, 0x138) = vgetq_lane_u64(vreinterpretq_u64_f32(t25), 0);
        At<u64>(locD8, 0x140) = vgetq_lane_u64(vreinterpretq_u64_f32(t25), 1);
        m604 = a1;
        m605 = 0xFFFFFFFF;
    } else {
        u64 t26 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t27 = (u64)(t26 << 4);
        u64 t28 = (u64)((u8*)a1 + 0x570160) + t27;
        u64 v19 = At<u64>((void*)t28, 0x0);
        u32 m596;
        if (v19 == 0) {
            u64 v20 = self->mUnk48;
            u64 v21 = self->mUnk50;
            self->mUnkD8 = 0xFFFFFFFF;
            u64 v22 = self->mUnk58;
            u64 v23 = self->mUnk60;
            u64 v24 = self->mUnk68;
            u64 v25 = self->mUnk70;
            v4f t29 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 3);
            v4f t30 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 3);
            v4f t31 = vsetq_lane_f32(vgetq_lane_f32(t29, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t32 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 3);
            v4f t33 = vsetq_lane_f32(vgetq_lane_f32(t30, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t34 = vsetq_lane_f32(vgetq_lane_f32(t32, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            u64 v26 = At<u64>(locD8, 0x288);
            u64 v27 = At<u64>(locD8, 0x290);
            u64 v28 = At<u64>(locD8, 0x298);
            u64 v29 = At<u64>(locD8, 0x2A0);
            v4f t35 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 0);
            v4f t36 = vfmaq_laneq_f32(t35, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 1);
            v4f t37 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 0);
            v4f t38 = vfmaq_laneq_f32(t37, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 1);
            v4f t39 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 0);
            v4f t40 = vfmaq_laneq_f32(t39, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 1);
            u64 v30 = At<u64>(locD8, 0x2A8);
            u64 v31 = At<u64>(locD8, 0x2B0);
            v4f t41 = vfmaq_laneq_f32(t36, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 2);
            v4f t42 = vfmaq_laneq_f32(t38, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 2);
            v4f t43 = vfmaq_laneq_f32(t40, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 2);
            v4f t44 = vaddq_f32(t33, t41);
            v4f t45 = vaddq_f32(t34, t42);
            At<u64>(locD8, 0x118) = vgetq_lane_u64(vreinterpretq_u64_f32(t44), 0);
            At<u64>(locD8, 0x120) = vgetq_lane_u64(vreinterpretq_u64_f32(t44), 1);
            At<u64>(locD8, 0x128) = vgetq_lane_u64(vreinterpretq_u64_f32(t45), 0);
            At<u64>(locD8, 0x130) = vgetq_lane_u64(vreinterpretq_u64_f32(t45), 1);
            v4f t46 = vaddq_f32(t31, t43);
            At<u64>(locD8, 0x138) = vgetq_lane_u64(vreinterpretq_u64_f32(t46), 0);
            At<u64>(locD8, 0x140) = vgetq_lane_u64(vreinterpretq_u64_f32(t46), 1);
            m596 = 0xFFFFFFFF;
        } else {
            u32 v32 = At<u32>((void*)v19, 0x18);
            u32 m587;
            if (v32 != v6) {
                u64 v33 = self->mUnk48;
                u64 v34 = self->mUnk50;
                self->mUnkD8 = 0xFFFFFFFF;
                u64 v35 = self->mUnk58;
                u64 v36 = self->mUnk60;
                u64 v37 = self->mUnk68;
                u64 v38 = self->mUnk70;
                v4f t47 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), 3);
                v4f t48 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 3);
                v4f t49 = vsetq_lane_f32(vgetq_lane_f32(t47, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                v4f t50 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 3);
                v4f t51 = vsetq_lane_f32(vgetq_lane_f32(t48, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                v4f t52 = vsetq_lane_f32(vgetq_lane_f32(t50, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                u64 v39 = At<u64>(locD8, 0x288);
                u64 v40 = At<u64>(locD8, 0x290);
                u64 v41 = At<u64>(locD8, 0x298);
                u64 v42 = At<u64>(locD8, 0x2A0);
                v4f t53 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 0);
                v4f t54 = vfmaq_laneq_f32(t53, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 1);
                v4f t55 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 0);
                v4f t56 = vfmaq_laneq_f32(t55, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 1);
                v4f t57 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), 0);
                v4f t58 = vfmaq_laneq_f32(t57, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), 1);
                u64 v43 = At<u64>(locD8, 0x2A8);
                u64 v44 = At<u64>(locD8, 0x2B0);
                v4f t59 = vfmaq_laneq_f32(t54, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 2);
                v4f t60 = vfmaq_laneq_f32(t56, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 2);
                v4f t61 = vfmaq_laneq_f32(t58, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), 2);
                v4f t62 = vaddq_f32(t51, t59);
                v4f t63 = vaddq_f32(t52, t60);
                At<u64>(locD8, 0x118) = vgetq_lane_u64(vreinterpretq_u64_f32(t62), 0);
                At<u64>(locD8, 0x120) = vgetq_lane_u64(vreinterpretq_u64_f32(t62), 1);
                At<u64>(locD8, 0x128) = vgetq_lane_u64(vreinterpretq_u64_f32(t63), 0);
                At<u64>(locD8, 0x130) = vgetq_lane_u64(vreinterpretq_u64_f32(t63), 1);
                v4f t64 = vaddq_f32(t49, t61);
                At<u64>(locD8, 0x138) = vgetq_lane_u64(vreinterpretq_u64_f32(t64), 0);
                At<u64>(locD8, 0x140) = vgetq_lane_u64(vreinterpretq_u64_f32(t64), 1);
                m587 = 0xFFFFFFFF;
            } else {
                u32 v45 = (u32)At<u8>((void*)v19, 0x1C);
                u32 t65 = (u32)(v45 & 0x6u);
                u32 m578;
                if (t65 != 0x2u) {
                    u64 v46 = self->mUnk48;
                    u64 v47 = self->mUnk50;
                    self->mUnkD8 = 0xFFFFFFFF;
                    u64 v48 = self->mUnk58;
                    u64 v49 = self->mUnk60;
                    u64 v50 = self->mUnk68;
                    u64 v51 = self->mUnk70;
                    v4f t66 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), 3);
                    v4f t67 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), 3);
                    v4f t68 = vsetq_lane_f32(vgetq_lane_f32(t66, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                    v4f t69 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), 3);
                    v4f t70 = vsetq_lane_f32(vgetq_lane_f32(t67, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                    v4f t71 = vsetq_lane_f32(vgetq_lane_f32(t69, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                    u64 v52 = At<u64>(locD8, 0x288);
                    u64 v53 = At<u64>(locD8, 0x290);
                    u64 v54 = At<u64>(locD8, 0x298);
                    u64 v55 = At<u64>(locD8, 0x2A0);
                    v4f t72 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), 0);
                    v4f t73 = vfmaq_laneq_f32(t72, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), 1);
                    v4f t74 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), 0);
                    v4f t75 = vfmaq_laneq_f32(t74, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), 1);
                    v4f t76 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), 0);
                    v4f t77 = vfmaq_laneq_f32(t76, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), 1);
                    u64 v56 = At<u64>(locD8, 0x2A8);
                    u64 v57 = At<u64>(locD8, 0x2B0);
                    v4f t78 = vfmaq_laneq_f32(t73, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), 2);
                    v4f t79 = vfmaq_laneq_f32(t75, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), 2);
                    v4f t80 = vfmaq_laneq_f32(t77, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), 2);
                    v4f t81 = vaddq_f32(t70, t78);
                    v4f t82 = vaddq_f32(t71, t79);
                    At<u64>(locD8, 0x118) = vgetq_lane_u64(vreinterpretq_u64_f32(t81), 0);
                    At<u64>(locD8, 0x120) = vgetq_lane_u64(vreinterpretq_u64_f32(t81), 1);
                    At<u64>(locD8, 0x128) = vgetq_lane_u64(vreinterpretq_u64_f32(t82), 0);
                    At<u64>(locD8, 0x130) = vgetq_lane_u64(vreinterpretq_u64_f32(t82), 1);
                    v4f t83 = vaddq_f32(t68, t80);
                    At<u64>(locD8, 0x138) = vgetq_lane_u64(vreinterpretq_u64_f32(t83), 0);
                    At<u64>(locD8, 0x140) = vgetq_lane_u64(vreinterpretq_u64_f32(t83), 1);
                    m578 = 0xFFFFFFFF;
                } else {
                    u64 v58 = At<u64>((void*)v19, 0x0);
                    u64 v59 = At<u64>((void*)v58, 0x10);
                    u32 r1 = ((u32 (*)(u64))v59)(v19);
                    u32 m569;
                    if (r1 != 0xAD5E5963u) {
                        u64 v60 = self->mUnk48;
                        u64 v61 = self->mUnk50;
                        self->mUnkD8 = 0xFFFFFFFF;
                        u64 v62 = self->mUnk58;
                        u64 v63 = self->mUnk60;
                        u64 v64 = self->mUnk68;
                        u64 v65 = self->mUnk70;
                        v4f t84 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65))), 3);
                        v4f t85 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), 3);
                        v4f t86 = vsetq_lane_f32(vgetq_lane_f32(t84, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                        v4f t87 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v62), vcreate_u64(v63))), 3);
                        v4f t88 = vsetq_lane_f32(vgetq_lane_f32(t85, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                        v4f t89 = vsetq_lane_f32(vgetq_lane_f32(t87, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                        u64 v66 = At<u64>(locD8, 0x288);
                        u64 v67 = At<u64>(locD8, 0x290);
                        u64 v68 = At<u64>(locD8, 0x298);
                        u64 v69 = At<u64>(locD8, 0x2A0);
                        v4f t90 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), 0);
                        v4f t91 = vfmaq_laneq_f32(t90, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), 1);
                        v4f t92 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v62), vcreate_u64(v63))), 0);
                        v4f t93 = vfmaq_laneq_f32(t92, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v62), vcreate_u64(v63))), 1);
                        v4f t94 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65))), 0);
                        v4f t95 = vfmaq_laneq_f32(t94, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65))), 1);
                        u64 v70 = At<u64>(locD8, 0x2A8);
                        u64 v71 = At<u64>(locD8, 0x2B0);
                        v4f t96 = vfmaq_laneq_f32(t91, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), 2);
                        v4f t97 = vfmaq_laneq_f32(t93, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v62), vcreate_u64(v63))), 2);
                        v4f t98 = vfmaq_laneq_f32(t95, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65))), 2);
                        v4f t99 = vaddq_f32(t88, t96);
                        v4f t100 = vaddq_f32(t89, t97);
                        At<u64>(locD8, 0x118) = vgetq_lane_u64(vreinterpretq_u64_f32(t99), 0);
                        At<u64>(locD8, 0x120) = vgetq_lane_u64(vreinterpretq_u64_f32(t99), 1);
                        At<u64>(locD8, 0x128) = vgetq_lane_u64(vreinterpretq_u64_f32(t100), 0);
                        At<u64>(locD8, 0x130) = vgetq_lane_u64(vreinterpretq_u64_f32(t100), 1);
                        v4f t101 = vaddq_f32(t86, t98);
                        At<u64>(locD8, 0x138) = vgetq_lane_u64(vreinterpretq_u64_f32(t101), 0);
                        At<u64>(locD8, 0x140) = vgetq_lane_u64(vreinterpretq_u64_f32(t101), 1);
                        m569 = 0xFFFFFFFF;
                    } else {
                        u64 v72 = At<u64>((void*)v19, 0x0);
                        u64 v73 = At<u64>((void*)v72, 0x10);
                        u32 r2 = ((u32 (*)(u64))v73)(v19);
                        u32 m560;
                        if (r2 != 0xAD5E5963u) {
                            u64 v74 = self->mUnk48;
                            u64 v75 = self->mUnk50;
                            self->mUnkD8 = 0xFFFFFFFF;
                            u64 v76 = self->mUnk58;
                            u64 v77 = self->mUnk60;
                            u64 v78 = self->mUnk68;
                            u64 v79 = self->mUnk70;
                            v4f t102 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79))), 3);
                            v4f t103 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), 3);
                            v4f t104 = vsetq_lane_f32(vgetq_lane_f32(t102, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                            v4f t105 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), 3);
                            v4f t106 = vsetq_lane_f32(vgetq_lane_f32(t103, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                            v4f t107 = vsetq_lane_f32(vgetq_lane_f32(t105, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                            u64 v80 = At<u64>(locD8, 0x288);
                            u64 v81 = At<u64>(locD8, 0x290);
                            u64 v82 = At<u64>(locD8, 0x298);
                            u64 v83 = At<u64>(locD8, 0x2A0);
                            v4f t108 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v80), vcreate_u64(v81))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), 0);
                            v4f t109 = vfmaq_laneq_f32(t108, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v82), vcreate_u64(v83))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), 1);
                            v4f t110 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v80), vcreate_u64(v81))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), 0);
                            v4f t111 = vfmaq_laneq_f32(t110, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v82), vcreate_u64(v83))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), 1);
                            v4f t112 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v80), vcreate_u64(v81))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79))), 0);
                            v4f t113 = vfmaq_laneq_f32(t112, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v82), vcreate_u64(v83))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79))), 1);
                            u64 v84 = At<u64>(locD8, 0x2A8);
                            u64 v85 = At<u64>(locD8, 0x2B0);
                            v4f t114 = vfmaq_laneq_f32(t109, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v84), vcreate_u64(v85))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), 2);
                            v4f t115 = vfmaq_laneq_f32(t111, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v84), vcreate_u64(v85))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), 2);
                            v4f t116 = vfmaq_laneq_f32(t113, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v84), vcreate_u64(v85))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79))), 2);
                            v4f t117 = vaddq_f32(t106, t114);
                            v4f t118 = vaddq_f32(t107, t115);
                            At<u64>(locD8, 0x118) = vgetq_lane_u64(vreinterpretq_u64_f32(t117), 0);
                            At<u64>(locD8, 0x120) = vgetq_lane_u64(vreinterpretq_u64_f32(t117), 1);
                            At<u64>(locD8, 0x128) = vgetq_lane_u64(vreinterpretq_u64_f32(t118), 0);
                            At<u64>(locD8, 0x130) = vgetq_lane_u64(vreinterpretq_u64_f32(t118), 1);
                            v4f t119 = vaddq_f32(t104, t116);
                            At<u64>(locD8, 0x138) = vgetq_lane_u64(vreinterpretq_u64_f32(t119), 0);
                            At<u64>(locD8, 0x140) = vgetq_lane_u64(vreinterpretq_u64_f32(t119), 1);
                            m560 = 0xFFFFFFFF;
                        } else {
                            u32 v86 = At<u32>((void*)v19, 0x258);
                            u32 m551;
                            if (v86 > 0x1u) {
                                u32 m480;
                                if (v86 != 0x2u) {
                                    u64 v87 = self->mUnk48;
                                    u64 v88 = self->mUnk50;
                                    self->mUnkD8 = v86;
                                    u64 v89 = self->mUnk58;
                                    u64 v90 = self->mUnk60;
                                    u64 v91 = self->mUnk68;
                                    u64 v92 = self->mUnk70;
                                    v4f t120 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v91), vcreate_u64(v92))), 3);
                                    v4f t121 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v87), vcreate_u64(v88))), 3);
                                    v4f t122 = vsetq_lane_f32(vgetq_lane_f32(t120, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                    v4f t123 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))), 3);
                                    v4f t124 = vsetq_lane_f32(vgetq_lane_f32(t121, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                    v4f t125 = vsetq_lane_f32(vgetq_lane_f32(t123, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                    u64 v93 = At<u64>(locD8, 0x288);
                                    u64 v94 = At<u64>(locD8, 0x290);
                                    u64 v95 = At<u64>(locD8, 0x298);
                                    u64 v96 = At<u64>(locD8, 0x2A0);
                                    v4f t126 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v87), vcreate_u64(v88))), 0);
                                    v4f t127 = vfmaq_laneq_f32(t126, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v95), vcreate_u64(v96))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v87), vcreate_u64(v88))), 1);
                                    v4f t128 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))), 0);
                                    v4f t129 = vfmaq_laneq_f32(t128, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v95), vcreate_u64(v96))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))), 1);
                                    v4f t130 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v91), vcreate_u64(v92))), 0);
                                    v4f t131 = vfmaq_laneq_f32(t130, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v95), vcreate_u64(v96))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v91), vcreate_u64(v92))), 1);
                                    u64 v97 = At<u64>(locD8, 0x2A8);
                                    u64 v98 = At<u64>(locD8, 0x2B0);
                                    v4f t132 = vfmaq_laneq_f32(t127, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v87), vcreate_u64(v88))), 2);
                                    v4f t133 = vfmaq_laneq_f32(t129, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))), 2);
                                    v4f t134 = vfmaq_laneq_f32(t131, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v91), vcreate_u64(v92))), 2);
                                    v4f t135 = vaddq_f32(t124, t132);
                                    v4f t136 = vaddq_f32(t125, t133);
                                    At<u64>(locD8, 0x118) = vgetq_lane_u64(vreinterpretq_u64_f32(t135), 0);
                                    At<u64>(locD8, 0x120) = vgetq_lane_u64(vreinterpretq_u64_f32(t135), 1);
                                    At<u64>(locD8, 0x128) = vgetq_lane_u64(vreinterpretq_u64_f32(t136), 0);
                                    At<u64>(locD8, 0x130) = vgetq_lane_u64(vreinterpretq_u64_f32(t136), 1);
                                    v4f t137 = vaddq_f32(t122, t134);
                                    At<u64>(locD8, 0x138) = vgetq_lane_u64(vreinterpretq_u64_f32(t137), 0);
                                    At<u64>(locD8, 0x140) = vgetq_lane_u64(vreinterpretq_u64_f32(t137), 1);
                                    m480 = v86;
                                } else {
                                    self->mUnk118 = 0x1;
                                    u32 v99 = self->mUnkD8;
                                    if (!(v99 == 0x2u)) {
                                        Fn_memcpy((u8*)self + 0xA8, (u8*)self + 0x78, 0x30);
                                        u64 v100 = At<u64>(self, 0xDC);
                                        At<u64>(self, 0xE8) = v100;
                                        u32 v101 = At<u32>(self, 0xE4);
                                        u64 v102 = At<u64>(self, 0xF4);
                                        u32 v103 = At<u32>(self, 0xFC);
                                        At<u32>(self, 0xF0) = v101;
                                        At<u64>(self, 0x100) = v102;
                                        At<u32>(self, 0x108) = v103;
                                    }
                                    new ((locD8 + 0x258)) Result(Fn_Get6E2BD0(a2, a1, 0x0, 0x0));
                                    u64 v104 = At<u64>(a2, 0x20);
                                    u64 v105 = At<u64>((void*)v104, 0xF0);
                                    u64 v106 = (u64)(s32)At<u32>((void*)v104, 0xE8);
                                    u64 m33;
                                    if ((u32)v106 == 0) {
                                        u64 t138 = (u64)&((f32*)(v105))[v106];
                                        u64 m22;
                                        if ((u8*)v105 == (u8*)t138) {
                                            m22 = (u64)(u64)G_71013CE3C0;  // cold
                                        } else {
                                            u64 v107 = At<u64>((void*)v104, 0xB0);
                                            u64 t139 = (u64)(v105 - v105);
                                            u64 t140 = (u64)(v107 + t139);
                                            m22 = t140;
                                        }
                                        m33 = m22;
                                    } else {
                                        u64 t141 = (u64)(v106 << 2);
                                        u64 m26;
                                        u64 l2 = v105;
                                        u64 l3 = t141;
                                        for (;;) {
                                            u32 v108 = At<u32>((void*)l2, 0x0);
                                            if (v108 == 0xAD5E5963u) {
                                                u64 t142 = (u64)&((f32*)(v105))[v106];
                                                if ((u8*)l2 == (u8*)t142) {
                                                    m26 = (u64)(u64)G_71013CE3C0;  // cold
                                                    break;
                                                } else {
                                                    u64 v109 = At<u64>((void*)v104, 0xB0);
                                                    u64 t143 = (u64)(l2 - v105);
                                                    u64 t144 = (u64)(v109 + t143);
                                                    m26 = t144;
                                                    break;
                                                }
                                            } else {
                                                u64 t145 = (u64)(l3 - 0x4ull);
                                                if (l3 != 0x4ull) {
                                                    u64 nl2 = (u64)((u64)l2 + 0x4);
                                                    u64 nl3 = t145;
                                                    l2 = nl2;
                                                    l3 = nl3;
                                                    continue;
                                                } else {
                                                    m26 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                }
                                            }
                                        }
                                        m33 = m26;
                                    }
                                    u32 v110 = At<u32>((void*)m33, 0x0);
                                    f32 m48;
                                    if ((u32)(v110 + 0x1u) == 0) {
                                        m48 = 0.0f;
                                    } else {
                                        u64 t146 = (u64)((u64)v110 & 0x1FFFFull);
                                        u64 t147 = (u64)(t146 << 4);
                                        u64 t148 = (u64)((u8*)a1 + 0x570160) + t147;
                                        u64 v111 = At<u64>((void*)t148, 0x0);
                                        f32 m47;
                                        if (v111 == 0) {
                                            m47 = 0.0f;
                                        } else {
                                            u32 v112 = At<u32>((void*)v111, 0x18);
                                            f32 m46;
                                            if (v112 != v110) {
                                                m46 = 0.0f;
                                            } else {
                                                u32 v113 = (u32)At<u8>((void*)v111, 0x1C);
                                                u32 t149 = (u32)(v113 & 0x6u);
                                                f32 m45;
                                                if (t149 != 0x2u) {
                                                    m45 = 0.0f;
                                                } else {
                                                    u64 v114 = At<u64>((void*)v111, 0x0);
                                                    u64 v115 = At<u64>((void*)v114, 0x10);
                                                    u32 r5 = ((u32 (*)(u64))v115)(v111);
                                                    f32 m42;
                                                    if (r5 != 0xAD5E5963u) {
                                                        m42 = 0.0f;
                                                    } else {
                                                        u64 v116 = At<u64>((void*)v111, 0x0);
                                                        u64 v117 = At<u64>((void*)v116, 0x10);
                                                        u32 r6 = ((u32 (*)(u64))v117)(v111);
                                                        f32 m37;
                                                        if (r6 != 0xAD5E5963u) {
                                                            m37 = 0.0f;
                                                        } else {
                                                            f32 v118 = At<f32>((void*)v111, 0x254);
                                                            m37 = v118;
                                                        }
                                                        m42 = m37;
                                                    }
                                                    m45 = m42;
                                                }
                                                m46 = m45;
                                            }
                                            m47 = m46;
                                        }
                                        m48 = m47;
                                    }
                                    u64 v119 = At<u64>(a2, 0x20);
                                    u64 v120 = At<u64>((void*)v119, 0xF0);
                                    u64 v121 = (u64)(s32)At<u32>((void*)v119, 0xE8);
                                    u64 m61;
                                    if ((u32)v121 == 0) {
                                        u64 t150 = (u64)&((f32*)(v120))[v121];
                                        u64 m50;
                                        if ((u8*)v120 == (u8*)t150) {
                                            m50 = (u64)(u64)G_71013CE3C0;  // cold
                                        } else {
                                            u64 v122 = At<u64>((void*)v119, 0xB0);
                                            u64 t151 = (u64)(v120 - v120);
                                            u64 t152 = (u64)(v122 + t151);
                                            m50 = t152;
                                        }
                                        m61 = m50;
                                    } else {
                                        u64 t153 = (u64)(v121 << 2);
                                        u64 m54;
                                        u64 l4 = v120;
                                        u64 l5 = t153;
                                        for (;;) {
                                            u32 v123 = At<u32>((void*)l4, 0x0);
                                            if (v123 == 0xAD5E5963u) {
                                                u64 t154 = (u64)&((f32*)(v120))[v121];
                                                if ((u8*)l4 == (u8*)t154) {
                                                    m54 = (u64)(u64)G_71013CE3C0;  // cold
                                                    break;
                                                } else {
                                                    u64 v124 = At<u64>((void*)v119, 0xB0);
                                                    u64 t155 = (u64)(l4 - v120);
                                                    u64 t156 = (u64)(v124 + t155);
                                                    m54 = t156;
                                                    break;
                                                }
                                            } else {
                                                u64 t157 = (u64)(l5 - 0x4ull);
                                                if (l5 != 0x4ull) {
                                                    u64 nl4 = (u64)((u64)l4 + 0x4);
                                                    u64 nl5 = t157;
                                                    l4 = nl4;
                                                    l5 = nl5;
                                                    continue;
                                                } else {
                                                    m54 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                }
                                            }
                                        }
                                        m61 = m54;
                                    }
                                    u32 v125 = At<u32>((void*)m61, 0x0);
                                    f32 m75;
                                    if ((u32)(v125 + 0x1u) == 0) {
                                        m75 = 0.0f;
                                    } else {
                                        u64 t158 = (u64)((u64)v125 & 0x1FFFFull);
                                        u64 t159 = (u64)(t158 << 4);
                                        u64 t160 = (u64)((u8*)a1 + 0x570160) + t159;
                                        u64 v126 = At<u64>((void*)t160, 0x0);
                                        f32 m74;
                                        if (v126 == 0) {
                                            m74 = 0.0f;
                                        } else {
                                            u32 v127 = At<u32>((void*)v126, 0x18);
                                            f32 m73;
                                            if (v127 != v125) {
                                                m73 = 0.0f;
                                            } else {
                                                u32 v128 = (u32)At<u8>((void*)v126, 0x1C);
                                                u32 t161 = (u32)(v128 & 0x6u);
                                                f32 m72;
                                                if (t161 != 0x2u) {
                                                    m72 = 0.0f;
                                                } else {
                                                    u64 v129 = At<u64>((void*)v126, 0x0);
                                                    u64 v130 = At<u64>((void*)v129, 0x10);
                                                    u32 r7 = ((u32 (*)(u64, f32))v130)(v126, 0.0f);
                                                    f32 m66;
                                                    if (r7 != 0xAD5E5963u) {
                                                        m66 = 0.0f;
                                                    } else {
                                                        u64 v131 = At<u64>((void*)v126, 0x0);
                                                        u64 v132 = At<u64>((void*)v131, 0x10);
                                                        u32 r8 = ((u32 (*)(u64, f32))v132)(v126, 0.0f);
                                                        f32 m65;
                                                        if (r8 != 0xAD5E5963u) {
                                                            m65 = 0.0f;
                                                        } else {
                                                            f32 v133 = At<f32>((void*)v126, 0x124);
                                                            m65 = v133;
                                                        }
                                                        m66 = m65;
                                                    }
                                                    m72 = m66;
                                                }
                                                m73 = m72;
                                            }
                                            m74 = m73;
                                        }
                                        m75 = m74;
                                    }
                                    f32 t162 = (m75 >= 0.0f) ? m75 : 0.0f;
                                    u32 m459;
                                    f32 m457;
                                    f32 m458;
                                    if (!(m48 < t162)) {
                                        m459 = 0x0;
                                        m457 = t162;
                                        m458 = m48;
                                    } else {
                                        new ((locD8 + 0x228)) Result(Fn_Get6E2BD0(a2, a1, 0x1, 0x1));
                                        new ((locD8 + 0x1F8)) Result(Fn_Get6E2BD0(a2, a1, 0x1, 0x2));
                                        f32 v134 = At<f32>(locD8, 0x234);
                                        f32 v135 = At<f32>(locD8, 0x204);
                                        f32 t163 = v134 - v135;
                                        u32 t164 = __builtin_bit_cast(u32, t163);
                                        u32 m453;
                                        f32 m451;
                                        f32 m452;
                                        if ((u32)(0x7F800000u & (u32)~t164) == 0) {
                                            m453 = 0x0;
                                            m451 = t162;
                                            m452 = m48;
                                        } else {
                                            f32 v136 = At<f32>(locD8, 0x254);
                                            f32 v137 = At<f32>(locD8, 0x224);
                                            f32 t165 = v136 - v137;
                                            u32 t166 = __builtin_bit_cast(u32, t165);
                                            u32 m447;
                                            f32 m445;
                                            f32 m446;
                                            if ((u32)(0x7F800000u & (u32)~t166) == 0) {
                                                m447 = 0x0;
                                                m445 = t162;
                                                m446 = m48;
                                            } else {
                                                f32 t167 = __builtin_elementwise_fma(t163, t163, 0.0f);
                                                f32 v138 = At<f32>(G_71013BE960, 0);
                                                f32 t168 = __builtin_elementwise_fma(t165, t165, t167);
                                                u32 m441;
                                                f32 m439;
                                                f32 m440;
                                                if (!(t168 >= v138)) {
                                                    m441 = 0x0;
                                                    m439 = t162;
                                                    m440 = m48;
                                                } else {
                                                    f32 v139 = At<f32>(self, 0xE8);
                                                    At<f32>(loc8, 0x80) = m48;
                                                    At<f32>(loc8, 0x84) = t162;
                                                    u32 t169 = __builtin_bit_cast(u32, v139);
                                                    u32 m433;
                                                    f32 m431;
                                                    f32 m432;
                                                    if ((u32)(0x7F800000u & (u32)~t169) == 0) {
                                                        m433 = 0x0;
                                                        m431 = t162;
                                                        m432 = m48;
                                                    } else {
                                                        f32 v140 = At<f32>(self, 0xF0);
                                                        u32 t170 = __builtin_bit_cast(u32, v140);
                                                        u32 t171 = (u32)(t170 & 0x7F800000u);
                                                        u32 m425;
                                                        f32 m423;
                                                        f32 m424;
                                                        if (t171 == 0x7F800000u) {
                                                            m425 = 0x0;
                                                            m423 = t162;
                                                            m424 = m48;
                                                        } else {
                                                            f32 t172 = __builtin_elementwise_fma(v139, v139, 0.0f);
                                                            f32 t173 = __builtin_elementwise_fma(v140, v140, t172);
                                                            u32 m416;
                                                            f32 m414;
                                                            f32 m415;
                                                            if (!(t173 >= v138)) {
                                                                m416 = 0x0;
                                                                m414 = t162;
                                                                m415 = m48;
                                                            } else {
                                                                f32 v141 = self->mUnkB4;
                                                                f32 t174 = v134 - v141;
                                                                u32 t175 = __builtin_bit_cast(u32, t174);
                                                                u32 m407;
                                                                f32 m405;
                                                                f32 m406;
                                                                if ((u32)(0x7F800000u & (u32)~t175) == 0) {
                                                                    m407 = 0x0;
                                                                    m405 = t162;
                                                                    m406 = m48;
                                                                } else {
                                                                    f32 v142 = At<f32>(locD8, 0x244);
                                                                    f32 v143 = self->mUnkC4;
                                                                    f32 t176 = v142 - v143;
                                                                    u32 t177 = __builtin_bit_cast(u32, t176);
                                                                    u32 m397;
                                                                    f32 m395;
                                                                    f32 m396;
                                                                    if ((u32)(0x7F800000u & (u32)~t177) == 0) {
                                                                        m397 = 0x0;
                                                                        m395 = t162;
                                                                        m396 = m48;
                                                                    } else {
                                                                        f32 v144 = self->mUnkD4;
                                                                        f32 t178 = v136 - v144;
                                                                        u32 t179 = __builtin_bit_cast(u32, t178);
                                                                        u32 m385;
                                                                        f32 m383;
                                                                        f32 m384;
                                                                        if ((u32)(0x7F800000u & (u32)~t179) == 0) {
                                                                            m385 = 0x0;
                                                                            m383 = t162;
                                                                            m384 = m48;
                                                                        } else {
                                                                            f32 t180 = t176 * t176;
                                                                            f32 t181 = __builtin_elementwise_fma(t174, t174, t180);
                                                                            f32 t182 = __builtin_elementwise_fma(t178, t178, t181);
                                                                            u32 m372;
                                                                            f32 m370;
                                                                            f32 m371;
                                                                            if (t182 >= v138) {
                                                                                f32 v145 = At<f32>(locD8, 0x214);
                                                                                f32 t183 = t174 * t174;
                                                                                f32 t184 = __builtin_elementwise_fma(t176, t176, t183);
                                                                                v4f t185 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                                                At<f32>(loc8, 0xA8) = v136;
                                                                                At<f32>(loc8, 0xAC) = v134;
                                                                                At<u64>(loc8, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(t185), 0);
                                                                                At<u64>(loc8, 0x90) = vgetq_lane_u64(vreinterpretq_u64_f32(t185), 1);
                                                                                f32 t186 = __builtin_elementwise_fma(t178, t178, t184);
                                                                                f32 t187 = v142 - v145;
                                                                                v4f t188 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t187, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t163, vdupq_n_f32(0), 0), 1);
                                                                                At<u64>(loc8, 0x58) = (u64)__builtin_bit_cast(u32, t187);
                                                                                At<u64>(loc8, 0x60) = 0x0;
                                                                                At<u64>(loc8, 0x68) = (u64)__builtin_bit_cast(u32, t163);
                                                                                At<u64>(loc8, 0x70) = 0x0;
                                                                                f32 m80;
                                                                                if (!(t186 > 0.0f)) {
                                                                                    m80 = 0.0f;  // cold
                                                                                } else {
                                                                                    v4f t189 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t186, vdupq_n_f32(0), 0), 0), t185, 0);
                                                                                    f64 v146 = At<f64>(G_71013BF2E0, 0);
                                                                                    v4f t190 = vcombine_f32(vget_low_f32(vmaxq_f32(t189, vreinterpretq_f32_f64(vsetq_lane_f64(v146, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                    v4f t191 = vcombine_f32(vrsqrte_f32(vget_low_f32(t190)), vdup_n_f32(0));
                                                                                    v4f t192 = vcombine_f32(vmul_f32(vget_low_f32(t191), vget_low_f32(t191)), vdup_n_f32(0));
                                                                                    v4f t193 = vcombine_f32(vrsqrts_f32(vget_low_f32(t190), vget_low_f32(t192)), vdup_n_f32(0));
                                                                                    v4f t194 = vcombine_f32(vmul_f32(vget_low_f32(t191), vget_low_f32(t193)), vdup_n_f32(0));
                                                                                    v4f t195 = vcombine_f32(vmul_f32(vget_low_f32(t194), vget_low_f32(t194)), vdup_n_f32(0));
                                                                                    v4f t196 = vcombine_f32(vrsqrts_f32(vget_low_f32(t190), vget_low_f32(t195)), vdup_n_f32(0));
                                                                                    v4f t197 = vcombine_f32(vmul_f32(vget_low_f32(t194), vget_low_f32(t196)), vdup_n_f32(0));
                                                                                    f32 t198 = t186 * vgetq_lane_f32(t197, 0);
                                                                                    m80 = t198;
                                                                                }
                                                                                f64 v147 = At<f64>(self, 0xE8);
                                                                                f64 t199 = __builtin_bit_cast(f64, (u64)t170);
                                                                                u32 v148 = (u32)At<u8>(locD8, 0x120);
                                                                                At<void*>(locD8, 0x118) = G_710179F8A0;
                                                                                u32 t200 = (u32)(v148 & 0xFEu);
                                                                                v4f t201 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v147, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v147, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                At<u8>(locD8, 0x120) = (u8)t200;
                                                                                v4f t202 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t199, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v147, vdupq_n_f64(0), 0))), 1));
                                                                                v4f t203 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t199, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t199, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                At<u64>(loc8, 0x98) = (u64)__builtin_bit_cast(u32, t165);
                                                                                At<u64>(loc8, 0xA0) = 0x0;
                                                                                v4f t204 = vcombine_f32(vget_low_f32(vaddq_f32(t203, t201)), vdup_n_f32(0));
                                                                                v4f t205 = vcombine_f32(vpadd_f32(vget_low_f32(t204), vget_low_f32(t204)), vdup_n_f32(0));
                                                                                v4f t206 = vcombine_f32(vrsqrte_f32(vget_low_f32(t205)), vdup_n_f32(0));
                                                                                v4f t207 = vcombine_f32(vmul_f32(vget_low_f32(t206), vget_low_f32(t206)), vdup_n_f32(0));
                                                                                v4f t208 = vcombine_f32(vrsqrts_f32(vget_low_f32(t205), vget_low_f32(t207)), vdup_n_f32(0));
                                                                                v4f t209 = vcombine_f32(vmul_f32(vget_low_f32(t206), vget_low_f32(t208)), vdup_n_f32(0));
                                                                                v4f t210 = vcombine_f32(vmul_f32(vget_low_f32(t209), vget_low_f32(t209)), vdup_n_f32(0));
                                                                                v4f t211 = vcombine_f32(vrsqrts_f32(vget_low_f32(t205), vget_low_f32(t210)), vdup_n_f32(0));
                                                                                v4f t212 = vcombine_f32(vmul_f32(vget_low_f32(t209), vget_low_f32(t211)), vdup_n_f32(0));
                                                                                v4f t213 = vmulxq_laneq_f32(t202, t212, 0);
                                                                                v4f t214 = vcombine_f32(vmul_f32(vget_low_f32(t188), vget_low_f32(t188)), vdup_n_f32(0));
                                                                                v4f t215 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t165, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                v4f t216 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t215), 0), vreinterpretq_u64_f32(t188), 1));
                                                                                v4f t217 = vcombine_f32(vmul_f32(vget_low_f32(t215), vget_low_f32(t215)), vdup_n_f32(0));
                                                                                v4f t218 = vcombine_f32(vget_low_f32(vaddq_f32(t217, t214)), vdup_n_f32(0));
                                                                                v4f t219 = vcombine_f32(vpadd_f32(vget_low_f32(t218), vget_low_f32(t218)), vdup_n_f32(0));
                                                                                v4f t220 = vcombine_f32(vrsqrte_f32(vget_low_f32(t219)), vdup_n_f32(0));
                                                                                v4f t221 = vcombine_f32(vmul_f32(vget_low_f32(t220), vget_low_f32(t220)), vdup_n_f32(0));
                                                                                v4f t222 = vcombine_f32(vrsqrts_f32(vget_low_f32(t219), vget_low_f32(t221)), vdup_n_f32(0));
                                                                                v4f t223 = vcombine_f32(vmul_f32(vget_low_f32(t220), vget_low_f32(t222)), vdup_n_f32(0));
                                                                                v4f t224 = vcombine_f32(vmul_f32(vget_low_f32(t223), vget_low_f32(t223)), vdup_n_f32(0));
                                                                                v4f t225 = vcombine_f32(vrsqrts_f32(vget_low_f32(t219), vget_low_f32(t224)), vdup_n_f32(0));
                                                                                v4f t226 = vcombine_f32(vmul_f32(vget_low_f32(t223), vget_low_f32(t225)), vdup_n_f32(0));
                                                                                v4f t227 = vmulxq_laneq_f32(t216, t226, 0);
                                                                                At<u64>(loc8, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t213), 0);
                                                                                At<u64>(loc8, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t213), 1);
                                                                                At<u64>(loc8, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t227), 0);
                                                                                At<u64>(loc8, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t227), 1);
                                                                                Fn_memset((locD8 + 0x128), 0x0, 0x60);
                                                                                Fn_memcpy((locD8 + 0x188), G_71013CE9E0, 0x38);
                                                                                At<u64>(locD8, 0x1D0) = 0x0;
                                                                                At<u64>(locD8, 0x1C0) = 0x3F80000000000000;
                                                                                At<u64>(locD8, 0x1C8) = 0xFFFFFFFF00000003;
                                                                                At<u64>(locD8, 0x1D8) = 0x0;
                                                                                At<u64>(locD8, 0x1E0) = 0x0;
                                                                                At<u64>(locD8, 0x1E8) = 0x0;
                                                                                At<u32>(locD8, 0x1F0) = 0x0;
                                                                                At<u64>(locD8, 0x108) = 0x0;
                                                                                At<u64>(locD8, 0x110) = 0x0;
                                                                                u64 r13 = Fn__ZnamPKcPv(0x30, G_71013B3A56, 0x0);
                                                                                u64 v149 = At<u64>(locD8, 0x110);
                                                                                u64 v150 = (u64)(s32)At<u32>(locD8, 0x108);
                                                                                u64 m85;
                                                                                f32 m84;
                                                                                if ((u32)v150 != 0) {
                                                                                    f32 v151 = At<f32>(loc8, 0xAC);
                                                                                    u64 t228 = (u64)&((u16*)(v150))[v150];
                                                                                    u64 t229 = (u64)(t228 << 2);
                                                                                    u64 l6 = v149;
                                                                                    u64 l7 = t229;
                                                                                    u64 l8 = r13;
                                                                                    for (;;) {
                                                                                        u64 v152 = At<u64>((void*)l6, 0x0);
                                                                                        u64 t230 = (u64)(l7 - 0xCull);
                                                                                        u32 v153 = At<u32>((void*)l6, 0x8);
                                                                                        At<u32>((void*)l8, 0x8) = v153;
                                                                                        At<u64>((void*)l8, 0x0) = v152;
                                                                                        if (l7 != 0xCull) {
                                                                                            u64 nl6 = (u64)((u64)l6 + 0xC);
                                                                                            u64 nl7 = t230;
                                                                                            u64 nl8 = (u64)((u64)l8 + 0xC);
                                                                                            l6 = nl6;
                                                                                            l7 = nl7;
                                                                                            l8 = nl8;
                                                                                            continue;
                                                                                        } else {
                                                                                            break;
                                                                                        }
                                                                                    }
                                                                                    u64 v154 = At<u64>(locD8, 0x110);
                                                                                    m85 = v154;
                                                                                    m84 = v151;
                                                                                } else {
                                                                                    f32 v155 = At<f32>(loc8, 0xAC);
                                                                                    m85 = v149;
                                                                                    m84 = v155;
                                                                                }
                                                                                f32 t231 = m80 / 3.0f;
                                                                                f32 v156 = At<f32>(loc8, 0xA8);
                                                                                f32 m91;
                                                                                f32 m92;
                                                                                if (m85 != 0) {
                                                                                    u64 v157 = At<u64>(G_710182C348, 0x10);
                                                                                    u64 v158 = At<u64>(G_710182C348, 0);
                                                                                    u64 t232 = (u64)(m85 - v158);
                                                                                    u64 t233 = (u64)(t232 >> 17);
                                                                                    u64 t234 = (u64)(t233 & 0x7FFFFFFFFFF8ull);
                                                                                    u64 t235 = (u64)((u8*)v157) + t234;
                                                                                    u64 v159 = At<u64>((void*)t235, 0x0);
                                                                                    u64 v160 = At<u64>(G_710182C368, 0);
                                                                                    u64 t236 = (u64)((v159 == 0x0ull) ? v160 : v159);
                                                                                    f32 m87;
                                                                                    f32 m88;
                                                                                    if (t236 == 0) {
                                                                                        m87 = m84;
                                                                                        m88 = v156;
                                                                                    } else {
                                                                                        u64 v161 = At<u64>((void*)t236, 0x0);
                                                                                        u64 v162 = At<u64>((void*)v161, 0x30);
                                                                                        ((void (*)(u64, u64, f32, f32))v162)(t236, m85, m84, v156);
                                                                                        f32 v163 = At<f32>(loc8, 0xA8);
                                                                                        f32 v164 = At<f32>(loc8, 0xAC);
                                                                                        m87 = v164;
                                                                                        m88 = v163;
                                                                                    }
                                                                                    m91 = m87;
                                                                                    m92 = m88;
                                                                                } else {
                                                                                    m91 = m84;
                                                                                    m92 = v156;
                                                                                }
                                                                                u64 v165 = At<u64>(loc8, 0x28);
                                                                                u64 v166 = At<u64>(loc8, 0x30);
                                                                                At<f32>(loc8, 0x54) = v142;
                                                                                u32 v167 = At<u32>(locD8, 0x108);
                                                                                At<u64>(locD8, 0x110) = r13;
                                                                                At<u32>(locD8, 0x10C) = 0x4;
                                                                                f32 t237 = t231 * __builtin_bit_cast(f32, (u32)v165);
                                                                                f32 t238 = t231 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v165), vcreate_u64(v166))), 1);
                                                                                f32 t239 = t231 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v165), vcreate_u64(v166))), 2);
                                                                                u32 m110;
                                                                                u64 m108;
                                                                                f32 m104;
                                                                                f32 m105;
                                                                                if ((s32)v167 >= (s32)0x4u) {
                                                                                    u64 r15 = Fn__ZnamPKcPv(0x60, G_71013B3A56, 0x0);  // cold
                                                                                    u64 v168 = At<u64>(locD8, 0x110);  // cold
                                                                                    u64 v169 = (u64)(s32)At<u32>(locD8, 0x108);  // cold
                                                                                    u64 m98;  // cold
                                                                                    if ((u32)v169 == 0) {  // cold
                                                                                        m98 = v168;  // cold
                                                                                    } else {
                                                                                        u64 t240 = (u64)&((u16*)(v169))[v169];  // cold
                                                                                        u64 t241 = (u64)(t240 << 2);  // cold
                                                                                        u64 l9 = v168;  // cold
                                                                                        u64 l10 = t241;  // cold
                                                                                        u64 l11 = r15;  // cold
                                                                                        for (;;) {  // cold
                                                                                            u64 v170 = At<u64>((void*)l9, 0x0);  // cold
                                                                                            u64 t242 = (u64)(l10 - 0xCull);  // cold
                                                                                            u32 v171 = At<u32>((void*)l9, 0x8);  // cold
                                                                                            At<u32>((void*)l11, 0x8) = v171;  // cold
                                                                                            At<u64>((void*)l11, 0x0) = v170;  // cold
                                                                                            if (l10 != 0xCull) {  // cold
                                                                                                u64 nl9 = (u64)((u64)l9 + 0xC);  // cold
                                                                                                u64 nl10 = t242;  // cold
                                                                                                u64 nl11 = (u64)((u64)l11 + 0xC);  // cold
                                                                                                l9 = nl9;  // cold
                                                                                                l10 = nl10;  // cold
                                                                                                l11 = nl11;  // cold
                                                                                                continue;
                                                                                            } else {
                                                                                                break;
                                                                                            }
                                                                                        }
                                                                                        u64 v172 = At<u64>(locD8, 0x110);  // cold
                                                                                        m98 = v172;  // cold
                                                                                    }
                                                                                    if (!(m98 == 0)) {  // cold
                                                                                        u64 v173 = At<u64>(G_710182C348, 0x10);  // cold
                                                                                        u64 v174 = At<u64>(G_710182C348, 0);  // cold
                                                                                        u64 t243 = (u64)(m98 - v174);  // cold
                                                                                        u64 t244 = (u64)(t243 >> 17);  // cold
                                                                                        u64 t245 = (u64)(t244 & 0x7FFFFFFFFFF8ull);  // cold
                                                                                        u64 t246 = (u64)((u8*)v173) + t245;  // cold
                                                                                        u64 v175 = At<u64>((void*)t246, 0x0);  // cold
                                                                                        u64 v176 = At<u64>(G_710182C368, 0);  // cold
                                                                                        u64 t247 = (u64)((v175 == 0x0ull) ? v176 : v175);  // cold
                                                                                        if (!(t247 == 0)) {  // cold
                                                                                            u64 v177 = At<u64>((void*)t247, 0x0);  // cold
                                                                                            u64 v178 = At<u64>((void*)v177, 0x30);  // cold
                                                                                            ((void (*)(u64, u64))v178)(t247, m98);  // cold
                                                                                        }
                                                                                    }
                                                                                    f32 v179 = At<f32>(loc8, 0xA8);  // cold
                                                                                    f32 v180 = At<f32>(loc8, 0xAC);  // cold
                                                                                    u32 v181 = At<u32>(locD8, 0x108);  // cold
                                                                                    At<u64>(locD8, 0x110) = r15;  // cold
                                                                                    At<u32>(locD8, 0x10C) = 0x8;  // cold
                                                                                    m110 = v181;  // cold
                                                                                    m108 = r15;  // cold
                                                                                    m104 = v180;  // cold
                                                                                    m105 = v179;  // cold
                                                                                } else {
                                                                                    m110 = v167;
                                                                                    m108 = r13;
                                                                                    m104 = m91;
                                                                                    m105 = m92;
                                                                                }
                                                                                u32 t248 = (u32)(m110 + 0x1u);
                                                                                u64 v182 = At<u64>(loc8, 0x38);
                                                                                u64 v183 = At<u64>(loc8, 0x40);
                                                                                f32 t249 = v141 + t237;
                                                                                At<u32>(locD8, 0x108) = t248;
                                                                                f32 t250 = v143 + t238;
                                                                                u64 t251 = (u64)(m108 + (u64)(s64)(s32)m110 * (u64)(s64)(s32)0xCu);
                                                                                f32 t252 = v144 + t239;
                                                                                At<f32>((void*)t251, 0x0) = v141;
                                                                                At<f32>((void*)t251, 0x4) = v143;
                                                                                At<f32>((void*)t251, 0x8) = v144;
                                                                                f32 t253 = t231 * __builtin_bit_cast(f32, (u32)v182);
                                                                                f32 t254 = t231 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v182), vcreate_u64(v183))), 1);
                                                                                f32 t255 = t231 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v182), vcreate_u64(v183))), 2);
                                                                                u32 v184 = At<u32>(locD8, 0x108);
                                                                                u32 v185 = At<u32>(locD8, 0x10C);
                                                                                u32 m135;
                                                                                f32 m128;
                                                                                f32 m129;
                                                                                if ((s32)v184 >= (s32)v185) {
                                                                                    u32 t256 = (u32)(v185 << 1);  // cold
                                                                                    u32 t257 = (u32)((v185 == 0x0u) ? 0x4u : t256);  // cold
                                                                                    u32 m127;  // cold
                                                                                    f32 m120;  // cold
                                                                                    f32 m121;  // cold
                                                                                    if (v185 >= t257) {  // cold
                                                                                        m127 = v184;  // cold
                                                                                        m120 = m104;  // cold
                                                                                        m121 = m105;  // cold
                                                                                    } else {
                                                                                        u64 t258 = (u64)((u64)(s64)(s32)t257 * (u64)(s64)(s32)0xCu);  // cold
                                                                                        u64 r17 = Fn__ZnamPKcPv(t258, G_71013B3A56, 0x0);  // cold
                                                                                        u64 v186 = At<u64>(locD8, 0x110);  // cold
                                                                                        u64 v187 = (u64)(s32)At<u32>(locD8, 0x108);  // cold
                                                                                        u64 m114;  // cold
                                                                                        if ((u32)v187 == 0) {  // cold
                                                                                            m114 = v186;  // cold
                                                                                        } else {
                                                                                            u64 t259 = (u64)&((u16*)(v187))[v187];  // cold
                                                                                            u64 t260 = (u64)(t259 << 2);  // cold
                                                                                            u64 l12 = v186;  // cold
                                                                                            u64 l13 = t260;  // cold
                                                                                            u64 l14 = r17;  // cold
                                                                                            for (;;) {  // cold
                                                                                                u64 v188 = At<u64>((void*)l12, 0x0);  // cold
                                                                                                u64 t261 = (u64)(l13 - 0xCull);  // cold
                                                                                                u32 v189 = At<u32>((void*)l12, 0x8);  // cold
                                                                                                At<u32>((void*)l14, 0x8) = v189;  // cold
                                                                                                At<u64>((void*)l14, 0x0) = v188;  // cold
                                                                                                if (l13 != 0xCull) {  // cold
                                                                                                    u64 nl12 = (u64)((u64)l12 + 0xC);  // cold
                                                                                                    u64 nl13 = t261;  // cold
                                                                                                    u64 nl14 = (u64)((u64)l14 + 0xC);  // cold
                                                                                                    l12 = nl12;  // cold
                                                                                                    l13 = nl13;  // cold
                                                                                                    l14 = nl14;  // cold
                                                                                                    continue;
                                                                                                } else {
                                                                                                    break;
                                                                                                }
                                                                                            }
                                                                                            u64 v190 = At<u64>(locD8, 0x110);  // cold
                                                                                            m114 = v190;  // cold
                                                                                        }
                                                                                        if (!(m114 == 0)) {  // cold
                                                                                            u64 v191 = At<u64>(G_710182C348, 0x10);  // cold
                                                                                            u64 v192 = At<u64>(G_710182C348, 0);  // cold
                                                                                            u64 t262 = (u64)(m114 - v192);  // cold
                                                                                            u64 t263 = (u64)(t262 >> 17);  // cold
                                                                                            u64 t264 = (u64)(t263 & 0x7FFFFFFFFFF8ull);  // cold
                                                                                            u64 t265 = (u64)((u8*)v191) + t264;  // cold
                                                                                            u64 v193 = At<u64>((void*)t265, 0x0);  // cold
                                                                                            u64 v194 = At<u64>(G_710182C368, 0);  // cold
                                                                                            u64 t266 = (u64)((v193 == 0x0ull) ? v194 : v193);  // cold
                                                                                            if (!(t266 == 0)) {  // cold
                                                                                                u64 v195 = At<u64>((void*)t266, 0x0);  // cold
                                                                                                u64 v196 = At<u64>((void*)v195, 0x30);  // cold
                                                                                                ((void (*)(u64, u64))v196)(t266, m114);  // cold
                                                                                            }
                                                                                        }
                                                                                        f32 v197 = At<f32>(loc8, 0xA8);  // cold
                                                                                        f32 v198 = At<f32>(loc8, 0xAC);  // cold
                                                                                        u32 v199 = At<u32>(locD8, 0x108);  // cold
                                                                                        At<u64>(locD8, 0x110) = r17;  // cold
                                                                                        At<u32>(locD8, 0x10C) = t257;  // cold
                                                                                        m127 = v199;  // cold
                                                                                        m120 = v198;  // cold
                                                                                        m121 = v197;  // cold
                                                                                    }
                                                                                    m135 = m127;  // cold
                                                                                    m128 = m120;  // cold
                                                                                    m129 = m121;  // cold
                                                                                } else {
                                                                                    m135 = v184;
                                                                                    m128 = m104;
                                                                                    m129 = m105;
                                                                                }
                                                                                u64 v200 = At<u64>(locD8, 0x110);
                                                                                u32 t267 = (u32)(m135 + 0x1u);
                                                                                f32 t268 = m128 - t253;
                                                                                f32 v201 = At<f32>(loc8, 0x54);
                                                                                At<u32>(locD8, 0x108) = t267;
                                                                                f32 t269 = m129 - t255;
                                                                                u64 t270 = (u64)(v200 + (u64)(s64)(s32)m135 * (u64)(s64)(s32)0xCu);
                                                                                f32 t271 = v201 - t254;
                                                                                At<f32>((void*)t270, 0x0) = t249;
                                                                                At<f32>((void*)t270, 0x4) = t250;
                                                                                At<f32>((void*)t270, 0x8) = t252;
                                                                                u32 v202 = At<u32>(locD8, 0x108);
                                                                                u32 v203 = At<u32>(locD8, 0x10C);
                                                                                u32 m158;
                                                                                f32 m152;
                                                                                f32 m154;
                                                                                f32 m153;
                                                                                if ((s32)v202 >= (s32)v203) {
                                                                                    u32 t272 = (u32)(v203 << 1);  // cold
                                                                                    u32 t273 = (u32)((v203 == 0x0u) ? 0x4u : t272);  // cold
                                                                                    u32 m151;  // cold
                                                                                    f32 m145;  // cold
                                                                                    f32 m147;  // cold
                                                                                    f32 m146;  // cold
                                                                                    if (v203 >= t273) {  // cold
                                                                                        m151 = v202;  // cold
                                                                                        m145 = m128;  // cold
                                                                                        m147 = v201;  // cold
                                                                                        m146 = m129;  // cold
                                                                                    } else {
                                                                                        u64 t274 = (u64)((u64)(s64)(s32)t273 * (u64)(s64)(s32)0xCu);  // cold
                                                                                        u64 r19 = Fn__ZnamPKcPv(t274, G_71013B3A56, 0x0);  // cold
                                                                                        u64 v204 = At<u64>(locD8, 0x110);  // cold
                                                                                        u64 v205 = (u64)(s32)At<u32>(locD8, 0x108);  // cold
                                                                                        u64 m139;  // cold
                                                                                        if ((u32)v205 == 0) {  // cold
                                                                                            m139 = v204;  // cold
                                                                                        } else {
                                                                                            u64 t275 = (u64)&((u16*)(v205))[v205];  // cold
                                                                                            u64 t276 = (u64)(t275 << 2);  // cold
                                                                                            u64 l15 = v204;  // cold
                                                                                            u64 l16 = t276;  // cold
                                                                                            u64 l17 = r19;  // cold
                                                                                            for (;;) {  // cold
                                                                                                u64 v206 = At<u64>((void*)l15, 0x0);  // cold
                                                                                                u64 t277 = (u64)(l16 - 0xCull);  // cold
                                                                                                u32 v207 = At<u32>((void*)l15, 0x8);  // cold
                                                                                                At<u32>((void*)l17, 0x8) = v207;  // cold
                                                                                                At<u64>((void*)l17, 0x0) = v206;  // cold
                                                                                                if (l16 != 0xCull) {  // cold
                                                                                                    u64 nl15 = (u64)((u64)l15 + 0xC);  // cold
                                                                                                    u64 nl16 = t277;  // cold
                                                                                                    u64 nl17 = (u64)((u64)l17 + 0xC);  // cold
                                                                                                    l15 = nl15;  // cold
                                                                                                    l16 = nl16;  // cold
                                                                                                    l17 = nl17;  // cold
                                                                                                    continue;
                                                                                                } else {
                                                                                                    break;
                                                                                                }
                                                                                            }
                                                                                            u64 v208 = At<u64>(locD8, 0x110);  // cold
                                                                                            m139 = v208;  // cold
                                                                                        }
                                                                                        if (!(m139 == 0)) {  // cold
                                                                                            u64 v209 = At<u64>(G_710182C348, 0x10);  // cold
                                                                                            u64 v210 = At<u64>(G_710182C348, 0);  // cold
                                                                                            u64 t278 = (u64)(m139 - v210);  // cold
                                                                                            u64 t279 = (u64)(t278 >> 17);  // cold
                                                                                            u64 t280 = (u64)(t279 & 0x7FFFFFFFFFF8ull);  // cold
                                                                                            u64 t281 = (u64)((u8*)v209) + t280;  // cold
                                                                                            u64 v211 = At<u64>((void*)t281, 0x0);  // cold
                                                                                            u64 v212 = At<u64>(G_710182C368, 0);  // cold
                                                                                            u64 t282 = (u64)((v211 == 0x0ull) ? v212 : v211);  // cold
                                                                                            if (!(t282 == 0)) {  // cold
                                                                                                u64 v213 = At<u64>((void*)t282, 0x0);  // cold
                                                                                                u64 v214 = At<u64>((void*)v213, 0x30);  // cold
                                                                                                ((void (*)(u64, u64))v214)(t282, m139);  // cold
                                                                                            }
                                                                                        }
                                                                                        f32 v215 = At<f32>(loc8, 0xA8);  // cold
                                                                                        f32 v216 = At<f32>(loc8, 0xAC);  // cold
                                                                                        At<u64>(locD8, 0x110) = r19;  // cold
                                                                                        f32 v217 = At<f32>(loc8, 0x54);  // cold
                                                                                        At<u32>(locD8, 0x10C) = t273;  // cold
                                                                                        u32 v218 = At<u32>(locD8, 0x108);  // cold
                                                                                        m151 = v218;  // cold
                                                                                        m145 = v216;  // cold
                                                                                        m147 = v217;  // cold
                                                                                        m146 = v215;  // cold
                                                                                    }
                                                                                    m158 = m151;  // cold
                                                                                    m152 = m145;  // cold
                                                                                    m154 = m147;  // cold
                                                                                    m153 = m146;  // cold
                                                                                } else {
                                                                                    m158 = v202;
                                                                                    m152 = m128;
                                                                                    m154 = v201;
                                                                                    m153 = m129;
                                                                                }
                                                                                u64 v219 = At<u64>(locD8, 0x110);
                                                                                u32 t283 = (u32)(m158 + 0x1u);
                                                                                At<u32>(locD8, 0x108) = t283;
                                                                                u64 t284 = (u64)(v219 + (u64)(s64)(s32)m158 * (u64)(s64)(s32)0xCu);
                                                                                At<f32>((void*)t284, 0x0) = t268;
                                                                                At<f32>((void*)t284, 0x4) = t271;
                                                                                At<f32>((void*)t284, 0x8) = t269;
                                                                                u32 v220 = At<u32>(locD8, 0x108);
                                                                                u32 v221 = At<u32>(locD8, 0x10C);
                                                                                u32 m185;
                                                                                f32 m177;
                                                                                f32 m179;
                                                                                f32 m178;
                                                                                f32 m180;
                                                                                f32 m181;
                                                                                if ((s32)v220 >= (s32)v221) {
                                                                                    f32 v222 = At<f32>(loc8, 0x80);  // cold
                                                                                    f32 v223 = At<f32>(loc8, 0x84);  // cold
                                                                                    u32 t285 = (u32)(v221 << 1);  // cold
                                                                                    u32 t286 = (u32)((v221 == 0x0u) ? 0x4u : t285);  // cold
                                                                                    u32 m176;  // cold
                                                                                    f32 m168;  // cold
                                                                                    f32 m170;  // cold
                                                                                    f32 m169;  // cold
                                                                                    f32 m171;  // cold
                                                                                    f32 m172;  // cold
                                                                                    if (v221 >= t286) {  // cold
                                                                                        m176 = v220;  // cold
                                                                                        m168 = m152;  // cold
                                                                                        m170 = m154;  // cold
                                                                                        m169 = m153;  // cold
                                                                                        m171 = v223;  // cold
                                                                                        m172 = v222;  // cold
                                                                                    } else {
                                                                                        u64 t287 = (u64)((u64)(s64)(s32)t286 * (u64)(s64)(s32)0xCu);  // cold
                                                                                        u64 r21 = Fn__ZnamPKcPv(t287, G_71013B3A56, 0x0);  // cold
                                                                                        u64 v224 = At<u64>(locD8, 0x110);  // cold
                                                                                        u64 v225 = (u64)(s32)At<u32>(locD8, 0x108);  // cold
                                                                                        u64 m162;  // cold
                                                                                        if ((u32)v225 == 0) {  // cold
                                                                                            m162 = v224;  // cold
                                                                                        } else {
                                                                                            u64 t288 = (u64)&((u16*)(v225))[v225];  // cold
                                                                                            u64 t289 = (u64)(t288 << 2);  // cold
                                                                                            u64 l18 = v224;  // cold
                                                                                            u64 l19 = t289;  // cold
                                                                                            u64 l20 = r21;  // cold
                                                                                            for (;;) {  // cold
                                                                                                u64 v226 = At<u64>((void*)l18, 0x0);  // cold
                                                                                                u64 t290 = (u64)(l19 - 0xCull);  // cold
                                                                                                u32 v227 = At<u32>((void*)l18, 0x8);  // cold
                                                                                                At<u32>((void*)l20, 0x8) = v227;  // cold
                                                                                                At<u64>((void*)l20, 0x0) = v226;  // cold
                                                                                                if (l19 != 0xCull) {  // cold
                                                                                                    u64 nl18 = (u64)((u64)l18 + 0xC);  // cold
                                                                                                    u64 nl19 = t290;  // cold
                                                                                                    u64 nl20 = (u64)((u64)l20 + 0xC);  // cold
                                                                                                    l18 = nl18;  // cold
                                                                                                    l19 = nl19;  // cold
                                                                                                    l20 = nl20;  // cold
                                                                                                    continue;
                                                                                                } else {
                                                                                                    break;
                                                                                                }
                                                                                            }
                                                                                            u64 v228 = At<u64>(locD8, 0x110);  // cold
                                                                                            m162 = v228;  // cold
                                                                                        }
                                                                                        if (!(m162 == 0)) {  // cold
                                                                                            u64 v229 = At<u64>(G_710182C348, 0x10);  // cold
                                                                                            u64 v230 = At<u64>(G_710182C348, 0);  // cold
                                                                                            u64 t291 = (u64)(m162 - v230);  // cold
                                                                                            u64 t292 = (u64)(t291 >> 17);  // cold
                                                                                            u64 t293 = (u64)(t292 & 0x7FFFFFFFFFF8ull);  // cold
                                                                                            u64 t294 = (u64)((u8*)v229) + t293;  // cold
                                                                                            u64 v231 = At<u64>((void*)t294, 0x0);  // cold
                                                                                            u64 v232 = At<u64>(G_710182C368, 0);  // cold
                                                                                            u64 t295 = (u64)((v231 == 0x0ull) ? v232 : v231);  // cold
                                                                                            if (!(t295 == 0)) {  // cold
                                                                                                u64 v233 = At<u64>((void*)t295, 0x0);  // cold
                                                                                                u64 v234 = At<u64>((void*)v233, 0x30);  // cold
                                                                                                ((void (*)(u64, u64))v234)(t295, m162);  // cold
                                                                                            }
                                                                                        }
                                                                                        f32 v235 = At<f32>(loc8, 0x80);  // cold
                                                                                        f32 v236 = At<f32>(loc8, 0x84);  // cold
                                                                                        f32 v237 = At<f32>(loc8, 0xA8);  // cold
                                                                                        f32 v238 = At<f32>(loc8, 0xAC);  // cold
                                                                                        At<u64>(locD8, 0x110) = r21;  // cold
                                                                                        f32 v239 = At<f32>(loc8, 0x54);  // cold
                                                                                        At<u32>(locD8, 0x10C) = t286;  // cold
                                                                                        u32 v240 = At<u32>(locD8, 0x108);  // cold
                                                                                        m176 = v240;  // cold
                                                                                        m168 = v238;  // cold
                                                                                        m170 = v239;  // cold
                                                                                        m169 = v237;  // cold
                                                                                        m171 = v236;  // cold
                                                                                        m172 = v235;  // cold
                                                                                    }
                                                                                    m185 = m176;  // cold
                                                                                    m177 = m168;  // cold
                                                                                    m179 = m170;  // cold
                                                                                    m178 = m169;  // cold
                                                                                    m180 = m171;  // cold
                                                                                    m181 = m172;  // cold
                                                                                } else {
                                                                                    f32 v241 = At<f32>(loc8, 0x80);
                                                                                    f32 v242 = At<f32>(loc8, 0x84);
                                                                                    m185 = v220;
                                                                                    m177 = m152;
                                                                                    m179 = m154;
                                                                                    m178 = m153;
                                                                                    m180 = v242;
                                                                                    m181 = v241;
                                                                                }
                                                                                u64 v243 = At<u64>(locD8, 0x110);
                                                                                u32 t296 = (u32)(m185 + 0x1u);
                                                                                At<u32>(locD8, 0x108) = t296;
                                                                                u64 t297 = (u64)(v243 + (u64)(s64)(s32)m185 * (u64)(s64)(s32)0xCu);
                                                                                At<f32>((void*)t297, 0x0) = m177;
                                                                                At<f32>((void*)t297, 0x4) = m179;
                                                                                At<f32>((void*)t297, 0x8) = m178;
                                                                                Fn_7100341A94((locD8 + 0x118), (locD8 + 0x108));
                                                                                u64 v244 = At<u64>(loc8, 0x88);
                                                                                u64 v245 = At<u64>(loc8, 0x90);
                                                                                u32 v246 = At<u32>(G_7101826D70, 0);
                                                                                f32 t298 = (v246 == 0x0u) ? 29.999998092651367f : 59.999996185302734f;
                                                                                f32 v247 = At<f32>(self, 0xE8);
                                                                                f32 v248 = At<f32>(self, 0xEC);
                                                                                f32 t299 = v247 * v247;
                                                                                f32 t300 = __builtin_elementwise_fma(v248, v248, t299);
                                                                                f32 v249 = At<f32>(self, 0xF0);
                                                                                f32 t301 = __builtin_elementwise_fma(v249, v249, t300);
                                                                                f32 m187;
                                                                                if (!(t301 > 0.0f)) {
                                                                                    m187 = 0.0f;
                                                                                } else {
                                                                                    f64 v250 = At<f64>(G_71013BF2E0, 0);
                                                                                    v4f t302 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t301, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v244), vcreate_u64(v245))), 0);
                                                                                    v4f t303 = vcombine_f32(vget_low_f32(vmaxq_f32(t302, vreinterpretq_f32_f64(vsetq_lane_f64(v250, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                    v4f t304 = vcombine_f32(vrsqrte_f32(vget_low_f32(t303)), vdup_n_f32(0));
                                                                                    v4f t305 = vcombine_f32(vmul_f32(vget_low_f32(t304), vget_low_f32(t304)), vdup_n_f32(0));
                                                                                    v4f t306 = vcombine_f32(vrsqrts_f32(vget_low_f32(t303), vget_low_f32(t305)), vdup_n_f32(0));
                                                                                    v4f t307 = vcombine_f32(vmul_f32(vget_low_f32(t304), vget_low_f32(t306)), vdup_n_f32(0));
                                                                                    v4f t308 = vcombine_f32(vmul_f32(vget_low_f32(t307), vget_low_f32(t307)), vdup_n_f32(0));
                                                                                    v4f t309 = vcombine_f32(vrsqrts_f32(vget_low_f32(t303), vget_low_f32(t308)), vdup_n_f32(0));
                                                                                    v4f t310 = vcombine_f32(vmul_f32(vget_low_f32(t307), vget_low_f32(t309)), vdup_n_f32(0));
                                                                                    f32 t311 = t301 * vgetq_lane_f32(t310, 0);
                                                                                    m187 = t311;
                                                                                }
                                                                                f32 t312 = t298 * m187;
                                                                                f32 v251 = At<f32>(locD8, 0x1C0);
                                                                                u64 v252 = At<u64>(loc8, 0x58);
                                                                                u64 v253 = At<u64>(loc8, 0x60);
                                                                                u64 v254 = At<u64>(loc8, 0x68);
                                                                                u64 v255 = At<u64>(loc8, 0x70);
                                                                                f32 t313 = __builtin_bit_cast(f32, (u32)v254) * __builtin_bit_cast(f32, (u32)v254);
                                                                                f32 t314 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v252), __builtin_bit_cast(f32, (u32)v252), t313);
                                                                                u64 v256 = At<u64>(loc8, 0x98);
                                                                                u64 v257 = At<u64>(loc8, 0xA0);
                                                                                f32 t315 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v256), __builtin_bit_cast(f32, (u32)v256), t314);
                                                                                f32 m188;
                                                                                if (!(t315 > 0.0f)) {
                                                                                    m188 = 0.0f;
                                                                                } else {
                                                                                    f64 v258 = At<f64>(G_71013BF2E0, 0);
                                                                                    v4f t316 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t315, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v244), vcreate_u64(v245))), 0);
                                                                                    v4f t317 = vcombine_f32(vget_low_f32(vmaxq_f32(t316, vreinterpretq_f32_f64(vsetq_lane_f64(v258, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                    v4f t318 = vcombine_f32(vrsqrte_f32(vget_low_f32(t317)), vdup_n_f32(0));
                                                                                    v4f t319 = vcombine_f32(vmul_f32(vget_low_f32(t318), vget_low_f32(t318)), vdup_n_f32(0));
                                                                                    v4f t320 = vcombine_f32(vrsqrts_f32(vget_low_f32(t317), vget_low_f32(t319)), vdup_n_f32(0));
                                                                                    v4f t321 = vcombine_f32(vmul_f32(vget_low_f32(t318), vget_low_f32(t320)), vdup_n_f32(0));
                                                                                    v4f t322 = vcombine_f32(vmul_f32(vget_low_f32(t321), vget_low_f32(t321)), vdup_n_f32(0));
                                                                                    v4f t323 = vcombine_f32(vrsqrts_f32(vget_low_f32(t317), vget_low_f32(t322)), vdup_n_f32(0));
                                                                                    v4f t324 = vcombine_f32(vmul_f32(vget_low_f32(t321), vget_low_f32(t323)), vdup_n_f32(0));
                                                                                    f32 t325 = t315 * vgetq_lane_f32(t324, 0);
                                                                                    m188 = t325;
                                                                                }
                                                                                At<u64>(locD8, 0xF8) = 0x0;
                                                                                At<u64>(locD8, 0x100) = 0x0;
                                                                                f32 t326 = m188 * 60.0f;
                                                                                Floats4f r24 = Fn_Init7B11B0((locD8 + 0xF8), t312, t326, m180, v251);
                                                                                f32 t327 = m181 / m180;
                                                                                f32 t328 = m180 * t327;
                                                                                At<f32>(loc8, 0x68) = t328;
                                                                                Floats4f r25 = Fn_Init11EF7C0((locD8 + 0xF8), t328, r24.f1, r24.f2, r24.f3, 0.0f, 0.0f);
                                                                                Floats3f r26 = Fn_710009BEF8((locD8 + 0x118), r25.f0, r25.f1, r25.f2, r25.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                                                                                At<f32>(loc8, 0xA8) = r26.f1;
                                                                                At<f32>(loc8, 0xAC) = r26.f0;
                                                                                At<f32>(loc8, 0x98) = r26.f2;
                                                                                new ((locD8 + 0xEC)) Result(Fn_MatrixAngles1F3140((u8*)self + 0xA8));
                                                                                new ((locD8 + 0xE0)) Result(Fn_MatrixAngles1F3140((locD8 + 0x228)));
                                                                                f32 v259 = At<f32>(locD8, 0xF0);
                                                                                f32 v260 = At<f32>(G_71013BE4D4, 0);
                                                                                f32 t329 = v259 * v260;
                                                                                f32 v261 = At<f32>(locD8, 0xE4);
                                                                                f32 v262 = At<f32>(locD8, 0xEC);
                                                                                f32 v263 = At<f32>(locD8, 0xE0);
                                                                                f32 t330 = v262 * v260;
                                                                                f32 t331 = v263 * v260;
                                                                                At<f32>(loc8, 0x80) = v260;
                                                                                f32 t332 = v261 * v260;
                                                                                f32 t333 = t331 - t330;
                                                                                f32 t334 = __builtin_fabsf(t329 - t332);
                                                                                f32 t335 = t332 + -360.0f;
                                                                                f32 t336 = (t334 < 180.0f) ? t332 : t335;
                                                                                f32 v264 = At<f32>(locD8, 0xF4);
                                                                                f32 t337 = t336 - t329;
                                                                                At<f32>(loc8, 0x28) = t336;
                                                                                f32 t338 = v264 * v260;
                                                                                f32 v265 = At<f32>(locD8, 0xE8);
                                                                                f32 t339 = v265 * v260;
                                                                                At<f32>(loc8, 0x20) = t331;
                                                                                At<f32>(loc8, 0x24) = t339;
                                                                                f32 t340 = t339 - t338;
                                                                                f32 t341 = t333 / 3.0f;
                                                                                f32 v266 = At<f32>(self, 0x100);
                                                                                f32 t342 = (v266 >= 0.0f) ? 1.0f : -1.0f;
                                                                                f32 t343 = __builtin_elementwise_fma(t341, t342, t330);
                                                                                f32 t344 = t337 / 3.0f;
                                                                                f32 v267 = At<f32>(self, 0x104);
                                                                                f32 t345 = (v267 >= 0.0f) ? 1.0f : -1.0f;
                                                                                f32 t346 = __builtin_elementwise_fma(t344, t345, t329);
                                                                                f32 t347 = t340 / 3.0f;
                                                                                At<f32>(loc8, 0x14) = t346;
                                                                                At<f32>(loc8, 0x18) = t343;
                                                                                f32 v268 = At<f32>(self, 0x108);
                                                                                f32 t348 = (v268 >= 0.0f) ? 1.0f : -1.0f;
                                                                                f32 t349 = __builtin_elementwise_fma(t347, t348, t338);
                                                                                At<f32>(loc8, 0x10) = t349;
                                                                                Floats3f r29 = Fn_7100D30770((locD8 + 0x1F8), (locD8 + 0x228));
                                                                                At<f32>(loc8, 0x54) = r29.f1;
                                                                                At<f32>(loc8, 0x58) = r29.f0;
                                                                                u32 v269 = (u32)At<u8>(locD8, 0x8);
                                                                                At<f32>(loc8, 0x38) = r29.f2;
                                                                                At<void*>(locD8, 0x0) = G_710179F8A0;
                                                                                f32 t350 = t333 / -3.0f;
                                                                                f32 t351 = (r29.f0 >= 0.0f) ? 1.0f : -1.0f;
                                                                                u32 t352 = (u32)(v269 & 0xFEu);
                                                                                At<u8>(locD8, 0x8) = (u8)t352;
                                                                                At<f32>(loc8, 0x8) = t350;
                                                                                At<f32>(loc8, 0xC) = t351;
                                                                                f32 t353 = t337 / -3.0f;
                                                                                f32 t354 = (r29.f1 >= 0.0f) ? 1.0f : -1.0f;
                                                                                At<f32>(loc8, 0x0) = t353;
                                                                                At<f32>(loc8, 0x4) = t354;
                                                                                f32 t355 = (r29.f2 >= 0.0f) ? 1.0f : -1.0f;
                                                                                f32 t356 = t340 / -3.0f;
                                                                                Fn_memset((locD8 + 0x10), 0x0, 0x60);
                                                                                Fn_memcpy((locD8 + 0x70), G_71013CE9E0, 0x38);
                                                                                At<u32>(locD8, 0xD8) = 0x0;
                                                                                At<u64>(locD8, 0xA8) = 0x3F80000000000000;
                                                                                At<u64>(locD8, 0xB0) = 0xFFFFFFFF00000003;
                                                                                At<u64>(locD8, 0xB8) = 0x0;
                                                                                At<u64>(locD8, 0xC0) = 0x0;
                                                                                At<u64>(locD8, 0xC8) = 0x0;
                                                                                At<u64>(locD8, 0xD0) = 0x0;
                                                                                u64 r32 = Fn__ZnamPKcPv(0x30, G_71013B3A56, 0x0);
                                                                                At<u64>(locB8, 0x10) = 0x400000001;
                                                                                At<u64>(locB8, 0x18) = r32;
                                                                                At<f32>((void*)r32, 0x0) = t330;
                                                                                At<f32>((void*)r32, 0x4) = t329;
                                                                                u32 v270 = At<u32>(locB8, 0x10);
                                                                                u32 v271 = At<u32>(locB8, 0x14);
                                                                                At<f32>((void*)r32, 0x8) = t338;
                                                                                u32 m204;
                                                                                if ((s32)v270 >= (s32)v271) {
                                                                                    u32 t357 = (u32)(v271 << 1);  // cold
                                                                                    u32 t358 = (u32)((v271 == 0x0u) ? 0x4u : t357);  // cold
                                                                                    u32 m200;  // cold
                                                                                    if (v271 >= t358) {  // cold
                                                                                        m200 = v270;  // cold
                                                                                    } else {
                                                                                        u64 t359 = (u64)((u64)(s64)(s32)t358 * (u64)(s64)(s32)0xCu);  // cold
                                                                                        u64 r33 = Fn__ZnamPKcPv(t359, G_71013B3A56, 0x0);  // cold
                                                                                        u64 v272 = At<u64>(locB8, 0x18);  // cold
                                                                                        u64 m192;  // cold
                                                                                        u32 m193;  // cold
                                                                                        if (v270 == 0) {  // cold
                                                                                            m192 = v272;  // cold
                                                                                            m193 = v270;  // cold
                                                                                        } else {
                                                                                            u64 t360 = (u64)(s32)v270;  // cold
                                                                                            u64 t361 = (u64)&((u16*)(t360))[t360];  // cold
                                                                                            u64 t362 = (u64)(t361 << 2);  // cold
                                                                                            u64 l21 = v272;  // cold
                                                                                            u64 l22 = t362;  // cold
                                                                                            u64 l23 = r33;  // cold
                                                                                            for (;;) {  // cold
                                                                                                u64 v273 = At<u64>((void*)l21, 0x0);  // cold
                                                                                                u64 t363 = (u64)(l22 - 0xCull);  // cold
                                                                                                u32 v274 = At<u32>((void*)l21, 0x8);  // cold
                                                                                                At<u32>((void*)l23, 0x8) = v274;  // cold
                                                                                                At<u64>((void*)l23, 0x0) = v273;  // cold
                                                                                                if (l22 != 0xCull) {  // cold
                                                                                                    u64 nl21 = (u64)((u64)l21 + 0xC);  // cold
                                                                                                    u64 nl22 = t363;  // cold
                                                                                                    u64 nl23 = (u64)((u64)l23 + 0xC);  // cold
                                                                                                    l21 = nl21;  // cold
                                                                                                    l22 = nl22;  // cold
                                                                                                    l23 = nl23;  // cold
                                                                                                    continue;
                                                                                                } else {
                                                                                                    break;
                                                                                                }
                                                                                            }
                                                                                            u64 v275 = At<u64>(locB8, 0x18);  // cold
                                                                                            u32 v276 = At<u32>(locB8, 0x10);  // cold
                                                                                            m192 = v275;  // cold
                                                                                            m193 = v276;  // cold
                                                                                        }
                                                                                        if (!(m192 == 0)) {  // cold
                                                                                            u64 v277 = At<u64>(G_710182C348, 0x10);  // cold
                                                                                            u64 v278 = At<u64>(G_710182C348, 0);  // cold
                                                                                            u64 t364 = (u64)(m192 - v278);  // cold
                                                                                            u64 t365 = (u64)(t364 >> 17);  // cold
                                                                                            u64 t366 = (u64)(t365 & 0x7FFFFFFFFFF8ull);  // cold
                                                                                            u64 t367 = (u64)((u8*)v277) + t366;  // cold
                                                                                            u64 v279 = At<u64>((void*)t367, 0x0);  // cold
                                                                                            u64 v280 = At<u64>(G_710182C368, 0);  // cold
                                                                                            u64 t368 = (u64)((v279 == 0x0ull) ? v280 : v279);  // cold
                                                                                            if (!(t368 == 0)) {  // cold
                                                                                                u64 v281 = At<u64>((void*)t368, 0x0);  // cold
                                                                                                u64 v282 = At<u64>((void*)v281, 0x30);  // cold
                                                                                                ((void (*)(u64, u64))v282)(t368, m192);  // cold
                                                                                            }
                                                                                        }
                                                                                        At<u64>(locB8, 0x18) = r33;  // cold
                                                                                        At<u32>(locB8, 0x14) = t358;  // cold
                                                                                        m200 = m193;  // cold
                                                                                    }
                                                                                    m204 = m200;  // cold
                                                                                } else {
                                                                                    m204 = v270;
                                                                                }
                                                                                f32 v283 = At<f32>(loc8, 0x20);
                                                                                u32 t369 = (u32)(m204 + 0x1u);
                                                                                f32 v284 = At<f32>(loc8, 0x8);
                                                                                f32 v285 = At<f32>(loc8, 0xC);
                                                                                At<u32>(locB8, 0x10) = t369;
                                                                                u64 v286 = At<u64>(locB8, 0x18);
                                                                                u64 t370 = (u64)(v286 + (u64)(s64)(s32)m204 * (u64)(s64)(s32)0xCu);
                                                                                f32 t371 = __builtin_elementwise_fma(v284, v285, v283);
                                                                                f32 v287 = At<f32>(loc8, 0x28);
                                                                                f32 v288 = At<f32>(loc8, 0x0);
                                                                                f32 v289 = At<f32>(loc8, 0x4);
                                                                                f32 t372 = __builtin_elementwise_fma(v288, v289, v287);
                                                                                f32 v290 = At<f32>(loc8, 0x18);
                                                                                f32 v291 = At<f32>(loc8, 0x24);
                                                                                At<f32>((void*)t370, 0x0) = v290;
                                                                                f32 v292 = At<f32>(loc8, 0x14);
                                                                                f32 t373 = __builtin_elementwise_fma(t356, t355, v291);
                                                                                At<f32>((void*)t370, 0x4) = v292;
                                                                                f32 v293 = At<f32>(loc8, 0x10);
                                                                                At<f32>((void*)t370, 0x8) = v293;
                                                                                u32 v294 = At<u32>(locB8, 0x10);
                                                                                u32 v295 = At<u32>(locB8, 0x14);
                                                                                u32 m223;
                                                                                f32 m220;
                                                                                f32 m218;
                                                                                f32 m219;
                                                                                if ((s32)v294 >= (s32)v295) {
                                                                                    u32 t374 = (u32)(v295 << 1);  // cold
                                                                                    u32 t375 = (u32)((v295 == 0x0u) ? 0x4u : t374);  // cold
                                                                                    u32 m216;  // cold
                                                                                    if (v295 >= t375) {  // cold
                                                                                        m216 = v294;  // cold
                                                                                    } else {
                                                                                        u64 t376 = (u64)((u64)(s64)(s32)t375 * (u64)(s64)(s32)0xCu);  // cold
                                                                                        u64 r35 = Fn__ZnamPKcPv(t376, G_71013B3A56, 0x0);  // cold
                                                                                        u64 v296 = At<u64>(locB8, 0x18);  // cold
                                                                                        At<u64>(loc8, 0x18) = r35;  // cold
                                                                                        u64 m208;  // cold
                                                                                        u32 m209;  // cold
                                                                                        if (v294 == 0) {  // cold
                                                                                            m208 = v296;  // cold
                                                                                            m209 = v294;  // cold
                                                                                        } else {
                                                                                            u64 t377 = (u64)(s32)v294;  // cold
                                                                                            u64 v297 = At<u64>(loc8, 0x18);  // cold
                                                                                            u64 t378 = (u64)&((u16*)(t377))[t377];  // cold
                                                                                            u64 t379 = (u64)(t378 << 2);  // cold
                                                                                            u64 l24 = v296;  // cold
                                                                                            u64 l25 = t379;  // cold
                                                                                            u64 l26 = v297;  // cold
                                                                                            for (;;) {  // cold
                                                                                                u64 v298 = At<u64>((void*)l24, 0x0);  // cold
                                                                                                u64 t380 = (u64)(l25 - 0xCull);  // cold
                                                                                                u32 v299 = At<u32>((void*)l24, 0x8);  // cold
                                                                                                At<u32>((void*)l26, 0x8) = v299;  // cold
                                                                                                At<u64>((void*)l26, 0x0) = v298;  // cold
                                                                                                if (l25 != 0xCull) {  // cold
                                                                                                    u64 nl24 = (u64)((u64)l24 + 0xC);  // cold
                                                                                                    u64 nl25 = t380;  // cold
                                                                                                    u64 nl26 = (u64)((u64)l26 + 0xC);  // cold
                                                                                                    l24 = nl24;  // cold
                                                                                                    l25 = nl25;  // cold
                                                                                                    l26 = nl26;  // cold
                                                                                                    continue;
                                                                                                } else {
                                                                                                    break;
                                                                                                }
                                                                                            }
                                                                                            u64 v300 = At<u64>(locB8, 0x18);  // cold
                                                                                            u32 v301 = At<u32>(locB8, 0x10);  // cold
                                                                                            m208 = v300;  // cold
                                                                                            m209 = v301;  // cold
                                                                                        }
                                                                                        if (!(m208 == 0)) {  // cold
                                                                                            u64 v302 = At<u64>(G_710182C348, 0x10);  // cold
                                                                                            u64 v303 = At<u64>(G_710182C348, 0);  // cold
                                                                                            u64 t381 = (u64)(m208 - v303);  // cold
                                                                                            u64 t382 = (u64)(t381 >> 17);  // cold
                                                                                            u64 t383 = (u64)(t382 & 0x7FFFFFFFFFF8ull);  // cold
                                                                                            u64 t384 = (u64)((u8*)v302) + t383;  // cold
                                                                                            u64 v304 = At<u64>((void*)t384, 0x0);  // cold
                                                                                            u64 v305 = At<u64>(G_710182C368, 0);  // cold
                                                                                            u64 t385 = (u64)((v304 == 0x0ull) ? v305 : v304);  // cold
                                                                                            if (!(t385 == 0)) {  // cold
                                                                                                u64 v306 = At<u64>((void*)t385, 0x0);  // cold
                                                                                                u64 v307 = At<u64>((void*)v306, 0x30);  // cold
                                                                                                ((void (*)(u64, u64))v307)(t385, m208);  // cold
                                                                                            }
                                                                                        }
                                                                                        u64 v308 = At<u64>(loc8, 0x18);  // cold
                                                                                        At<u32>(locB8, 0x14) = t375;  // cold
                                                                                        At<u64>(locB8, 0x18) = v308;  // cold
                                                                                        m216 = m209;  // cold
                                                                                    }
                                                                                    f32 v309 = At<f32>(loc8, 0x24);  // cold
                                                                                    f32 v310 = At<f32>(loc8, 0x28);  // cold
                                                                                    f32 v311 = At<f32>(loc8, 0x20);  // cold
                                                                                    m223 = m216;  // cold
                                                                                    m220 = v311;  // cold
                                                                                    m218 = v310;  // cold
                                                                                    m219 = v309;  // cold
                                                                                } else {
                                                                                    m223 = v294;
                                                                                    m220 = v283;
                                                                                    m218 = v287;
                                                                                    m219 = v291;
                                                                                }
                                                                                u64 v312 = At<u64>(locB8, 0x18);
                                                                                u32 t386 = (u32)(m223 + 0x1u);
                                                                                At<u32>(locB8, 0x10) = t386;
                                                                                u64 t387 = (u64)(v312 + (u64)(s64)(s32)m223 * (u64)(s64)(s32)0xCu);
                                                                                At<f32>((void*)t387, 0x0) = t371;
                                                                                At<f32>((void*)t387, 0x4) = t372;
                                                                                At<f32>((void*)t387, 0x8) = t373;
                                                                                u32 v313 = At<u32>(locB8, 0x10);
                                                                                u32 v314 = At<u32>(locB8, 0x14);
                                                                                u32 m251;
                                                                                f32 m244;
                                                                                f32 m239;
                                                                                f32 m240;
                                                                                f32 m241;
                                                                                f32 m242;
                                                                                f32 m243;
                                                                                f32 m245;
                                                                                f32 m246;
                                                                                if ((s32)v313 >= (s32)v314) {
                                                                                    u32 t388 = (u32)(v314 << 1);  // cold
                                                                                    u32 t389 = (u32)((v314 == 0x0u) ? 0x4u : t388);  // cold
                                                                                    u32 m238;  // cold
                                                                                    if (v314 >= t389) {  // cold
                                                                                        m238 = v313;  // cold
                                                                                    } else {
                                                                                        u64 t390 = (u64)((u64)(s64)(s32)t389 * (u64)(s64)(s32)0xCu);  // cold
                                                                                        u64 r37 = Fn__ZnamPKcPv(t390, G_71013B3A56, 0x0);  // cold
                                                                                        u64 v315 = At<u64>(locB8, 0x18);  // cold
                                                                                        u64 m229;  // cold
                                                                                        u32 m230;  // cold
                                                                                        if (v313 == 0) {  // cold
                                                                                            m229 = v315;  // cold
                                                                                            m230 = v313;  // cold
                                                                                        } else {
                                                                                            u64 t391 = (u64)(s32)v313;  // cold
                                                                                            u64 t392 = (u64)&((u16*)(t391))[t391];  // cold
                                                                                            u64 t393 = (u64)(t392 << 2);  // cold
                                                                                            u64 l27 = v315;  // cold
                                                                                            u64 l28 = t393;  // cold
                                                                                            u64 l29 = r37;  // cold
                                                                                            for (;;) {  // cold
                                                                                                u64 v316 = At<u64>((void*)l27, 0x0);  // cold
                                                                                                u64 t394 = (u64)(l28 - 0xCull);  // cold
                                                                                                u32 v317 = At<u32>((void*)l27, 0x8);  // cold
                                                                                                At<u32>((void*)l29, 0x8) = v317;  // cold
                                                                                                At<u64>((void*)l29, 0x0) = v316;  // cold
                                                                                                if (l28 != 0xCull) {  // cold
                                                                                                    u64 nl27 = (u64)((u64)l27 + 0xC);  // cold
                                                                                                    u64 nl28 = t394;  // cold
                                                                                                    u64 nl29 = (u64)((u64)l29 + 0xC);  // cold
                                                                                                    l27 = nl27;  // cold
                                                                                                    l28 = nl28;  // cold
                                                                                                    l29 = nl29;  // cold
                                                                                                    continue;
                                                                                                } else {
                                                                                                    break;
                                                                                                }
                                                                                            }
                                                                                            u64 v318 = At<u64>(locB8, 0x18);  // cold
                                                                                            u32 v319 = At<u32>(locB8, 0x10);  // cold
                                                                                            m229 = v318;  // cold
                                                                                            m230 = v319;  // cold
                                                                                        }
                                                                                        if (!(m229 == 0)) {  // cold
                                                                                            u64 v320 = At<u64>(G_710182C348, 0x10);  // cold
                                                                                            u64 v321 = At<u64>(G_710182C348, 0);  // cold
                                                                                            u64 t395 = (u64)(m229 - v321);  // cold
                                                                                            u64 t396 = (u64)(t395 >> 17);  // cold
                                                                                            u64 t397 = (u64)(t396 & 0x7FFFFFFFFFF8ull);  // cold
                                                                                            u64 t398 = (u64)((u8*)v320) + t397;  // cold
                                                                                            u64 v322 = At<u64>((void*)t398, 0x0);  // cold
                                                                                            u64 v323 = At<u64>(G_710182C368, 0);  // cold
                                                                                            u64 t399 = (u64)((v322 == 0x0ull) ? v323 : v322);  // cold
                                                                                            if (!(t399 == 0)) {  // cold
                                                                                                u64 v324 = At<u64>((void*)t399, 0x0);  // cold
                                                                                                u64 v325 = At<u64>((void*)v324, 0x30);  // cold
                                                                                                ((void (*)(u64, u64))v325)(t399, m229);  // cold
                                                                                            }
                                                                                        }
                                                                                        At<u64>(locB8, 0x18) = r37;  // cold
                                                                                        At<u32>(locB8, 0x14) = t389;  // cold
                                                                                        m238 = m230;  // cold
                                                                                    }
                                                                                    f32 v326 = At<f32>(loc8, 0x84);  // cold
                                                                                    f32 v327 = At<f32>(loc8, 0x68);  // cold
                                                                                    f32 v328 = At<f32>(loc8, 0x38);  // cold
                                                                                    f32 v329 = At<f32>(loc8, 0x54);  // cold
                                                                                    f32 v330 = At<f32>(loc8, 0x58);  // cold
                                                                                    f32 v331 = At<f32>(loc8, 0x20);  // cold
                                                                                    f32 v332 = At<f32>(loc8, 0x24);  // cold
                                                                                    f32 v333 = At<f32>(loc8, 0x28);  // cold
                                                                                    m251 = m238;  // cold
                                                                                    m244 = v331;  // cold
                                                                                    m239 = v333;  // cold
                                                                                    m240 = v332;  // cold
                                                                                    m241 = v330;  // cold
                                                                                    m242 = v329;  // cold
                                                                                    m243 = v328;  // cold
                                                                                    m245 = v326;  // cold
                                                                                    m246 = v327;  // cold
                                                                                } else {
                                                                                    f32 v334 = At<f32>(loc8, 0x84);
                                                                                    f32 v335 = At<f32>(loc8, 0x68);
                                                                                    f32 v336 = At<f32>(loc8, 0x38);
                                                                                    f32 v337 = At<f32>(loc8, 0x54);
                                                                                    f32 v338 = At<f32>(loc8, 0x58);
                                                                                    m251 = v313;
                                                                                    m244 = m220;
                                                                                    m239 = m218;
                                                                                    m240 = m219;
                                                                                    m241 = v338;
                                                                                    m242 = v337;
                                                                                    m243 = v336;
                                                                                    m245 = v334;
                                                                                    m246 = v335;
                                                                                }
                                                                                u64 v339 = At<u64>(locB8, 0x18);
                                                                                u32 t400 = (u32)(m251 + 0x1u);
                                                                                At<u32>(locB8, 0x10) = t400;
                                                                                u64 t401 = (u64)(v339 + (u64)(s64)(s32)m251 * (u64)(s64)(s32)0xCu);
                                                                                At<f32>((void*)t401, 0x0) = m244;
                                                                                At<f32>((void*)t401, 0x4) = m239;
                                                                                At<f32>((void*)t401, 0x8) = m240;
                                                                                Fn_7100341A94((locD8 + 0x0), (locB8 + 0x10));
                                                                                f32 v340 = At<f32>(self, 0x100);
                                                                                At<u64>(locB8, 0x0) = 0x0;
                                                                                At<u64>(locB8, 0x8) = 0x0;
                                                                                f32 v341 = At<f32>(self, 0x104);
                                                                                f32 v342 = At<f32>(locD8, 0xA8);
                                                                                f32 t402 = v340 * v340;
                                                                                f32 t403 = __builtin_elementwise_fma(v341, v341, t402);
                                                                                f32 v343 = At<f32>(self, 0x108);
                                                                                u64 v344 = At<u64>(loc8, 0x88);
                                                                                u64 v345 = At<u64>(loc8, 0x90);
                                                                                f32 t404 = __builtin_elementwise_fma(v343, v343, t403);
                                                                                f32 m252;
                                                                                if (!(t404 > 0.0f)) {
                                                                                    m252 = 0.0f;
                                                                                } else {
                                                                                    f64 v346 = At<f64>(G_71013BF2E0, 0);
                                                                                    v4f t405 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t404, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v344), vcreate_u64(v345))), 0);
                                                                                    v4f t406 = vcombine_f32(vget_low_f32(vmaxq_f32(t405, vreinterpretq_f32_f64(vsetq_lane_f64(v346, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                    v4f t407 = vcombine_f32(vrsqrte_f32(vget_low_f32(t406)), vdup_n_f32(0));
                                                                                    v4f t408 = vcombine_f32(vmul_f32(vget_low_f32(t407), vget_low_f32(t407)), vdup_n_f32(0));
                                                                                    v4f t409 = vcombine_f32(vrsqrts_f32(vget_low_f32(t406), vget_low_f32(t408)), vdup_n_f32(0));
                                                                                    v4f t410 = vcombine_f32(vmul_f32(vget_low_f32(t407), vget_low_f32(t409)), vdup_n_f32(0));
                                                                                    v4f t411 = vcombine_f32(vmul_f32(vget_low_f32(t410), vget_low_f32(t410)), vdup_n_f32(0));
                                                                                    v4f t412 = vcombine_f32(vrsqrts_f32(vget_low_f32(t406), vget_low_f32(t411)), vdup_n_f32(0));
                                                                                    v4f t413 = vcombine_f32(vmul_f32(vget_low_f32(t410), vget_low_f32(t412)), vdup_n_f32(0));
                                                                                    f32 t414 = t404 * vgetq_lane_f32(t413, 0);
                                                                                    m252 = t414;
                                                                                }
                                                                                f32 t415 = m241 * m241;
                                                                                f32 t416 = __builtin_elementwise_fma(m242, m242, t415);
                                                                                f32 t417 = __builtin_elementwise_fma(m243, m243, t416);
                                                                                f32 m253;
                                                                                if (!(t417 > 0.0f)) {
                                                                                    m253 = 0.0f;
                                                                                } else {
                                                                                    v4f t418 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t417, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v344), vcreate_u64(v345))), 0);
                                                                                    f64 v347 = At<f64>(G_71013BF2E0, 0);
                                                                                    v4f t419 = vcombine_f32(vget_low_f32(vmaxq_f32(t418, vreinterpretq_f32_f64(vsetq_lane_f64(v347, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                    v4f t420 = vcombine_f32(vrsqrte_f32(vget_low_f32(t419)), vdup_n_f32(0));
                                                                                    v4f t421 = vcombine_f32(vmul_f32(vget_low_f32(t420), vget_low_f32(t420)), vdup_n_f32(0));
                                                                                    v4f t422 = vcombine_f32(vrsqrts_f32(vget_low_f32(t419), vget_low_f32(t421)), vdup_n_f32(0));
                                                                                    v4f t423 = vcombine_f32(vmul_f32(vget_low_f32(t420), vget_low_f32(t422)), vdup_n_f32(0));
                                                                                    v4f t424 = vcombine_f32(vmul_f32(vget_low_f32(t423), vget_low_f32(t423)), vdup_n_f32(0));
                                                                                    v4f t425 = vcombine_f32(vrsqrts_f32(vget_low_f32(t419), vget_low_f32(t424)), vdup_n_f32(0));
                                                                                    v4f t426 = vcombine_f32(vmul_f32(vget_low_f32(t423), vget_low_f32(t425)), vdup_n_f32(0));
                                                                                    f32 t427 = t417 * vgetq_lane_f32(t426, 0);
                                                                                    m253 = t427;
                                                                                }
                                                                                Floats4f r40 = Fn_Init7B11B0((locB8 + 0x0), m252, m253, m245, v342);
                                                                                Floats4f r41 = Fn_Init11EF7C0((locB8 + 0x0), m246, r40.f1, r40.f2, r40.f3, 0.0f, 0.0f);
                                                                                Floats3f r42 = Fn_710009BEF8((locD8 + 0x0), r41.f0, r41.f1, r41.f2, r41.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                                                                                f32 v348 = At<f32>(G_71013BEF24, 0);
                                                                                f32 t428 = r42.f0 * v348;
                                                                                f32 t429 = r42.f1 * v348;
                                                                                f32 v349 = At<f32>(G_71013BEE04, 0);
                                                                                f32 v350 = At<f32>(G_71013BE478, 0);
                                                                                f32 t430 = t429 * v349;
                                                                                f32 t431 = __builtin_bit_cast(f32, (u32)(t430 != t430 ? 0 : t430 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t430 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t430));
                                                                                f32 t432 = (f32)__builtin_bit_cast(s32, t431);
                                                                                f32 t433 = __builtin_elementwise_fma(-(t432), v350, t429);
                                                                                f32 t434 = t433 + v350;
                                                                                f32 t435 = (t433 < 0.0f) ? t434 : t433;
                                                                                f32 t436 = r42.f2 * v348;
                                                                                f32 t437 = t436 * 0.5f;
                                                                                f32 r43 = Fn_cosf(t437);
                                                                                At<f32>(loc8, 0x88) = r43;
                                                                                f32 r44 = Fn_sinf(t437);
                                                                                f32 t438 = t428 * 0.5f;
                                                                                At<f32>(loc8, 0x84) = r44;
                                                                                f32 t439 = r44 * 0.0f;
                                                                                f32 r45 = Fn_cosf(t438);
                                                                                f32 r46 = Fn_sinf(t438);
                                                                                f32 t440 = r46 * 0.0f;
                                                                                f32 v351 = At<f32>(loc8, 0x80);
                                                                                f32 t441 = t435 * v351;
                                                                                f32 t442 = t441 * v348;
                                                                                f32 t443 = t442 * 0.5f;
                                                                                f32 r47 = Fn_cosf(t443);
                                                                                f32 r48 = Fn_sinf(t443);
                                                                                f32 t444 = r48 * 0.0f;
                                                                                f32 t445 = r45 * r48;
                                                                                u64 v352 = At<u64>(locB8, 0x8);
                                                                                f32 t446 = __builtin_elementwise_fma(r47, t440, t445);
                                                                                f32 t447 = t440 * r48;
                                                                                f32 t448 = r45 * t444;
                                                                                f32 t449 = __builtin_elementwise_fma(r47, r46, t448);
                                                                                f32 t450 = __builtin_elementwise_fma(t444, r46, t446);
                                                                                f32 t451 = __builtin_elementwise_fma(r47, t440, t448);
                                                                                f32 t452 = __builtin_elementwise_fma(t444, r46, t447);
                                                                                f32 t453 = __builtin_elementwise_fma(r48, t440, t449);
                                                                                f32 t454 = __builtin_elementwise_fma(-(t440), t444, t450);
                                                                                f32 t455 = __builtin_elementwise_fma(t444, t440, t451);
                                                                                f32 t456 = __builtin_elementwise_fma(t444, t440, t452);
                                                                                f32 t457 = __builtin_elementwise_fma(-(t440), t444, t453);
                                                                                f32 t458 = __builtin_elementwise_fma(-(r46), r48, t455);
                                                                                f32 t459 = __builtin_elementwise_fma(r47, r45, -(t456));
                                                                                f32 t460 = t439 * t454;
                                                                                f32 v353 = At<f32>(loc8, 0x84);
                                                                                f32 v354 = At<f32>(loc8, 0x88);
                                                                                f32 t461 = __builtin_elementwise_fma(t457, t439, t460);
                                                                                f32 t462 = v354 * t457;
                                                                                f32 t463 = __builtin_elementwise_fma(t459, t439, t462);
                                                                                f32 t464 = __builtin_elementwise_fma(t458, v353, t461);
                                                                                f32 t465 = __builtin_elementwise_fma(t454, v353, t463);
                                                                                f32 t466 = __builtin_elementwise_fma(t459, v354, -(t464));
                                                                                f32 t467 = v354 * t454;
                                                                                f32 t468 = __builtin_elementwise_fma(t459, t439, t467);
                                                                                f32 t469 = __builtin_elementwise_fma(-(t439), t458, t465);
                                                                                f32 t470 = __builtin_elementwise_fma(t458, t439, t468);
                                                                                f32 t471 = v354 * t458;
                                                                                f32 t472 = __builtin_elementwise_fma(t459, v353, t471);
                                                                                f32 t473 = __builtin_elementwise_fma(-(v353), t457, t470);
                                                                                f32 t474 = __builtin_elementwise_fma(t457, t439, t472);
                                                                                f32 t475 = t469 * 0.0f;
                                                                                f32 t476 = __builtin_elementwise_fma(t466, 0.0f, t475);
                                                                                f32 t477 = __builtin_elementwise_fma(t466, 0.0f, t469);
                                                                                f32 t478 = __builtin_elementwise_fma(-(t439), t454, t474);
                                                                                f32 t479 = __builtin_elementwise_fma(t469, 0.0f, t473);
                                                                                f32 t480 = __builtin_elementwise_fma(t466, 0.0f, t473);
                                                                                f32 t481 = t466 + t475;
                                                                                f32 t482 = __builtin_elementwise_fma(t466, 0.0f, t478);
                                                                                f32 t483 = t473 * 0.0f;
                                                                                f32 t484 = __builtin_elementwise_fma(t469, 0.0f, t483);
                                                                                f32 t485 = __builtin_elementwise_fma(t466, 0.0f, t483);
                                                                                f32 t486 = __builtin_elementwise_fma(t478, 0.0f, t479);
                                                                                f32 t487 = t469 + t483;
                                                                                f32 t488 = t478 + t484;
                                                                                f32 t489 = t478 * 0.0f;
                                                                                f32 t490 = __builtin_elementwise_fma(t466, 0.0f, t489);
                                                                                f32 t491 = __builtin_elementwise_fma(t478, 0.0f, t487);
                                                                                f32 t492 = t466 + t483;
                                                                                f32 t493 = t466 + t489;
                                                                                f32 m271;
                                                                                f32 m276;
                                                                                f32 m274;
                                                                                f32 m279;
                                                                                f32 m273;
                                                                                f32 m277;
                                                                                f32 m275;
                                                                                f32 m278;
                                                                                if (v352 != 0) {
                                                                                    u64 v355 = At<u64>(G_710182C348, 0x10);
                                                                                    u64 v356 = At<u64>(G_710182C348, 0);
                                                                                    u64 t494 = (u64)(v352 - v356);
                                                                                    u64 t495 = (u64)(t494 >> 17);
                                                                                    u64 t496 = (u64)(t495 & 0x7FFFFFFFFFF8ull);
                                                                                    u64 t497 = (u64)((u8*)v355) + t496;
                                                                                    u64 v357 = At<u64>((void*)t497, 0x0);
                                                                                    u64 v358 = At<u64>(G_710182C368, 0);
                                                                                    u64 t498 = (u64)((v357 == 0x0ull) ? v358 : v357);
                                                                                    f32 m257;
                                                                                    f32 m262;
                                                                                    f32 m260;
                                                                                    f32 m265;
                                                                                    f32 m259;
                                                                                    f32 m263;
                                                                                    f32 m261;
                                                                                    f32 m264;
                                                                                    if (t498 == 0) {
                                                                                        m257 = t481;
                                                                                        m262 = t492;
                                                                                        m260 = t482;
                                                                                        m265 = t493;
                                                                                        m259 = t477;
                                                                                        m263 = t490;
                                                                                        m261 = t476;
                                                                                        m264 = t485;
                                                                                    } else {
                                                                                        u64 v359 = At<u64>((void*)t498, 0x0);
                                                                                        At<f32>(loc8, 0x84) = t493;
                                                                                        At<f32>(loc8, 0x88) = t485;
                                                                                        At<f32>(loc8, 0x80) = t477;
                                                                                        u64 v360 = At<u64>((void*)v359, 0x30);
                                                                                        At<f32>(loc8, 0x68) = t490;
                                                                                        At<f32>(loc8, 0x54) = t482;
                                                                                        At<f32>(loc8, 0x58) = t492;
                                                                                        At<f32>(loc8, 0x38) = t476;
                                                                                        At<f32>(loc8, 0x28) = t481;
                                                                                        ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v360)(t498, v352, t483, t489, t475, t492, t480, t490, t485, t493);
                                                                                        f32 v361 = At<f32>(loc8, 0x28);
                                                                                        f32 v362 = At<f32>(loc8, 0x38);
                                                                                        f32 v363 = At<f32>(loc8, 0x54);
                                                                                        f32 v364 = At<f32>(loc8, 0x58);
                                                                                        f32 v365 = At<f32>(loc8, 0x68);
                                                                                        f32 v366 = At<f32>(loc8, 0x80);
                                                                                        f32 v367 = At<f32>(loc8, 0x84);
                                                                                        f32 v368 = At<f32>(loc8, 0x88);
                                                                                        m257 = v361;
                                                                                        m262 = v364;
                                                                                        m260 = v363;
                                                                                        m265 = v367;
                                                                                        m259 = v366;
                                                                                        m263 = v365;
                                                                                        m261 = v362;
                                                                                        m264 = v368;
                                                                                    }
                                                                                    m271 = m257;
                                                                                    m276 = m262;
                                                                                    m274 = m260;
                                                                                    m279 = m265;
                                                                                    m273 = m259;
                                                                                    m277 = m263;
                                                                                    m275 = m261;
                                                                                    m278 = m264;
                                                                                } else {
                                                                                    m271 = t481;
                                                                                    m276 = t492;
                                                                                    m274 = t482;
                                                                                    m279 = t493;
                                                                                    m273 = t477;
                                                                                    m277 = t490;
                                                                                    m275 = t476;
                                                                                    m278 = t485;
                                                                                }
                                                                                f32 t499 = __builtin_elementwise_fma(t478, -0.0f, t480);
                                                                                f32 t500 = __builtin_elementwise_fma(t473, -0.0f, m271);
                                                                                u64 v369 = At<u64>(locB8, 0x18);
                                                                                f32 t501 = __builtin_elementwise_fma(t478, -0.0f, m276);
                                                                                f32 t502 = __builtin_elementwise_fma(t469, -0.0f, m274);
                                                                                At<f32>(loc8, 0x84) = t501;
                                                                                At<f32>(loc8, 0x88) = t499;
                                                                                f32 t503 = __builtin_elementwise_fma(t469, -0.0f, m279);
                                                                                f32 t504 = __builtin_elementwise_fma(t473, -0.0f, m273);
                                                                                f32 t505 = m277 - t469;
                                                                                f32 t506 = t469 * t488;
                                                                                f32 t507 = t473 * t488;
                                                                                f32 t508 = t478 * t488;
                                                                                f32 t509 = m275 - t473;
                                                                                f32 t510 = t469 * t491;
                                                                                f32 t511 = t473 * t491;
                                                                                f32 t512 = t478 * t491;
                                                                                f32 t513 = m278 - t478;
                                                                                f32 t514 = t469 * t486;
                                                                                f32 t515 = t473 * t486;
                                                                                f32 t516 = t478 * t486;
                                                                                At<f32>(loc8, 0x80) = t509;
                                                                                At<f32>(loc8, 0x68) = t503;
                                                                                f32 m298;
                                                                                f32 m301;
                                                                                f32 m299;
                                                                                f32 m302;
                                                                                f32 m304;
                                                                                f32 m303;
                                                                                f32 m307;
                                                                                f32 m305;
                                                                                f32 m308;
                                                                                f32 m309;
                                                                                f32 m306;
                                                                                f32 m310;
                                                                                f32 m300;
                                                                                f32 m311;
                                                                                u64 m313;
                                                                                if (v369 != 0) {
                                                                                    u64 v370 = At<u64>(G_710182C348, 0x10);
                                                                                    u64 v371 = At<u64>(G_710182C348, 0);
                                                                                    u64 t517 = (u64)(v369 - v371);
                                                                                    u64 t518 = (u64)(t517 >> 17);
                                                                                    u64 t519 = (u64)(t518 & 0x7FFFFFFFFFF8ull);
                                                                                    u64 t520 = (u64)((u8*)v370) + t519;
                                                                                    u64 v372 = At<u64>((void*)t520, 0x0);
                                                                                    u64 v373 = At<u64>(G_710182C368, 0);
                                                                                    u64 t521 = (u64)((v372 == 0x0ull) ? v373 : v372);
                                                                                    f32 m282;
                                                                                    f32 m285;
                                                                                    f32 m283;
                                                                                    f32 m286;
                                                                                    f32 m288;
                                                                                    f32 m287;
                                                                                    f32 m291;
                                                                                    f32 m289;
                                                                                    f32 m292;
                                                                                    f32 m293;
                                                                                    f32 m290;
                                                                                    f32 m294;
                                                                                    f32 m284;
                                                                                    f32 m295;
                                                                                    u64 m297;
                                                                                    if (t521 == 0) {
                                                                                        m282 = t499;
                                                                                        m285 = t506;
                                                                                        m283 = t505;
                                                                                        m286 = t507;
                                                                                        m288 = t500;
                                                                                        m287 = t508;
                                                                                        m291 = t501;
                                                                                        m289 = t510;
                                                                                        m292 = t502;
                                                                                        m293 = t509;
                                                                                        m290 = t512;
                                                                                        m294 = t513;
                                                                                        m284 = t504;
                                                                                        m295 = t503;
                                                                                        m297 = v369;
                                                                                    } else {
                                                                                        u64 v374 = At<u64>((void*)t521, 0x0);
                                                                                        At<f32>(loc8, 0x24) = t505;
                                                                                        At<f32>(loc8, 0x28) = t504;
                                                                                        At<f32>(loc8, 0x54) = t502;
                                                                                        At<f32>(loc8, 0x58) = t500;
                                                                                        u64 v375 = At<u64>((void*)v374, 0x30);
                                                                                        At<f32>(loc8, 0x38) = t513;
                                                                                        At<f32>(loc8, 0x20) = t506;
                                                                                        At<f32>(loc8, 0x14) = t508;
                                                                                        At<f32>(loc8, 0x18) = t507;
                                                                                        At<f32>(loc8, 0xC) = t512;
                                                                                        At<f32>(loc8, 0x10) = t510;
                                                                                        Pair2 p50 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v375)(t521, v369, t499, t505, t500, t501, t502, t509, t513, t503);
                                                                                        u64 r50 = p50.x;
                                                                                        u64 y50 = p50.y;
                                                                                        f32 v376 = At<f32>(loc8, 0xC);
                                                                                        f32 v377 = At<f32>(loc8, 0x10);
                                                                                        f32 v378 = At<f32>(loc8, 0x28);
                                                                                        f32 v379 = At<f32>(loc8, 0x14);
                                                                                        f32 v380 = At<f32>(loc8, 0x18);
                                                                                        f32 v381 = At<f32>(loc8, 0x68);
                                                                                        f32 v382 = At<f32>(loc8, 0x20);
                                                                                        f32 v383 = At<f32>(loc8, 0x24);
                                                                                        f32 v384 = At<f32>(loc8, 0x38);
                                                                                        f32 v385 = At<f32>(loc8, 0x80);
                                                                                        f32 v386 = At<f32>(loc8, 0x84);
                                                                                        f32 v387 = At<f32>(loc8, 0x88);
                                                                                        f32 v388 = At<f32>(loc8, 0x54);
                                                                                        f32 v389 = At<f32>(loc8, 0x58);
                                                                                        m282 = v387;
                                                                                        m285 = v382;
                                                                                        m283 = v383;
                                                                                        m286 = v380;
                                                                                        m288 = v389;
                                                                                        m287 = v379;
                                                                                        m291 = v386;
                                                                                        m289 = v377;
                                                                                        m292 = v388;
                                                                                        m293 = v385;
                                                                                        m290 = v376;
                                                                                        m294 = v384;
                                                                                        m284 = v378;
                                                                                        m295 = v381;
                                                                                        m297 = y50;
                                                                                    }
                                                                                    m298 = m282;
                                                                                    m301 = m285;
                                                                                    m299 = m283;
                                                                                    m302 = m286;
                                                                                    m304 = m288;
                                                                                    m303 = m287;
                                                                                    m307 = m291;
                                                                                    m305 = m289;
                                                                                    m308 = m292;
                                                                                    m309 = m293;
                                                                                    m306 = m290;
                                                                                    m310 = m294;
                                                                                    m300 = m284;
                                                                                    m311 = m295;
                                                                                    m313 = m297;
                                                                                } else {
                                                                                    m298 = t499;
                                                                                    m301 = t506;
                                                                                    m299 = t505;
                                                                                    m302 = t507;
                                                                                    m304 = t500;
                                                                                    m303 = t508;
                                                                                    m307 = t501;
                                                                                    m305 = t510;
                                                                                    m308 = t502;
                                                                                    m309 = t509;
                                                                                    m306 = t512;
                                                                                    m310 = t513;
                                                                                    m300 = t504;
                                                                                    m311 = t503;
                                                                                    m313 = v369;
                                                                                }
                                                                                f32 t522 = __builtin_elementwise_fma(m298, t466, m301);
                                                                                f32 t523 = __builtin_elementwise_fma(m299, t466, m302);
                                                                                f32 t524 = __builtin_elementwise_fma(m304, t466, m303);
                                                                                At<f32>(loc8, 0x38) = t523;
                                                                                f32 t525 = __builtin_elementwise_fma(m307, t466, m305);
                                                                                At<f32>(loc8, 0x24) = t525;
                                                                                At<f32>(loc8, 0x28) = t524;
                                                                                f32 t526 = __builtin_elementwise_fma(m308, t466, t511);
                                                                                f32 t527 = __builtin_elementwise_fma(m309, t466, m306);
                                                                                At<f32>(loc8, 0x20) = t526;
                                                                                f32 t528 = __builtin_elementwise_fma(m310, t466, t514);
                                                                                At<f32>(loc8, 0x14) = t528;
                                                                                At<f32>(loc8, 0x18) = t527;
                                                                                f32 t529 = __builtin_elementwise_fma(m311, t466, t515);
                                                                                f32 t530 = __builtin_elementwise_fma(m300, t466, t516);
                                                                                At<f32>(loc8, 0x10) = t529;
                                                                                At<f32>(loc8, 0x54) = t522;
                                                                                At<f32>(loc8, 0x58) = t530;
                                                                                Fn_b5_Dtor3E51B0((locD8 + 0x0), m313);
                                                                                u64 v390 = At<u64>(locD8, 0x100);
                                                                                if (v390 != 0) {
                                                                                    u64 v391 = At<u64>(G_710182C348, 0x10);
                                                                                    u64 v392 = At<u64>(G_710182C348, 0);
                                                                                    u64 t531 = (u64)(v390 - v392);
                                                                                    u64 t532 = (u64)(t531 >> 17);
                                                                                    u64 t533 = (u64)(t532 & 0x7FFFFFFFFFF8ull);
                                                                                    u64 t534 = (u64)((u8*)v391) + t533;
                                                                                    u64 v393 = At<u64>((void*)t534, 0x0);
                                                                                    u64 v394 = At<u64>(G_710182C368, 0);
                                                                                    u64 t535 = (u64)((v393 == 0x0ull) ? v394 : v393);
                                                                                    if (!(t535 == 0)) {
                                                                                        u64 v395 = At<u64>((void*)t535, 0x0);
                                                                                        u64 v396 = At<u64>((void*)v395, 0x30);
                                                                                        ((void (*)(u64, u64))v396)(t535, v390);
                                                                                    }
                                                                                }
                                                                                f32 v397 = At<f32>(loc8, 0x54);
                                                                                f32 v398 = At<f32>(loc8, 0x84);
                                                                                f32 v399 = At<f32>(loc8, 0x88);
                                                                                f32 v400 = At<f32>(loc8, 0x80);
                                                                                f32 v401 = At<f32>(loc8, 0x68);
                                                                                u64 v402 = At<u64>(locD8, 0x110);
                                                                                f32 t536 = __builtin_elementwise_fma(-(m299), t478, v397);
                                                                                f32 v403 = At<f32>(loc8, 0x38);
                                                                                f32 t537 = __builtin_elementwise_fma(-(m304), t469, v403);
                                                                                f32 v404 = At<f32>(loc8, 0x28);
                                                                                f32 t538 = __builtin_elementwise_fma(-(v399), t473, v404);
                                                                                f32 v405 = At<f32>(loc8, 0x24);
                                                                                f32 t539 = __builtin_elementwise_fma(-(m308), t478, v405);
                                                                                f32 v406 = At<f32>(loc8, 0x20);
                                                                                f32 t540 = __builtin_elementwise_fma(-(v400), t469, v406);
                                                                                f32 v407 = At<f32>(loc8, 0x18);
                                                                                f32 t541 = __builtin_elementwise_fma(-(v398), t473, v407);
                                                                                f32 v408 = At<f32>(loc8, 0x14);
                                                                                f32 t542 = __builtin_elementwise_fma(-(v401), t478, v408);
                                                                                f32 v409 = At<f32>(loc8, 0x10);
                                                                                f32 t543 = __builtin_elementwise_fma(-(m300), t469, v409);
                                                                                f32 v410 = At<f32>(loc8, 0x58);
                                                                                f32 t544 = __builtin_elementwise_fma(-(m310), t473, v410);
                                                                                f32 m348;
                                                                                f32 m349;
                                                                                f32 m344;
                                                                                f32 m358;
                                                                                f32 m347;
                                                                                f32 m351;
                                                                                f32 m350;
                                                                                f32 m352;
                                                                                f32 m357;
                                                                                f32 m353;
                                                                                f32 m356;
                                                                                f32 m354;
                                                                                f32 m355;
                                                                                u64 m361;
                                                                                if (v402 != 0) {
                                                                                    u64 v411 = At<u64>(G_710182C348, 0x10);
                                                                                    u64 v412 = At<u64>(G_710182C348, 0);
                                                                                    u64 t545 = (u64)(v402 - v412);
                                                                                    u64 t546 = (u64)(t545 >> 17);
                                                                                    u64 t547 = (u64)(t546 & 0x7FFFFFFFFFF8ull);
                                                                                    u64 t548 = (u64)((u8*)v411) + t547;
                                                                                    u64 v413 = At<u64>((void*)t548, 0x0);
                                                                                    u64 v414 = At<u64>(G_710182C368, 0);
                                                                                    u64 t549 = (u64)((v413 == 0x0ull) ? v414 : v413);
                                                                                    f32 m330;
                                                                                    f32 m331;
                                                                                    f32 m326;
                                                                                    f32 m340;
                                                                                    f32 m329;
                                                                                    f32 m333;
                                                                                    f32 m332;
                                                                                    f32 m334;
                                                                                    f32 m339;
                                                                                    f32 m335;
                                                                                    f32 m338;
                                                                                    f32 m336;
                                                                                    f32 m337;
                                                                                    u64 m343;
                                                                                    if (t549 == 0) {
                                                                                        m330 = t538;
                                                                                        m331 = t539;
                                                                                        m326 = m304;
                                                                                        m340 = v399;
                                                                                        m329 = t537;
                                                                                        m333 = t540;
                                                                                        m332 = m308;
                                                                                        m334 = t541;
                                                                                        m339 = m300;
                                                                                        m335 = t542;
                                                                                        m338 = m310;
                                                                                        m336 = t543;
                                                                                        m337 = t544;
                                                                                        m343 = v402;
                                                                                    } else {
                                                                                        u64 v415 = At<u64>((void*)t549, 0x0);
                                                                                        At<f32>(loc8, 0x54) = m308;
                                                                                        At<f32>(loc8, 0x58) = m304;
                                                                                        At<f32>(loc8, 0x38) = m310;
                                                                                        At<f32>(loc8, 0x24) = t537;
                                                                                        At<f32>(loc8, 0x28) = m300;
                                                                                        At<f32>(loc8, 0x20) = t538;
                                                                                        u64 v416 = At<u64>((void*)v415, 0x30);
                                                                                        At<f32>(loc8, 0x14) = t540;
                                                                                        At<f32>(loc8, 0x18) = t539;
                                                                                        At<f32>(loc8, 0xC) = t542;
                                                                                        At<f32>(loc8, 0x10) = t541;
                                                                                        At<f32>(loc8, 0x4) = t544;
                                                                                        At<f32>(loc8, 0x8) = t543;
                                                                                        Pair2 p53 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32))v416)(t549, v402, m299, v398, m308, v400, m310, v401);
                                                                                        u64 r53 = p53.x;
                                                                                        u64 y53 = p53.y;
                                                                                        f32 v417 = At<f32>(loc8, 0x4);
                                                                                        f32 v418 = At<f32>(loc8, 0x8);
                                                                                        f32 v419 = At<f32>(loc8, 0xC);
                                                                                        f32 v420 = At<f32>(loc8, 0x10);
                                                                                        f32 v421 = At<f32>(loc8, 0x14);
                                                                                        f32 v422 = At<f32>(loc8, 0x18);
                                                                                        f32 v423 = At<f32>(loc8, 0x20);
                                                                                        f32 v424 = At<f32>(loc8, 0x24);
                                                                                        f32 v425 = At<f32>(loc8, 0x28);
                                                                                        f32 v426 = At<f32>(loc8, 0x38);
                                                                                        f32 v427 = At<f32>(loc8, 0x54);
                                                                                        f32 v428 = At<f32>(loc8, 0x58);
                                                                                        f32 v429 = At<f32>(loc8, 0x88);
                                                                                        m330 = v423;
                                                                                        m331 = v422;
                                                                                        m326 = v428;
                                                                                        m340 = v429;
                                                                                        m329 = v424;
                                                                                        m333 = v421;
                                                                                        m332 = v427;
                                                                                        m334 = v420;
                                                                                        m339 = v425;
                                                                                        m335 = v419;
                                                                                        m338 = v426;
                                                                                        m336 = v418;
                                                                                        m337 = v417;
                                                                                        m343 = y53;
                                                                                    }
                                                                                    m348 = m330;
                                                                                    m349 = m331;
                                                                                    m344 = m326;
                                                                                    m358 = m340;
                                                                                    m347 = m329;
                                                                                    m351 = m333;
                                                                                    m350 = m332;
                                                                                    m352 = m334;
                                                                                    m357 = m339;
                                                                                    m353 = m335;
                                                                                    m356 = m338;
                                                                                    m354 = m336;
                                                                                    m355 = m337;
                                                                                    m361 = m343;
                                                                                } else {
                                                                                    m348 = t538;
                                                                                    m349 = t539;
                                                                                    m344 = m304;
                                                                                    m358 = v399;
                                                                                    m347 = t537;
                                                                                    m351 = t540;
                                                                                    m350 = m308;
                                                                                    m352 = t541;
                                                                                    m357 = m300;
                                                                                    m353 = t542;
                                                                                    m356 = m310;
                                                                                    m354 = t543;
                                                                                    m355 = t544;
                                                                                    m361 = v402;
                                                                                }
                                                                                f32 t550 = __builtin_elementwise_fma(t469, m299, m348);
                                                                                f32 t551 = __builtin_elementwise_fma(t473, v400, m349);
                                                                                f32 t552 = __builtin_elementwise_fma(t473, m344, t536);
                                                                                f32 t553 = __builtin_elementwise_fma(t478, m358, m347);
                                                                                At<f32>(loc8, 0x88) = t551;
                                                                                f32 t554 = __builtin_elementwise_fma(t478, v398, m351);
                                                                                f32 t555 = __builtin_elementwise_fma(t469, m350, m352);
                                                                                f32 t556 = __builtin_elementwise_fma(t473, m357, m353);
                                                                                f32 t557 = __builtin_elementwise_fma(t478, m356, m354);
                                                                                f32 t558 = __builtin_elementwise_fma(t469, v401, m355);
                                                                                Fn_b5_Dtor3E51B0((locD8 + 0x118), m361);
                                                                                m372 = 0x1;
                                                                                m370 = t556;
                                                                                m371 = t553;
                                                                            } else {
                                                                                m372 = 0x0;
                                                                                m370 = t162;
                                                                                m371 = m48;
                                                                            }
                                                                            m385 = m372;
                                                                            m383 = m370;
                                                                            m384 = m371;
                                                                        }
                                                                        m397 = m385;
                                                                        m395 = m383;
                                                                        m396 = m384;
                                                                    }
                                                                    m407 = m397;
                                                                    m405 = m395;
                                                                    m406 = m396;
                                                                }
                                                                m416 = m407;
                                                                m414 = m405;
                                                                m415 = m406;
                                                            }
                                                            m425 = m416;
                                                            m423 = m414;
                                                            m424 = m415;
                                                        }
                                                        m433 = m425;
                                                        m431 = m423;
                                                        m432 = m424;
                                                    }
                                                    m441 = m433;
                                                    m439 = m431;
                                                    m440 = m432;
                                                }
                                                m447 = m441;
                                                m445 = m439;
                                                m446 = m440;
                                            }
                                            m453 = m447;
                                            m451 = m445;
                                            m452 = m446;
                                        }
                                        m459 = m453;
                                        m457 = m451;
                                        m458 = m452;
                                    }
                                    new ((locD8 + 0x118)) Result(Fn_InvertMatrix34((locD8 + 0x288)));
                                    u64 v430 = At<u64>(locD8, 0x258);
                                    u64 v431 = At<u64>(locD8, 0x260);
                                    u64 v432 = At<u64>(locD8, 0x268);
                                    u64 v433 = At<u64>(locD8, 0x270);
                                    self->mUnkD8 = 0x2;
                                    u64 v434 = At<u64>(locD8, 0x278);
                                    u64 v435 = At<u64>(locD8, 0x280);
                                    u64 v436 = At<u64>(locD8, 0x118);
                                    u64 v437 = At<u64>(locD8, 0x120);
                                    u64 v438 = At<u64>(locD8, 0x128);
                                    u64 v439 = At<u64>(locD8, 0x130);
                                    v4f t559 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v430), vcreate_u64(v431))), 3);
                                    u64 v440 = At<u64>(locD8, 0x138);
                                    u64 v441 = At<u64>(locD8, 0x140);
                                    v4f t560 = vsetq_lane_f32(vgetq_lane_f32(t559, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                    v4f t561 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v432), vcreate_u64(v433))), 3);
                                    v4f t562 = vsetq_lane_f32(vgetq_lane_f32(t561, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                    v4f t563 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v434), vcreate_u64(v435))), 3);
                                    v4f t564 = vsetq_lane_f32(vgetq_lane_f32(t563, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                    v4f t565 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v436), vcreate_u64(v437))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v430), vcreate_u64(v431))), 0);
                                    v4f t566 = vfmaq_laneq_f32(t565, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v438), vcreate_u64(v439))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v430), vcreate_u64(v431))), 1);
                                    v4f t567 = vfmaq_laneq_f32(t566, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v440), vcreate_u64(v441))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v430), vcreate_u64(v431))), 2);
                                    v4f t568 = vaddq_f32(t560, t567);
                                    v4f t569 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v436), vcreate_u64(v437))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v432), vcreate_u64(v433))), 0);
                                    v4f t570 = vfmaq_laneq_f32(t569, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v438), vcreate_u64(v439))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v432), vcreate_u64(v433))), 1);
                                    v4f t571 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v436), vcreate_u64(v437))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v434), vcreate_u64(v435))), 0);
                                    v4f t572 = vfmaq_laneq_f32(t571, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v438), vcreate_u64(v439))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v434), vcreate_u64(v435))), 1);
                                    v4f t573 = vfmaq_laneq_f32(t570, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v440), vcreate_u64(v441))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v432), vcreate_u64(v433))), 2);
                                    v4f t574 = vfmaq_laneq_f32(t572, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v440), vcreate_u64(v441))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v434), vcreate_u64(v435))), 2);
                                    f32 v442 = At<f32>(loc8, 0x98);
                                    self->mUnk48 = vgetq_lane_u64(vreinterpretq_u64_f32(t568), 0);
                                    self->mUnk50 = vgetq_lane_u64(vreinterpretq_u64_f32(t568), 1);
                                    v4f t575 = vaddq_f32(t562, t573);
                                    v4f t576 = vaddq_f32(t564, t574);
                                    f32 v443 = At<f32>(loc8, 0x88);
                                    f32 v444 = At<f32>(loc8, 0xA8);
                                    f32 v445 = At<f32>(loc8, 0xAC);
                                    self->mUnk58 = vgetq_lane_u64(vreinterpretq_u64_f32(t575), 0);
                                    self->mUnk60 = vgetq_lane_u64(vreinterpretq_u64_f32(t575), 1);
                                    self->mUnk68 = vgetq_lane_u64(vreinterpretq_u64_f32(t576), 0);
                                    self->mUnk70 = vgetq_lane_u64(vreinterpretq_u64_f32(t576), 1);
                                    u32 m470;
                                    if (m459 == 0) {
                                        v4f t577 = vdupq_laneq_f32(t576, 3);
                                        v4f t578 = vdupq_laneq_f32(t568, 3);
                                        v4f t579 = vsetq_lane_f32(vgetq_lane_f32(t577, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                        v4f t580 = vdupq_laneq_f32(t575, 3);
                                        v4f t581 = vsetq_lane_f32(vgetq_lane_f32(t578, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                        v4f t582 = vsetq_lane_f32(vgetq_lane_f32(t580, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                        u64 v446 = At<u64>(locD8, 0x288);
                                        u64 v447 = At<u64>(locD8, 0x290);
                                        u64 v448 = At<u64>(locD8, 0x298);
                                        u64 v449 = At<u64>(locD8, 0x2A0);
                                        v4f t583 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v446), vcreate_u64(v447))), t568, 0);
                                        v4f t584 = vfmaq_laneq_f32(t583, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v448), vcreate_u64(v449))), t568, 1);
                                        v4f t585 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v446), vcreate_u64(v447))), t575, 0);
                                        v4f t586 = vfmaq_laneq_f32(t585, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v448), vcreate_u64(v449))), t575, 1);
                                        v4f t587 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v446), vcreate_u64(v447))), t576, 0);
                                        v4f t588 = vfmaq_laneq_f32(t587, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v448), vcreate_u64(v449))), t576, 1);
                                        u64 v450 = At<u64>(locD8, 0x2A8);
                                        u64 v451 = At<u64>(locD8, 0x2B0);
                                        v4f t589 = vfmaq_laneq_f32(t584, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v450), vcreate_u64(v451))), t568, 2);
                                        v4f t590 = vfmaq_laneq_f32(t586, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v450), vcreate_u64(v451))), t575, 2);
                                        v4f t591 = vfmaq_laneq_f32(t588, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v450), vcreate_u64(v451))), t576, 2);
                                        v4f t592 = vaddq_f32(t581, t589);
                                        v4f t593 = vaddq_f32(t582, t590);
                                        At<u64>(locD8, 0x118) = vgetq_lane_u64(vreinterpretq_u64_f32(t592), 0);
                                        At<u64>(locD8, 0x120) = vgetq_lane_u64(vreinterpretq_u64_f32(t592), 1);
                                        At<u64>(locD8, 0x128) = vgetq_lane_u64(vreinterpretq_u64_f32(t593), 0);
                                        At<u64>(locD8, 0x130) = vgetq_lane_u64(vreinterpretq_u64_f32(t593), 1);
                                        v4f t594 = vaddq_f32(t579, t591);
                                        At<u64>(locD8, 0x138) = vgetq_lane_u64(vreinterpretq_u64_f32(t594), 0);
                                        At<u64>(locD8, 0x140) = vgetq_lane_u64(vreinterpretq_u64_f32(t594), 1);
                                        m470 = 0x2;
                                    } else {
                                        At<f32>(locD8, 0x118) = v443;
                                        At<f32>(locD8, 0x11C) = m457;
                                        At<f32>(locD8, 0x124) = v445;
                                        At<f32>(locD8, 0x130) = m458;
                                        At<f32>(locD8, 0x134) = v444;
                                        At<f32>(locD8, 0x144) = v442;
                                        m470 = v86;
                                    }
                                    m480 = m470;
                                }
                                m551 = m480;
                            } else {
                                u32 v452 = (u32)self->mUnk119;
                                if (!(v452 == 0)) {
                                    self->mUnk119 = 0x0;
                                    f32 r56 = Fn_71009A3F2C(a2, a1);
                                    self->mUnk110 = r56;
                                    f32 v453 = self->mUnk80;
                                    u32 t595 = __builtin_bit_cast(u32, v453);
                                    f32 m499;
                                    if ((u32)(0x7F800000u & (u32)~t595) == 0) {
                                        m499 = 0.0f;
                                    } else {
                                        f32 v454 = self->mUnk90;
                                        u32 t596 = __builtin_bit_cast(u32, v454);
                                        f32 m493;
                                        if ((u32)(0x7F800000u & (u32)~t596) == 0) {
                                            m493 = 0.0f;
                                        } else {
                                            f32 v455 = self->mUnkA0;
                                            u32 t597 = __builtin_bit_cast(u32, v455);
                                            f32 m488;
                                            if ((u32)(0x7F800000u & (u32)~t597) == 0) {
                                                m488 = 0.0f;
                                            } else {
                                                f32 t598 = v454 * v454;
                                                f32 t599 = __builtin_elementwise_fma(v453, v453, t598);
                                                f32 v456 = At<f32>(G_71013BE960, 0);
                                                f32 t600 = __builtin_elementwise_fma(v455, v455, t599);
                                                f32 m484;
                                                if (!(t600 >= v456)) {
                                                    m484 = 0.0f;
                                                } else {
                                                    v4f t601 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v454, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v453, vdupq_n_f32(0), 0), 1);
                                                    f64 t602 = __builtin_bit_cast(f64, (u64)t597);
                                                    v4f t603 = vcombine_f32(vmul_f32(vget_low_f32(t601), vget_low_f32(t601)), vdup_n_f32(0));
                                                    v4f t604 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t602, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t601), 1));
                                                    v4f t605 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t602, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t602, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t606 = vcombine_f32(vget_low_f32(vaddq_f32(t605, t603)), vdup_n_f32(0));
                                                    v4f t607 = vcombine_f32(vpadd_f32(vget_low_f32(t606), vget_low_f32(t606)), vdup_n_f32(0));
                                                    v4f t608 = vcombine_f32(vrsqrte_f32(vget_low_f32(t607)), vdup_n_f32(0));
                                                    v4f t609 = vcombine_f32(vmul_f32(vget_low_f32(t608), vget_low_f32(t608)), vdup_n_f32(0));
                                                    v4f t610 = vcombine_f32(vrsqrts_f32(vget_low_f32(t607), vget_low_f32(t609)), vdup_n_f32(0));
                                                    v4f t611 = vcombine_f32(vmul_f32(vget_low_f32(t608), vget_low_f32(t610)), vdup_n_f32(0));
                                                    v4f t612 = vcombine_f32(vmul_f32(vget_low_f32(t611), vget_low_f32(t611)), vdup_n_f32(0));
                                                    v4f t613 = vcombine_f32(vrsqrts_f32(vget_low_f32(t607), vget_low_f32(t612)), vdup_n_f32(0));
                                                    v4f t614 = vcombine_f32(vmul_f32(vget_low_f32(t611), vget_low_f32(t613)), vdup_n_f32(0));
                                                    v4f t615 = vmulxq_laneq_f32(t604, t614, 0);
                                                    f32 t616 = vgetq_lane_f32(t615, 1);
                                                    m484 = t616;
                                                }
                                                m488 = m484;
                                            }
                                            m493 = m488;
                                        }
                                        m499 = m493;
                                    }
                                    f32 t617 = -(m499);
                                    f32 t618 = m499 + -1.0f;
                                    f32 t619 = (t618 >= 0.0f) ? -1.0f : t617;
                                    f32 t620 = t619 + -1.0f;
                                    f32 t621 = (t620 >= 0.0f) ? 1.0f : t619;
                                    f32 r57 = Fn_asinf(t621);
                                    f32 v457 = At<f32>(G_71013BE8F4, 0);
                                    f32 t622 = v457 - r57;
                                    f32 t623 = (t622 >= 0.0f) ? v457 : r57;
                                    f32 t624 = t623 + v457;
                                    f32 v458 = At<f32>(G_71013BE9B0, 0);
                                    f32 t625 = (t624 >= 0.0f) ? v458 : t623;
                                    self->mUnk114 = t625;
                                }
                                new ((locD8 + 0x118)) Result(Fn_Get6E2BD0(a2, a1, 0x0, 0x0));
                                Floats3f r59 = Fn_7100D306A0(a1, a2);
                                f32 v459 = At<f32>(locD8, 0x124);
                                f32 t626 = r59.f0 - v459;
                                f32 v460 = At<f32>(locD8, 0x144);
                                f32 t627 = r59.f2 - v460;
                                f32 t628 = t626 * t626;
                                f32 t629 = __builtin_elementwise_fma(t627, t627, t628);
                                f32 m514;
                                if (!(t629 > 0.0f)) {
                                    m514 = 0.0f;
                                } else {
                                    v4f t630 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                    f64 v461 = At<f64>(G_71013BF2E0, 0);
                                    v4f t631 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t629, vdupq_n_f32(0), 0), 0), t630, 0);
                                    v4f t632 = vcombine_f32(vget_low_f32(vmaxq_f32(t631, vreinterpretq_f32_f64(vsetq_lane_f64(v461, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t633 = vcombine_f32(vrsqrte_f32(vget_low_f32(t632)), vdup_n_f32(0));
                                    v4f t634 = vcombine_f32(vmul_f32(vget_low_f32(t633), vget_low_f32(t633)), vdup_n_f32(0));
                                    v4f t635 = vcombine_f32(vrsqrts_f32(vget_low_f32(t632), vget_low_f32(t634)), vdup_n_f32(0));
                                    v4f t636 = vcombine_f32(vmul_f32(vget_low_f32(t633), vget_low_f32(t635)), vdup_n_f32(0));
                                    v4f t637 = vcombine_f32(vmul_f32(vget_low_f32(t636), vget_low_f32(t636)), vdup_n_f32(0));
                                    v4f t638 = vcombine_f32(vrsqrts_f32(vget_low_f32(t632), vget_low_f32(t637)), vdup_n_f32(0));
                                    v4f t639 = vcombine_f32(vmul_f32(vget_low_f32(t636), vget_low_f32(t638)), vdup_n_f32(0));
                                    f32 t640 = t629 * vgetq_lane_f32(t639, 0);
                                    m514 = t640;
                                }
                                f32 v462 = At<f32>(G_71013BE8F4, 0);
                                f32 v463 = At<f32>(G_71013BEE50, 0);
                                At<f32>(loc8, 0xAC) = r59.f1;
                                f32 v464 = At<f32>(G_71013BE5D0, 0);
                                f32 t641 = v463 - m514;
                                f32 t642 = (t641 >= 0.0f) ? v463 : m514;
                                f32 t643 = t642 + -3.0f;
                                f32 t644 = t642 + v464;
                                f32 v465 = At<f32>(G_71013BE7EC, 0);
                                f32 v466 = At<f32>(G_71013BED30, 0);
                                f32 t645 = t644 / v465;
                                f32 t646 = (t643 >= 0.0f) ? 1.0f : t645;
                                f32 t647 = __builtin_elementwise_fma(t646, v466, v462);
                                f32 t648 = __builtin_fabsf(t647);
                                f32 m515;
                                if (t648 <= v466) {
                                    m515 = t647;
                                } else {
                                    f32 v467 = At<f32>(G_71013BEE04, 0);
                                    f32 v468 = At<f32>(G_71013BEC34, 0);
                                    f32 t649 = t647 * v467;
                                    f32 t650 = __builtin_bit_cast(f32, (u32)(t649 != t649 ? 0 : t649 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t649 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t649));
                                    f32 t651 = (f32)__builtin_bit_cast(s32, t650);
                                    f32 t652 = __builtin_elementwise_fma(t651, v468, t647);
                                    f32 t653 = t652 + v468;
                                    f32 v469 = At<f32>(G_71013BE478, 0);
                                    f32 v470 = At<f32>(G_71013BEB2C, 0);
                                    f32 t654 = t652 + v469;
                                    f32 t655 = t652 + v470;
                                    f32 t656 = v470 - t652;
                                    f32 t657 = (t656 >= 0.0f) ? t654 : t652;
                                    f32 t658 = (t655 >= 0.0f) ? t653 : t657;
                                    m515 = t658;
                                }
                                f32 t659 = m515 * m515;
                                f32 v471 = At<f32>(G_71013BEC3C, 0);
                                f32 v472 = At<f32>(G_71013BEF7C, 0);
                                f32 v473 = At<f32>(G_71013BE8FC, 0);
                                f32 v474 = At<f32>(G_71013BE9B4, 0);
                                f32 v475 = At<f32>(G_71013BED48, 0);
                                At<f32>(loc8, 0xA8) = v471;
                                f32 t660 = m515 * v471;
                                f32 t661 = m515 * t659;
                                At<f32>(loc8, 0x98) = v472;
                                f32 t662 = __builtin_elementwise_fma(t661, v472, t660);
                                f32 t663 = t659 * t661;
                                f32 t664 = __builtin_elementwise_fma(t663, v473, t662);
                                f32 t665 = t659 * t663;
                                f32 t666 = __builtin_elementwise_fma(t665, v474, t664);
                                f32 t667 = __builtin_elementwise_fma(t666, 0.5f, 0.5f);
                                new ((locD8 + 0x0)) Result(Fn_Init6E2800(self, a1, a2, (locD8 + 0x118)));
                                f32 v476 = At<f32>(locD8, 0x8);
                                u32 t668 = __builtin_bit_cast(u32, v476);
                                f32 m535;
                                if ((u32)(0x7F800000u & (u32)~t668) == 0) {
                                    m535 = 0.0f;
                                } else {
                                    f32 v477 = At<f32>(locD8, 0x18);
                                    u32 t669 = __builtin_bit_cast(u32, v477);
                                    f32 m530;
                                    if ((u32)(0x7F800000u & (u32)~t669) == 0) {
                                        m530 = 0.0f;
                                    } else {
                                        f32 v478 = At<f32>(locD8, 0x28);
                                        u32 t670 = __builtin_bit_cast(u32, v478);
                                        f32 m525;
                                        if ((u32)(0x7F800000u & (u32)~t670) == 0) {
                                            m525 = 0.0f;
                                        } else {
                                            f32 t671 = v477 * v477;
                                            f32 t672 = __builtin_elementwise_fma(v476, v476, t671);
                                            f32 v479 = At<f32>(G_71013BE960, 0);
                                            f32 t673 = __builtin_elementwise_fma(v478, v478, t672);
                                            f32 m521;
                                            if (!(t673 >= v479)) {
                                                m521 = 0.0f;
                                            } else {
                                                v4f t674 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v477, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v476, vdupq_n_f32(0), 0), 1);
                                                f64 t675 = __builtin_bit_cast(f64, (u64)t670);
                                                v4f t676 = vcombine_f32(vmul_f32(vget_low_f32(t674), vget_low_f32(t674)), vdup_n_f32(0));
                                                v4f t677 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t675, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t674), 1));
                                                v4f t678 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t675, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t675, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t679 = vcombine_f32(vget_low_f32(vaddq_f32(t678, t676)), vdup_n_f32(0));
                                                v4f t680 = vcombine_f32(vpadd_f32(vget_low_f32(t679), vget_low_f32(t679)), vdup_n_f32(0));
                                                v4f t681 = vcombine_f32(vrsqrte_f32(vget_low_f32(t680)), vdup_n_f32(0));
                                                v4f t682 = vcombine_f32(vmul_f32(vget_low_f32(t681), vget_low_f32(t681)), vdup_n_f32(0));
                                                v4f t683 = vcombine_f32(vrsqrts_f32(vget_low_f32(t680), vget_low_f32(t682)), vdup_n_f32(0));
                                                v4f t684 = vcombine_f32(vmul_f32(vget_low_f32(t681), vget_low_f32(t683)), vdup_n_f32(0));
                                                v4f t685 = vcombine_f32(vmul_f32(vget_low_f32(t684), vget_low_f32(t684)), vdup_n_f32(0));
                                                v4f t686 = vcombine_f32(vrsqrts_f32(vget_low_f32(t680), vget_low_f32(t685)), vdup_n_f32(0));
                                                v4f t687 = vcombine_f32(vmul_f32(vget_low_f32(t684), vget_low_f32(t686)), vdup_n_f32(0));
                                                v4f t688 = vmulxq_laneq_f32(t677, t687, 0);
                                                f32 t689 = vgetq_lane_f32(t688, 1);
                                                m521 = t689;
                                            }
                                            m525 = m521;
                                        }
                                        m530 = m525;
                                    }
                                    m535 = m530;
                                }
                                f32 t690 = -(m535);
                                f32 t691 = t667 * v475;
                                f32 t692 = m535 + -1.0f;
                                f32 t693 = (t692 >= 0.0f) ? -1.0f : t690;
                                f32 t694 = t693 + -1.0f;
                                f32 t695 = (t694 >= 0.0f) ? 1.0f : t693;
                                f32 r61 = Fn_asinf(t695);
                                f32 t696 = v462 - r61;
                                f32 v480 = At<f32>(G_71013BE4D4, 0);
                                f32 t697 = (t696 >= 0.0f) ? v462 : r61;
                                f32 t698 = t697 + v462;
                                f32 t699 = t697 * v480;
                                f32 t700 = (t698 >= 0.0f) ? 90.0f : t699;
                                f32 t701 = __builtin_fabsf(t700);
                                f32 t702 = t701 + -70.0f;
                                f32 t703 = (t702 >= 0.0f) ? 70.0f : t701;
                                f32 t704 = -(t703);
                                f32 t705 = (t700 >= 0.0f) ? t703 : t704;
                                f32 v481 = At<f32>(G_71013BEF24, 0);
                                f32 t706 = t705 * v481;
                                f32 t707 = __builtin_fabsf(t706);
                                f32 m539;
                                if (t707 <= v466) {
                                    m539 = t706;
                                } else {
                                    f32 v482 = At<f32>(G_71013BEE04, 0);
                                    f32 v483 = At<f32>(G_71013BEC34, 0);
                                    f32 v484 = At<f32>(G_71013BE478, 0);
                                    f32 v485 = At<f32>(G_71013BEB2C, 0);
                                    f32 t708 = t706 * v482;
                                    f32 t709 = __builtin_bit_cast(f32, (u32)(t708 != t708 ? 0 : t708 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t708 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t708));
                                    f32 t710 = (f32)__builtin_bit_cast(s32, t709);
                                    f32 t711 = __builtin_elementwise_fma(t710, v483, t706);
                                    f32 t712 = t711 + v485;
                                    f32 t713 = v485 - t711;
                                    f32 t714 = t711 + v484;
                                    f32 t715 = t711 + v483;
                                    f32 t716 = (t713 >= 0.0f) ? t714 : t711;
                                    f32 t717 = (t712 >= 0.0f) ? t715 : t716;
                                    m539 = t717;
                                }
                                f32 t718 = m539 * m539;
                                f32 v486 = At<f32>(loc8, 0xAC);
                                f32 v487 = At<f32>(G_71013BE5A4, 0);
                                f32 v488 = At<f32>(G_71013BE69C, 0);
                                f32 t719 = t718 * t718;
                                f32 t720 = v486 + t691;
                                f32 t721 = __builtin_elementwise_fma(t718, v487, 1.0f);
                                f32 t722 = __builtin_elementwise_fma(t719, v488, t721);
                                f32 t723 = t718 * t719;
                                f32 v489 = At<f32>(G_71013BE6E4, 0);
                                f32 t724 = __builtin_elementwise_fma(t723, v489, t722);
                                f32 t725 = t718 * t723;
                                f32 v490 = At<f32>(G_71013BEF78, 0);
                                f32 t726 = __builtin_elementwise_fma(t725, v490, t724);
                                f32 t727 = m514 / t726;
                                f32 m540;
                                if (t707 <= v466) {
                                    m540 = t706;
                                } else {
                                    f32 v491 = At<f32>(G_71013BEE04, 0);
                                    f32 v492 = At<f32>(G_71013BEC34, 0);
                                    f32 t728 = t706 * v491;
                                    f32 t729 = __builtin_bit_cast(f32, (u32)(t728 != t728 ? 0 : t728 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t728 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t728));
                                    f32 t730 = (f32)__builtin_bit_cast(s32, t729);
                                    f32 t731 = __builtin_elementwise_fma(t730, v492, t706);
                                    f32 t732 = t731 + v492;
                                    f32 v493 = At<f32>(G_71013BE478, 0);
                                    f32 v494 = At<f32>(G_71013BEB2C, 0);
                                    f32 t733 = t731 + v493;
                                    f32 t734 = t731 + v494;
                                    f32 t735 = v494 - t731;
                                    f32 t736 = (t735 >= 0.0f) ? t733 : t731;
                                    f32 t737 = (t734 >= 0.0f) ? t732 : t736;
                                    m540 = t737;
                                }
                                f32 v495 = At<f32>(loc8, 0xA8);
                                f32 t738 = m540 * m540;
                                self->mUnkD8 = v86;
                                f32 v496 = At<f32>(loc8, 0x98);
                                f32 t739 = m540 * v495;
                                f32 t740 = m540 * t738;
                                f32 v497 = At<f32>(locD8, 0x118);
                                f32 v498 = At<f32>(locD8, 0x11C);
                                f32 t741 = __builtin_elementwise_fma(t740, v496, t739);
                                f32 t742 = t738 * t740;
                                f32 v499 = At<f32>(locD8, 0x130);
                                f32 v500 = At<f32>(locD8, 0x144);
                                f32 t743 = __builtin_elementwise_fma(t742, v473, t741);
                                f32 t744 = t738 * t742;
                                f32 t745 = __builtin_elementwise_fma(t744, v474, t743);
                                f32 v501 = At<f32>(locD8, 0x124);
                                f32 t746 = __builtin_elementwise_fma(t727, t745, t720);
                                At<f32>(locD8, 0x118) = v497;
                                At<f32>(locD8, 0x11C) = v498;
                                At<f32>(locD8, 0x124) = v501;
                                At<f32>(locD8, 0x130) = v499;
                                At<f32>(locD8, 0x134) = t746;
                                At<f32>(locD8, 0x144) = v500;
                                m551 = v86;
                            }
                            m560 = m551;
                        }
                        m569 = m560;
                    }
                    m578 = m569;
                }
                m587 = m578;
            }
            m596 = m587;
        }
        m604 = a1;
        m605 = m596;
    }
    new ((locD8 + 0x0)) Result(Fn_Init6E2800(self, m604, a2, (locD8 + 0x118)));
    Fn_memcpy((locD8 + 0x118), (locD8 + 0x0), 0x30);
    if (!(m605 == 0x2u)) {
        f32 v502 = At<f32>(locD8, 0x124);
        f32 v503 = self->mUnk84;
        f32 t747 = v502 - v503;
        f32 v504 = At<f32>(locD8, 0x134);
        f32 v505 = At<f32>(locD8, 0x144);
        f32 v506 = self->mUnk94;
        f32 v507 = self->mUnkA4;
        f32 t748 = v504 - v506;
        At<f32>(self, 0xDC) = t747;
        f32 t749 = v505 - v507;
        At<f32>(self, 0xE0) = t748;
        At<f32>(self, 0xE4) = t749;
        Floats3f r64 = Fn_7100D30770((u8*)self + 0x78, (locD8 + 0x118));
        At<f32>(self, 0xF4) = r64.f0;
        At<f32>(self, 0xF8) = r64.f1;
        At<f32>(self, 0xFC) = r64.f2;
        Fn_memcpy((u8*)self + 0x78, (locD8 + 0x118), 0x30);
    }
    Fn_memcpy((u8*)a3 + 0x48, (locD8 + 0x118), 0x30);
    self->mUnk18 = 0x1;
}
