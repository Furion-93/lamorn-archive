// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CB194[] __asm__("g_71013CB194");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_7100048F60(void*) __asm__("Fn_7100048F60");
Result Fn_71000496C0(void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_71000496C0");
Floats4f Fn_71000499B0(u64, f32, f32, f32, f32) __asm__("Fn_71000499B0");
Floats4f Fn_71000AD748(void*, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71000AD748");
Pair2 Fn_71000F3EBC(u64, u64, u64) __asm__("Fn_71000F3EBC");
u64 Fn_AllocTagged(u64, u64, u64, u64, u64, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Floats4f Fn_BoxCenter048F28(u64) __asm__("_Z15BoxCenter048F28PK9Box048F28");
u64 Fn_ByteArray049F88_aSERKS_(void*, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN15ByteArray049F88aSERKS_");
f32 Fn_Get48FB0(u64, void*, f32, f32, f32, f32) __asm__("_Z8Get48FB0P8Obj48FB0m");
void Fn_Init490DC(u64, void*, void*) __asm__("_Z9Init490DCP8Obj490DCPhS1_");
Floats4f Fn_Init495D8(u64, u64, u64) __asm__("_Z9Init495D8P8Obj495D8Phjffff");
Result Fn_TransformAabb(void*, void*, u64) __asm__("_Z13TransformAabbRK4AabbRK5Mtx34");
Floats4f Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj48430 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0xC];
    u32 mUnk2C;  // 0x2C
    u16 mUnk30;  // 0x30
    u16 mUnk32;  // 0x32
    u8 mUnk34;  // 0x34
    u8 mUnk35;  // 0x35
    u8 mUnk36;  // 0x36
    u8 mUnk37;  // 0x37
    u8 mPad38[0x50];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x20];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x10C];
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u32 mUnk1D8;  // 0x1D8
    u32 mUnk1DC;  // 0x1DC
    u8 mPad1E0[0x8];
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u8 mPad200[0x10];
    f32 mUnk210;  // 0x210
};

void Init48430(Obj48430* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100048430
void Init48430(Obj48430* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk18;
    u32 v1 = (u32)self->mUnk35;
    u32 t0 = (u32)(v1 & 0x1u);
    u32 v2 = (u32)At<u8>((void*)v0, 0x3F);
    u64 m20;
    u64 m31;
    u64 m33;
    f32 m17;
    f32 m24;
    f32 m18;
    f32 m25;
    f32 m26;
    f32 m27;
    f32 m28;
    f32 m29;
    void* m10;
    u64 m12;
    if (v2 != t0) {
        u32 t1 = (u32)(v1 & 0xFEu);
        u32 t2 = (u32)(t1 | v2);
        self->mUnk35 = (u8)t2;
        u32 v3 = (u32)At<u8>((void*)v0, 0x3F);
        if (!(v3 == 0)) {
            u32 v16 = (u32)At<u16>((void*)v0, 0x3C);
            Floats4f r0 = Fn_71000AD748(a1, self, (u64)v16, f0, f1, f2, f3, f4, f5, f6, f7);
            u64 xj0_0 = JUNK_X(0);
            u64 xj0_1 = JUNK_X(1);
            u32 v17 = (u32)self->mUnk35;
            u32 t4 = (u32)(v17 & 0xFFFFFFF9u);
            self->mUnk35 = (u8)t4;
            m20 = xj0_1;
            m17 = r0.f2;
            m18 = r0.f3;
            goto tail0;
        }
        u64 v4 = (u64)(s16)self->mUnk32;
        void* m4;
        if ((u64)(v4 + 0x1ull) == 0) {
            m4 = a1;
        } else {
            u64 v5 = At<u64>(a1, 0x38);
            u64 t3 = (u64)(v5 + (v4 << 4));
            u64 v6 = At<u64>((void*)t3, 0x8);
            u64 v7 = At<u64>((void*)v6, 0x0);
            if (!((u8*)v7 != (u8*)self)) {
                u64 v8 = self->mUnk10;
                At<u64>((void*)v6, 0x0) = v8;
            }
            u64 v9 = At<u64>((void*)v6, 0x8);
            if (v9 == (u64)(u64)self) {
                u64 v10 = self->mUnk08;
                At<u64>((void*)v6, 0x8) = v10;
            }
            u64 v11 = At<u64>((void*)v6, 0x10);
            At<void*>((void*)v6, 0x10) = (u8*)v11 - 0x1;
            u64 v12 = self->mUnk08;
            if (!(v12 == 0)) {
                u64 v13 = self->mUnk10;
                At<u64>((void*)v12, 0x10) = v13;
            }
            u64 v14 = self->mUnk10;
            if (!(v14 == 0)) {
                u64 v15 = self->mUnk08;
                At<u64>((void*)v14, 0x8) = v15;
            }
            self->mUnk08 = 0x0;
            self->mUnk10 = 0x0;
            self->mUnk32 = 0xFFFF;
            m4 = a1;
        }
        self->mUnk30 = 0xFFFF;
        m10 = m4;
        m12 = a2;
    } else {
        u64 m8;
        if (t0 == 0) {
            m8 = a2;
        } else {
            u32 v18 = (u32)self->mUnk30;
            u32 v19 = (u32)At<u16>((void*)v0, 0x3C);
            if (v18 != v19) {
                Floats4f r1 = Fn_71000AD748(a1, self, (u64)v19, f0, f1, f2, f3, f4, f5, f6, f7);
                u64 xj1_0 = JUNK_X(0);
                u64 xj1_1 = JUNK_X(1);
                m20 = xj1_1;
                m17 = r1.f2;
                m18 = r1.f3;
                goto tail0;
            }
            m8 = (u64)v19;
        }
        m10 = a1;
        m12 = m8;
    }
    m31 = (u64)(u64)m10;
    m33 = m12;
    m24 = f2;
    m25 = f3;
    m26 = f4;
    m27 = f5;
    m28 = f6;
    m29 = f7;
    goto tail1;
    tail0:;
    {
        u32 v20 = (u32)At<u16>((void*)v0, 0x3C);
        self->mUnk30 = (u16)v20;
        m31 = m20;
        m33 = 0x0;
        m24 = m17;
        m25 = m18;
        m26 = 0.0f;
        m27 = 0.0f;
        m28 = 0.0f;
        m29 = 0.0f;
    }
    tail1:;
    u32 v21 = (u32)At<u8>((void*)v0, 0x40);
    self->mUnk34 = (u8)v21;
    u32 v22 = (u32)self->mUnk35;
    u32 t5 = (u32)(v22 & 0xFFFFFFF7u);
    u32 v23 = At<u32>((void*)v0, 0x38);
    self->mUnk2C = v23;
    u32 v24 = (u32)At<u8>((void*)v0, 0x41);
    u32 t6 = (u32)(t5 | (v24 << 3));
    self->mUnk35 = (u8)t6;
    u32 v25 = self->mUnk1DC;
    u64 m363;
    u64 m370;
    f32 m356;
    f32 m357;
    f32 m358;
    f32 m359;
    f32 m360;
    f32 m361;
    if (v25 == 0) {
        m363 = m31;
        m370 = m33;
        m356 = m24;
        m357 = m25;
        m358 = m26;
        m359 = m27;
        m360 = m28;
        m361 = m29;
    } else {
        u32 v26 = self->mUnk1D8;
        u64 v27 = (u64)Got_7101822E08;
        u64 v28 = self->mUnk1C8;
        u64 m338;
        u64 m337;
        f32 m334;
        f32 m335;
        v4f l0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        u64 l2 = v28;
        u64 l3 = 0x18;
        u64 l5 = v27;
        u64 l6 = (u64)(u64)G_71013B3A56;
        u64 l7 = (u64)v26;
        for (;;) {
            u64 v29 = self->mUnk1C0;
            u64 t7 = (u64)(s32)(u32)l7;
            u64 t8 = (u64)(l2 - t7);
            u64 t9 = (u64)((l2 < (u64)(s32)(u32)l7) ? l2 : t8);
            u64 t10 = (u64)(v29 + t9 * l3);
            u32 v30 = At<u32>((void*)t10, 0x0);
            u32 t11 = (u32)(v30 - 0x2u);
            u64 m309;
            u64 m299;
            u64 m312;
            u64 m313;
            f32 m296;
            f32 m297;
            if (t11 > 0x4u) {
                m309 = l3;
                m299 = 0x0;
                m312 = l5;
                m313 = l6;
                m296 = 0.0f;
                m297 = 0.0f;
            } else {
                u64 m287;
                u64 m277;
                u64 m290;
                u64 m291;
                f32 m274;
                f32 m275;
                switch (t11) {
                case 0:
                    {
                        u64 t12 = (u64)(v29 + t9 * l3);
                        u64 v31 = At<u64>((void*)t12, 0x8);
                        u32 v32 = At<u32>((void*)v31, 0x10);
                        if ((s32)v32 >= (s32)0x1u) {
                            v4f l8 = l0;
                            u64 l10 = 0x0;
                            u64 l11 = 0x0;
                            for (;;) {
                                u64 v33 = At<u64>(self, 0x58);
                                u64 v34 = At<u64>(self, 0x60);
                                u64 v35 = At<u64>(self, 0x68);
                                u64 v36 = At<u64>(self, 0x70);
                                v4f t13 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 3);
                                u64 v37 = At<u64>(self, 0x78);
                                u64 v38 = At<u64>(self, 0x80);
                                u64 v39 = At<u64>((void*)v31, 0x28);
                                v4f t14 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 3);
                                u64 t15 = (u64)(v39 + l10);
                                u64 v40 = self->mUnk88;
                                u64 v41 = At<u64>((void*)v40, 0x80);
                                v4f t16 = vsetq_lane_f32(vgetq_lane_f32(t13, 1), l8, 3);
                                v4f t17 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), 3);
                                v4f t18 = vsetq_lane_f32(vgetq_lane_f32(t14, 1), l8, 3);
                                v4f t19 = vsetq_lane_f32(vgetq_lane_f32(t17, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                u64 v42 = At<u64>((void*)t15, 0x0);
                                u64 v43 = At<u64>((void*)t15, 0x8);
                                u64 v44 = At<u64>((void*)t15, 0x10);
                                u64 v45 = At<u64>((void*)t15, 0x18);
                                v4f t20 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 0);
                                v4f t21 = vfmaq_laneq_f32(t20, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 1);
                                v4f t22 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 0);
                                v4f t23 = vfmaq_laneq_f32(t22, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 1);
                                v4f t24 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), 0);
                                v4f t25 = vfmaq_laneq_f32(t24, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), 1);
                                u64 v46 = At<u64>((void*)t15, 0x20);
                                u64 v47 = At<u64>((void*)t15, 0x28);
                                u64 v48 = At<u64>((void*)v31, 0x18);
                                v4f t26 = vfmaq_laneq_f32(t21, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 2);
                                u64 t27 = (u64)((u8*)v48) + (l11 << 2);
                                u32 v49 = At<u32>((void*)t27, 0x0);
                                u64 v50 = At<u64>((void*)v40, 0xE8);
                                v4f t28 = vfmaq_laneq_f32(t23, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 2);
                                v4f t29 = vfmaq_laneq_f32(t25, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), 2);
                                u64 t30 = (u64)((u8*)v50) + ((u64)v49 << 1);
                                u32 v51 = (u32)At<u16>((void*)t30, 0x0);
                                u64 t31 = (u64)((u8*)v41) + ((u64)v51 << 3);
                                u64 v52 = At<u64>((void*)t31, 0x0);
                                u64 v53 = At<u64>((void*)v40, 0x138);
                                v4f t32 = vaddq_f32(t16, t26);
                                u64 t33 = (u64)(v53 + (u64)(u64)(u32)v49 * (u64)(u64)(u32)0x30u);
                                v4f t34 = vaddq_f32(t18, t28);
                                v4f t35 = vaddq_f32(t19, t29);
                                At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t32), 0);
                                At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t32), 1);
                                At<u64>(frame, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t34), 0);
                                At<u64>(frame, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t34), 1);
                                At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t35), 0);
                                At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t35), 1);
                                At<u64>((void*)t33, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t32), 0);
                                At<u64>((void*)t33, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t32), 1);
                                At<u64>((void*)t33, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t34), 0);
                                At<u64>((void*)t33, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t34), 1);
                                At<u64>((void*)t33, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t35), 0);
                                At<u64>((void*)t33, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t35), 1);
                                new ((frame + 0x28)) Result(Fn_TransformAabb((u8*)v52 + 0x78, (frame + 0x40), JUNK_X(2)));
                                u64 v54 = At<u64>((void*)v40, 0x148);
                                u64 t36 = (u64)((u64)v49 + ((u64)v49 << 1));
                                u64 t37 = (u64)(v54 + (t36 << 3));
                                u64 v55 = At<u64>(frame, 0x28);
                                u64 v56 = At<u64>(frame, 0x30);
                                u64 v57 = At<u64>(frame, 0x38);
                                At<u64>((void*)t37, 0x8) = v56;
                                At<u64>((void*)t37, 0x10) = v57;
                                At<u64>((void*)t37, 0x0) = v55;
                                u64 v58 = At<u64>((void*)v40, 0x148);
                                u64 t38 = (u64)(v58 + (t36 << 3));
                                Floats4f r3 = Fn_BoxCenter048F28(t38);
                                u64 v59 = At<u64>((void*)v40, 0x150);
                                u64 t39 = (u64)(v59 + (u64)(u64)(u32)v49 * (u64)(u64)(u32)0xCu);
                                At<f32>((void*)t39, 0x0) = r3.f0;
                                At<f32>((void*)t39, 0x4) = r3.f1;
                                At<f32>((void*)t39, 0x8) = r3.f2;
                                u64 v60 = At<u64>((void*)v52, 0x50);
                                f32 r4 = Fn_Get48FB0(v60, (frame + 0x40), r3.f0, r3.f1, r3.f2, r3.f3);
                                u64 v61 = At<u64>((void*)v40, 0x160);
                                u64 t40 = (u64)((u8*)v61) + ((u64)v49 << 2);
                                At<f32>((void*)t40, 0x0) = r4;
                                u64 v62 = At<u64>((void*)v40, 0x140);
                                u64 r5 = Fn_7100048F60((frame + 0x40));
                                u64 t41 = (u64)((u64)v49 >> 3);
                                u64 t42 = (u64)((u64)v49 & 0x7ull);
                                u64 t43 = (u64)((u8*)v62) + t41;
                                u32 v63 = (u32)At<u8>((void*)t43, 0x0);
                                u32 t44 = (u32)(0x1u << ((u32)t42 & 31));
                                u32 t46 = (u32)(v63 | t44);
                                u32 t47 = (u32)(t46);
                                if (!(((u32)((u32)r5 & 0x1u) != 0)))  // warm 100
                                    t47 = (u32)((u32)((u32)(v63 & ~ t44)));  // warm 100
                                u64 t48 = (u64)((u8*)v62) + t41;
                                At<u8>((void*)t48, 0x0) = (u8)t47;
                                u64 v64 = (u64)(s32)At<u32>((void*)v31, 0x10);
                                if ((s64)(u64)((u64)l11 + 0x1) < (s64)v64) {
                                    v4f nl8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)0x0), vcreate_u64(0)));
                                    u64 nl10 = (u64)((u64)l10 + 0x30);
                                    u64 nl11 = (u64)((u64)l11 + 0x1);
                                    l8 = nl8;
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 v65 = At<u32>((void*)v31, 0x30);
                        if ((s32)v65 >= (s32)0x1u) {
                            u64 l13 = 0x0;
                            for (;;) {
                                u64 v66 = At<u64>((void*)v31, 0x38);
                                u64 t49 = (u64)(l13 >> 3);
                                u64 t50 = (u64)(t49 & 0x1FFFFFFFFFFFFFFCull);
                                u64 v67 = self->mUnk88;
                                u64 v68 = At<u64>((void*)v31, 0x50);
                                u64 v69 = At<u64>((void*)v67, 0x188);
                                u64 t51 = (u64)((u8*)v66) + (l13 << 2);
                                u32 v70 = At<u32>((void*)t51, 0x0);
                                u64 t52 = (u64)((u8*)v68) + t50;
                                u32 v71 = At<u32>((void*)t52, 0x0);
                                u64 t53 = (u64)((u64)v70 >> 3);
                                u64 t54 = (u64)((u64)v70 & 0x7ull);
                                u32 t55 = (u32)(v71 >> ((u32)l13 & 31));
                                u64 t56 = (u64)((u8*)v69) + t53;
                                u32 v72 = (u32)At<u8>((void*)t56, 0x0);
                                u32 t57 = (u32)(0x1u << ((u32)t54 & 31));
                                u32 t58 = (u32)(v72 & ~ t57);
                                u32 t59 = (u32)(v72 | t57);
                                u32 t60 = (u32)(((u32)(t55 & 0x1u) == 0) ? t58 : t59);
                                u64 t61 = (u64)((u8*)v69) + t53;
                                At<u8>((void*)t61, 0x0) = (u8)t60;
                                u64 v73 = (u64)(s32)At<u32>((void*)v31, 0x30);
                                if ((s64)(u64)((u64)l13 + 0x1) < (s64)v73) {
                                    u64 nl13 = (u64)((u64)l13 + 0x1);
                                    l13 = nl13;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v74 = self->mUnk88;
                        u64 v75 = At<u64>((void*)v74, 0x148);
                        u32 v76 = At<u32>((void*)v74, 0x98);
                        Floats4f r6 = Fn_Init495D8(v74, v75, (u64)v76);
                        u64 xj6_0 = JUNK_X(0);
                        u64 xj6_1 = JUNK_X(1);
                        u64 v77 = (u64)Got_7101822E08;
                        m287 = 0x18;
                        m277 = xj6_1;
                        m290 = v77;
                        m291 = (u64)(u64)G_71013B3A56;
                        m274 = r6.f2;
                        m275 = r6.f3;
                    }
                    break;
                case 1:
                    {
                        m287 = l3;
                        m277 = 0x0;
                        m290 = l5;
                        m291 = l6;
                        m274 = 0.0f;
                        m275 = 0.0f;
                    }
                    break;
                case 3:
                    {
                        u64 v78 = self->mUnk88;
                        u64 m122;
                        f32 m119;
                        f32 m120;
                        if (v78 != 0) {
                            u64 v79 = (u64)(s32)At<u32>((void*)v78, 0x20);
                            u64 m106;
                            f32 m103;
                            f32 m104;
                            u8* e14 = (u8*)((u64)((u8*)0x0 + (v79) * 0x18));
                            if ((u8*)0x0 == e14) {
                                m106 = 0x0;
                                m103 = 0.0f;
                                m104 = 0.0f;
                            } else {
                                u64 v80 = At<u64>((void*)t10, 0x8);
                                u64 v81 = At<u64>((void*)v78, 0x28);
                                u64 v82 = At<u64>((void*)v80, 0x10);
                                u64 m91;
                                f32 m88;
                                f32 m89;
                                u64 l15 = (u64)((u64)v81 + 0x8);
                                u8* l16 = (u8*)(0x0);
                                for (;;) {
                                    u64 v83 = At<u64>((void*)l15, -0x8);
                                    if (v82 == v83) {
                                        u64 v84 = At<u64>((void*)v80, 0x18);
                                        u64 v85 = At<u64>((void*)l15, 0x0);
                                        if (v84 == v85) {
                                            u64 v86 = At<u64>((void*)v78, 0x38);
                                            if (v86 == 0) {
                                                m91 = 0x0;
                                                m88 = 0.0f;
                                                m89 = 0.0f;
                                                break;
                                            } else {
                                                u64 t62 = (u64)((u8*)v86) + (u64)l16;
                                                u64 v87 = At<u64>((void*)t62, 0x0);
                                                if (v87 != 0) {
                                                    u64 m82;
                                                    f32 m79;
                                                    f32 m80;
                                                    u64 l18 = v87;
                                                    for (;;) {
                                                        u64 v88 = At<u64>((void*)l18, 0x18);
                                                        u64 v89 = At<u64>((void*)l18, 0x20);
                                                        u64 v90 = At<u64>((void*)l18, 0x28);
                                                        u64 t63 = (u64)(v88 + (u64)((s64)v90 >> 1));
                                                        u64 m75;
                                                        if ((((u32)v90 >> 0) & 1) == 0) {
                                                            m75 = v89;
                                                        } else {
                                                            u64 v91 = At<u64>((void*)t63, 0x0);
                                                            u64 t64 = (u64)((u8*)v91) + v89;
                                                            u64 v92 = At<u64>((void*)t64, 0x0);
                                                            m75 = v92;
                                                        }
                                                        u64 v93 = At<u64>((void*)l18, 0x10);
                                                        Floats4f r7 = ((Floats4f (*)(u64, void*, u64))m75)(t63, (u8*)v80 + 0x20, JUNK_X(2));
                                                        u64 xj7_0 = JUNK_X(0);
                                                        u64 xj7_1 = JUNK_X(1);
                                                        if (v93 != 0) {
                                                            u64 nl18 = v93;
                                                            l18 = nl18;
                                                            continue;
                                                        } else {
                                                            m82 = xj7_1;
                                                            m79 = r7.f2;
                                                            m80 = r7.f3;
                                                            break;
                                                        }
                                                    }
                                                    m91 = m82;
                                                    m88 = m79;
                                                    m89 = m80;
                                                    break;
                                                } else {
                                                    m91 = 0x0;
                                                    m88 = 0.0f;
                                                    m89 = 0.0f;
                                                    break;
                                                }
                                            }
                                        } else {
                                            goto tail2;
                                        }
                                    } else {
                                        goto tail2;
                                    }
                                    tail2:;
                                    {
                                        u8* nl16 = l16 + 0x18;
                                        if (nl16 != e14) {
                                            u64 nl15 = (u64)((u64)l15 + 0x10);
                                            l15 = nl15;
                                            l16 = nl16;
                                            continue;
                                        } else {
                                            m91 = 0x0;
                                            m88 = 0.0f;
                                            m89 = 0.0f;
                                            break;
                                        }
                                    }
                                }
                                m106 = m91;
                                m103 = m88;
                                m104 = m89;
                            }
                            m122 = m106;
                            m119 = m103;
                            m120 = m104;
                        } else {
                            m122 = 0x0;
                            m119 = 0.0f;
                            m120 = 0.0f;
                        }
                        m287 = l3;
                        m277 = m122;
                        m290 = l5;
                        m291 = l6;
                        m274 = m119;
                        m275 = m120;
                    }
                    break;
                case 2:
                    {
                        u64 t66 = (u64)(v29 + t9 * l3);
                        u64 v94 = At<u64>((void*)t66, 0x8);
                        u32 m214;
                        u32 m225;
                        u64 m210;
                        u64 m221;
                        f32 m205;
                        f32 m216;
                        f32 m206;
                        f32 m217;
                        f32 m207;
                        f32 m218;
                        f32 m208;
                        f32 m219;
                        if ((u64)((u64)self + 0x1E0) == (u64)((u64)v94 + 0x10)) {
                            u32 v95 = At<u32>(self, 0x1E0);
                            m214 = v95;
                            m210 = 0x0;
                            m205 = 0.0f;
                            m206 = 0.0f;
                            m207 = 0.0f;
                            m208 = 0.0f;
                            goto tail4;
                        }
                        {
                            At<u32>(self, 0x1E0) = 0x0;
                            u32 v96 = At<u32>((void*)v94, 0x10);
                            if (v96 != 0) {
                                u32 v97 = At<u32>(self, 0x1E4);
                                u64 t67 = (u64)(s32)v96;
                                u64 m171;
                                u64 m169;
                                u32 m183;
                                u64 m166;
                                u64 m179;
                                f32 m161;
                                f32 m174;
                                f32 m162;
                                f32 m175;
                                f32 m163;
                                f32 m176;
                                f32 m164;
                                f32 m177;
                                if (v97 >= v96) {
                                    u64 v98 = self->mUnk1E8;
                                    m171 = t67;
                                    m169 = v98;
                                    m166 = 0x0;
                                    m161 = 0.0f;
                                    m162 = 0.0f;
                                    m163 = 0.0f;
                                    m164 = 0.0f;
                                    goto tail5;
                                }
                                {
                                    u64 t68 = (u64)(t67 << 4);
                                    u64 r8 = Fn_AllocTagged(t68, 0x2, 0x1, 0x8, l6, G_710139F555);
                                    u64 v99 = self->mUnk1E8;
                                    u64 v100 = (u64)(s32)At<u32>(self, 0x1E0);
                                    u64 m136;
                                    u64 t69 = (u64)(v100 << 4);
                                    u8* e20 = (u8*)((u64)((u8*)r8 + (t69)));
                                    if ((u8*)r8 != e20) {
                                        u64 l19 = v99;
                                        u8* l21 = (u8*)r8;
                                        for (;;) {
                                            u64 v101 = At<u64>((void*)l19, 0x0);
                                            u64 v102 = At<u64>((void*)l19, 0x8);
                                            At<u64>(l21, 0x0) = v101;
                                            At<u64>(l21, 0x8) = v102;
                                            u8* nl21 = l21 + 0x10;
                                            if (nl21 != e20) {
                                                u64 nl19 = (u64)((u64)l19 + 0x10);
                                                l19 = nl19;
                                                l21 = nl21;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v103 = self->mUnk1E8;
                                        m136 = v103;
                                    } else {
                                        m136 = v99;
                                    }
                                    u64 m156;
                                    f32 m151;
                                    f32 m152;
                                    f32 m153;
                                    f32 m154;
                                    if (m136 != 0) {
                                        u64 v104 = At<u64>(G_710182C348, 0x10);
                                        u64 v105 = At<u64>(G_710182C348, 0);
                                        u64 t71 = (u64)(m136 - v105);
                                        u64 t72 = (u64)(t71 >> 17);
                                        u64 t73 = (u64)(t72 & 0x7FFFFFFFFFF8ull);
                                        u64 t74 = (u64)((u8*)v104) + t73;
                                        u64 v106 = At<u64>((void*)t74, 0x0);
                                        u64 v107 = At<u64>(G_710182C348, 0x20);
                                        u64 t75 = (u64)((v106 == 0x0ull) ? v107 : v106);
                                        u64 m146;
                                        f32 m141;
                                        f32 m142;
                                        f32 m143;
                                        f32 m144;
                                        if (t75 == 0) {
                                            m146 = m136;
                                            m141 = 0.0f;
                                            m142 = 0.0f;
                                            m143 = 0.0f;
                                            m144 = 0.0f;
                                        } else {
                                            u64 v108 = At<u64>((void*)t75, 0x0);
                                            u64 v109 = At<u64>((void*)v108, 0x30);
                                            Floats4f r9 = ((Floats4f (*)(u64, u64))v109)(t75, m136);
                                            u64 xj9_1 = JUNK_X(1);
                                            m146 = xj9_1;
                                            m141 = r9.f0;
                                            m142 = r9.f1;
                                            m143 = r9.f2;
                                            m144 = r9.f3;
                                        }
                                        m156 = m146;
                                        m151 = m141;
                                        m152 = m142;
                                        m153 = m143;
                                        m154 = m144;
                                    } else {
                                        m156 = m136;
                                        m151 = 0.0f;
                                        m152 = 0.0f;
                                        m153 = 0.0f;
                                        m154 = 0.0f;
                                    }
                                    self->mUnk1E8 = r8;
                                    At<u32>(self, 0x1E4) = v96;
                                    u64 v110 = (u64)(s32)At<u32>((void*)v94, 0x10);
                                    if (!((u32)v110 == 0)) {
                                        m171 = v110;
                                        m169 = r8;
                                        m166 = m156;
                                        m161 = m151;
                                        m162 = m152;
                                        m163 = m153;
                                        m164 = m154;
                                        goto tail5;
                                    }
                                    m183 = 0x0;
                                    m179 = m156;
                                    m174 = m151;
                                    m175 = m152;
                                    m176 = m153;
                                    m177 = m154;
                                    goto tail6;
                                }
                                tail5:;
                                {
                                    u64 v111 = At<u64>((void*)v94, 0x18);
                                    u64 t76 = (u64)(v111 + (m171 << 4));
                                    u64 l22 = m169;
                                    u64 l23 = v111;
                                    for (;;) {
                                        u64 v112 = At<u64>((void*)l23, 0x0);
                                        u64 v113 = At<u64>((void*)l23, 0x8);
                                        At<u64>((void*)l22, 0x0) = v112;
                                        At<u64>((void*)l22, 0x8) = v113;
                                        if ((u64)((u64)l23 + 0x10) != t76) {
                                            u64 nl22 = (u64)((u64)l22 + 0x10);
                                            u64 nl23 = (u64)((u64)l23 + 0x10);
                                            l22 = nl22;
                                            l23 = nl23;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u32 v114 = At<u32>((void*)v94, 0x10);
                                    m183 = v114;
                                    m179 = m166;
                                    m174 = m161;
                                    m175 = m162;
                                    m176 = m163;
                                    m177 = m164;
                                }
                                tail6:;
                                At<u32>(self, 0x1E0) = m183;
                                m214 = m183;
                                m210 = m179;
                                m205 = m174;
                                m206 = m175;
                                m207 = m176;
                                m208 = m177;
                                goto tail4;
                            }
                            u64 v115 = self->mUnk1E8;
                            u64 m200;
                            f32 m195;
                            f32 m196;
                            f32 m197;
                            f32 m198;
                            if (v115 != 0) {
                                u64 v116 = At<u64>(G_710182C348, 0x10);
                                u64 v117 = At<u64>(G_710182C348, 0);
                                u64 t77 = (u64)(v115 - v117);
                                u64 t78 = (u64)(t77 >> 17);
                                u64 t79 = (u64)(t78 & 0x7FFFFFFFFFF8ull);
                                u64 t80 = (u64)((u8*)v116) + t79;
                                u64 v118 = At<u64>((void*)t80, 0x0);
                                u64 v119 = At<u64>(G_710182C348, 0x20);
                                u64 t81 = (u64)((v118 == 0x0ull) ? v119 : v118);
                                u64 m190;
                                f32 m185;
                                f32 m186;
                                f32 m187;
                                f32 m188;
                                if (t81 == 0) {
                                    m190 = v115;
                                    m185 = 0.0f;
                                    m186 = 0.0f;
                                    m187 = 0.0f;
                                    m188 = 0.0f;
                                } else {
                                    u64 v120 = At<u64>((void*)t81, 0x0);
                                    u64 v121 = At<u64>((void*)v120, 0x30);
                                    Floats4f r10 = ((Floats4f (*)(u64, u64, u64))v121)(t81, v115, JUNK_X(2));
                                    u64 xj10_1 = JUNK_X(1);
                                    m190 = xj10_1;
                                    m185 = r10.f0;
                                    m186 = r10.f1;
                                    m187 = r10.f2;
                                    m188 = r10.f3;
                                }
                                m200 = m190;
                                m195 = m185;
                                m196 = m186;
                                m197 = m187;
                                m198 = m188;
                            } else {
                                m200 = v115;
                                m195 = 0.0f;
                                m196 = 0.0f;
                                m197 = 0.0f;
                                m198 = 0.0f;
                            }
                            At<u64>(self, 0x1E0) = 0x0;
                            self->mUnk1E8 = 0x0;
                            m225 = 0x0;
                            m221 = m200;
                            m216 = m195;
                            m217 = m196;
                            m218 = m197;
                            m219 = m198;
                            goto tail7;
                        }
                        tail4:;
                        {
                            m225 = m214;
                            m221 = m210;
                            m216 = m205;
                            m217 = m206;
                            m218 = m207;
                            m219 = m208;
                        }
                        tail7:;
                        u64 v122 = self->mUnk1E8;
                        u64 t82 = (u64)(s32)m225;
                        At<u64>(frame, 0x28) = v122;
                        At<u64>(frame, 0x30) = t82;
                        new ((frame + 0x40)) Result(Fn_71000496C0((frame + 0x28), m221, JUNK_X(2), m216, m217, m218, m219));
                        u64 v123 = self->mUnk1F0;
                        u64 v124 = At<u64>(frame, 0x40);
                        f32 m240;
                        f32 m241;
                        f32 m242;
                        f32 m243;
                        u64 m245;
                        if (v123 == v124) {
                            m240 = 0.0f;
                            m241 = 0.0f;
                            m242 = 0.0f;
                            m243 = 0.0f;
                            m245 = 0x0;
                        } else {
                            u64 v125 = self->mUnk1F8;
                            u32 m228;
                            u32 t84 = __atomic_sub_fetch((u32*)((u8*)v125 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m228 = t84;
                            f32 m229;
                            f32 m230;
                            f32 m231;
                            f32 m232;
                            u64 m234;
                            if ((s32)m228 <= (s32)0x0u) {
                                u64 v126 = self->mUnk1F8;
                                u64 v127 = At<u64>((void*)v126, 0x0);
                                u64 v128 = At<u64>((void*)v127, 0x8);
                                Floats4f r12 = ((Floats4f (*)(u64))v128)(v126);
                                u64 xj12_1 = JUNK_X(1);
                                m229 = r12.f0;
                                m230 = r12.f1;
                                m231 = r12.f2;
                                m232 = r12.f3;
                                m234 = xj12_1;
                            } else {
                                m229 = 0.0f;
                                m230 = 0.0f;
                                m231 = 0.0f;
                                m232 = 0.0f;
                                m234 = 0x0;
                            }
                            u64 v129 = At<u64>(frame, 0x40);
                            u64 v130 = At<u64>(frame, 0x48);
                            At<u64>(frame, 0x40) = 0x0;
                            At<u64>(frame, 0x48) = l5;
                            self->mUnk1F0 = v129;
                            self->mUnk1F8 = v130;
                            __atomic_add_fetch((u32*)((u8*)l5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m240 = m229;
                            m241 = m230;
                            m242 = m231;
                            m243 = m232;
                            m245 = m234;
                        }
                        u64 v131 = At<u64>(frame, 0x48);
                        u32 m250;
                        u32 t92 = __atomic_sub_fetch((u32*)((u8*)v131 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m250 = t92;
                        f32 m251;
                        f32 m252;
                        f32 m253;
                        f32 m254;
                        u64 m256;
                        if ((s32)m250 <= (s32)0x0u) {
                            u64 v132 = At<u64>(frame, 0x48);
                            u64 v133 = At<u64>((void*)v132, 0x0);
                            u64 v134 = At<u64>((void*)v133, 0x8);
                            Floats4f r13 = ((Floats4f (*)(u64))v134)(v132);
                            u64 xj13_1 = JUNK_X(1);
                            m251 = r13.f0;
                            m252 = r13.f1;
                            m253 = r13.f2;
                            m254 = r13.f3;
                            m256 = xj13_1;
                        } else {
                            m251 = m240;
                            m252 = m241;
                            m253 = m242;
                            m254 = m243;
                            m256 = m245;
                        }
                        u64 v135 = self->mUnk88;
                        u64 m265;
                        f32 m262;
                        f32 m263;
                        if (v135 != 0) {
                            u64 v136 = self->mUnk1E8;
                            u64 v137 = (u64)(s32)At<u32>(self, 0x1E0);
                            At<u64>((void*)v135, 0x410) = v136;
                            At<u64>((void*)v135, 0x418) = v137;
                            Floats4f r14 = Fn_71000499B0(v135, m251, m252, m253, m254);
                            u64 xj14_0 = JUNK_X(0);
                            u64 xj14_1 = JUNK_X(1);
                            m265 = xj14_1;
                            m262 = r14.f2;
                            m263 = r14.f3;
                        } else {
                            m265 = m256;
                            m262 = m253;
                            m263 = m254;
                        }
                        m287 = 0x18;
                        m277 = m265;
                        m290 = l5;
                        m291 = l6;
                        m274 = m262;
                        m275 = m263;
                    }
                    break;
                case 4:
                    {
                        u32 v138 = (u32)self->mUnk37;
                        if (!(((v138 >> 0) & 1) == 0)) {
                            u64 t95 = (u64)(v29 + t9 * l3);
                            u32 v139 = (u32)self->mUnk36;
                            u32 t96 = (u32)(v139 & 0xFFFFFFF7u);
                            u64 v140 = At<u64>((void*)t95, 0x8);
                            f32 v141 = At<f32>((void*)v140, 0xC);
                            self->mUnk210 = v141;
                            u32 t97 = (u32)((v141 > 0.0f) ? 1 : 0);
                            u32 t98 = (u32)(t96 | (t97 << 3));
                            self->mUnk36 = (u8)t98;
                        }
                        m287 = l3;
                        m277 = 0x0;
                        m290 = l5;
                        m291 = l6;
                        m274 = 0.0f;
                        m275 = 0.0f;
                    }
                    break;
                }
                m309 = m287;
                m299 = m277;
                m312 = m290;
                m313 = m291;
                m296 = m274;
                m297 = m275;
            }
            u64 v142 = self->mUnk1C0;
            u64 v143 = self->mUnk1C8;
            u64 v144 = (u64)(s32)self->mUnk1D8;
            u64 t99 = (u64)(v143 - v144);
            u64 t100 = (u64)((v143 < v144) ? v143 : t99);
            u64 t101 = (u64)(v142 + t100 * m309);
            u64 v145 = At<u64>((void*)t101, 0x10);
            u32 m316;
            u32 t103 = __atomic_sub_fetch((u32*)((u8*)v145 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m316 = t103;
            u64 m323;
            f32 m320;
            f32 m321;
            if ((s32)m316 <= (s32)0x0u) {
                u64 v146 = At<u64>((void*)t101, 0x10);
                u64 v147 = At<u64>((void*)v146, 0x0);
                u64 v148 = At<u64>((void*)v147, 0x8);
                Floats4f r15 = ((Floats4f (*)(u64, u64, u64, f32))v148)(v146, m299, JUNK_X(2), JUNK_S(0));
                u64 xj15_0 = JUNK_X(0);
                u64 xj15_1 = JUNK_X(1);
                m323 = xj15_1;
                m320 = r15.f2;
                m321 = r15.f3;
            } else {
                m323 = m299;
                m320 = m296;
                m321 = m297;
            }
            u32 v149 = self->mUnk1DC;
            u32 t106 = (u32)(v149 - 0x1u);
            u32 v150 = self->mUnk1D8;
            u64 t107 = (u64)(s32)v150;
            if (v149 == 0x1u) {
                m338 = t107;
                m337 = m323;
                m334 = m320;
                m335 = m321;
                break;
            } else {
                u64 v151 = self->mUnk1C8;
                self->mUnk1DC = t106;
                u64 t108 = (u64)((u64)((u64)v151 + 0x1) - t107);
                u64 t109 = (u64)(((u64)((u64)v151 + 0x1) >= t107) ? t108 : v151 + 1);
                self->mUnk1C8 = t109;
                v4f nl0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)0x0), vcreate_u64(0)));
                u64 nl2 = t109;
                u64 nl3 = 0x18;
                u64 nl5 = m312;
                u64 nl6 = m313;
                u64 nl7 = (u64)v150;
                l0 = nl0;
                l2 = nl2;
                l3 = nl3;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            }
        }
        u64 v152 = self->mUnk1D0;
        self->mUnk1DC = 0x0;
        u64 t110 = (u64)((u64)((u64)v152 - 0x1) + m338);
        u64 t111 = (u64)((((u64)((u64)((u64)v152 - 0x1) + m338) < (u64)((u64)v152 - 0x1))) ? t110 : (u64)((u64)v152 - 0x1));
        self->mUnk1D0 = t111;
        m363 = m337;
        m370 = 0x0;
        m356 = m334;
        m357 = m335;
        m358 = 0.0f;
        m359 = 0.0f;
        m360 = 0.0f;
        m361 = 0.0f;
    }
    f32 v153 = At<f32>(self, 0x58);
    u64 v154 = self->mUnk18;
    u32 v155 = At<u32>((void*)v154, 0x58);
    self->mUnkB0 = v155;
    f32 v156 = At<f32>((void*)v154, 0x8);
    u64 m422;
    u64 m429;
    f32 m387;
    f32 m413;
    f32 m388;
    f32 m414;
    f32 m415;
    f32 m416;
    f32 m417;
    f32 m418;
    f32 m419;
    f32 m420;
    if (!(v156 == v153)) {
        m387 = v153;
        m388 = v156;
        goto tail8;
    }
    {
        f32 v157 = At<f32>((void*)v154, 0xC);
        f32 v158 = At<f32>(self, 0x5C);
        if (!(v157 == v158)) {
            m387 = v157;
            m388 = v158;
            goto tail8;
        }
        f32 v159 = At<f32>((void*)v154, 0x10);
        f32 v160 = At<f32>(self, 0x60);
        if (!(v159 == v160)) {
            m387 = v159;
            m388 = v160;
            goto tail8;
        }
        f32 v161 = At<f32>((void*)v154, 0x14);
        f32 v162 = At<f32>(self, 0x64);
        if (!(v161 == v162)) {
            m387 = v161;
            m388 = v162;
            goto tail8;
        }
        f32 v163 = At<f32>((void*)v154, 0x18);
        f32 v164 = At<f32>(self, 0x68);
        if (!(v163 == v164)) {
            m387 = v163;
            m388 = v164;
            goto tail8;
        }
        f32 v165 = At<f32>((void*)v154, 0x1C);
        f32 v166 = At<f32>(self, 0x6C);
        if (!(v165 == v166)) {
            m387 = v165;
            m388 = v166;
            goto tail8;
        }
        f32 v167 = At<f32>((void*)v154, 0x20);
        f32 v168 = At<f32>(self, 0x70);
        if (!(v167 == v168)) {
            m387 = v167;
            m388 = v168;
            goto tail8;
        }
        f32 v169 = At<f32>((void*)v154, 0x24);
        f32 v170 = At<f32>(self, 0x74);
        if (!(v169 == v170)) {
            m387 = v169;
            m388 = v170;
            goto tail8;
        }
        f32 v171 = At<f32>((void*)v154, 0x28);
        f32 v172 = At<f32>(self, 0x78);
        if (!(v171 == v172)) {
            m387 = v171;
            m388 = v172;
            goto tail8;
        }
        f32 v173 = At<f32>((void*)v154, 0x2C);
        f32 v174 = At<f32>(self, 0x7C);
        if (!(v173 == v174)) {
            m387 = v173;
            m388 = v174;
            goto tail8;
        }
        f32 v175 = At<f32>((void*)v154, 0x30);
        f32 v176 = At<f32>(self, 0x80);
        if (!(v175 == v176)) {
            m387 = v175;
            m388 = v176;
            goto tail8;
        }
        f32 v177 = At<f32>((void*)v154, 0x34);
        f32 v178 = At<f32>(self, 0x84);
        if (!(v177 == v178)) {
            m387 = v177;
            m388 = v178;
            goto tail8;
        }
        m422 = m363;
        m429 = m370;
        m413 = v177;
        m414 = v178;
        m415 = m356;
        m416 = m357;
        m417 = m358;
        m418 = m359;
        m419 = m360;
        m420 = m361;
        goto tail17;
    }
    tail8:;
    {
        u64 v179 = self->mUnk88;
        u64 m398;
        u64 m405;
        f32 m389;
        f32 m390;
        f32 m391;
        f32 m392;
        f32 m393;
        f32 m394;
        f32 m395;
        f32 m396;
        if (v179 == 0) {
            m398 = m363;
            m405 = m370;
            m389 = m387;
            m390 = m388;
            m391 = m356;
            m392 = m357;
            m393 = m358;
            m394 = m359;
            m395 = m360;
            m396 = m361;
        } else {
            Fn_Init490DC(v179, (u8*)self + 0x58, (u8*)v154 + 0x8);
            Floats4f r17 = Fn_memcpy((u8*)self + 0x58, (u8*)v154 + 0x8, 0x30);
            u64 xj17_0 = JUNK_X(0);
            u64 xj17_1 = JUNK_X(1);
            m398 = xj17_1;
            m405 = 0x0;
            m389 = r17.f0;
            m390 = r17.f1;
            m391 = r17.f2;
            m392 = r17.f3;
            m393 = 0.0f;
            m394 = 0.0f;
            m395 = 0.0f;
            m396 = 0.0f;
        }
        m422 = m398;
        m429 = m405;
        m413 = m389;
        m414 = m390;
        m415 = m391;
        m416 = m392;
        m417 = m393;
        m418 = m394;
        m419 = m395;
        m420 = m396;
    }
    tail17:;
    u32 v180 = (u32)self->mUnk35;
    u64 m648;
    f32 m632;
    f32 m633;
    f32 m634;
    f32 m635;
    f32 m636;
    f32 m637;
    f32 m638;
    f32 m639;
    if (((v180 >> 0) & 1) == 0) {
        m648 = m429;
        m632 = m413;
        m633 = m414;
        m634 = m415;
        m635 = m416;
        m636 = m417;
        m637 = m418;
        m638 = m419;
        m639 = m420;
    } else {
        u64 v181 = At<u64>((void*)v154, 0x48);
        u64 m617;
        f32 m601;
        f32 m602;
        f32 m603;
        f32 m604;
        f32 m605;
        f32 m606;
        f32 m607;
        f32 m608;
        if (v181 != 0) {
            u32 v182 = (u32)self->mUnk34;
            u64 v183 = (u64)Got_7101822E08;
            u64 v184 = At<u64>((void*)v154, 0x50);
            At<u64>(frame, 0x8) = v184;
            At<u64>((void*)v154, 0x48) = 0x0;
            At<u64>((void*)v154, 0x50) = v183;
            __atomic_add_fetch((u32*)((u8*)v183 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v185 = self->mUnk88;
            u64 m554;
            u64 m561;
            f32 m545;
            f32 m546;
            f32 m547;
            f32 m548;
            f32 m549;
            f32 m550;
            f32 m551;
            f32 m552;
            if (v185 == 0) {
                m554 = m422;
                m561 = m429;
                m545 = m413;
                m546 = m414;
                m547 = m415;
                m548 = m416;
                m549 = m417;
                m550 = m418;
                m551 = m419;
                m552 = m420;
            } else {
                u32 v186 = At<u32>((void*)v185, 0x98);
                u64 m524;
                u64 m531;
                f32 m515;
                f32 m516;
                f32 m517;
                f32 m518;
                f32 m519;
                f32 m520;
                f32 m521;
                f32 m522;
                if (v186 == 0) {
                    m524 = m422;
                    m531 = m429;
                    m515 = m413;
                    m516 = m414;
                    m517 = m415;
                    m518 = m416;
                    m519 = m417;
                    m520 = m418;
                    m521 = m419;
                    m522 = m420;
                } else {
                    u64 m503;
                    u64 l26 = 0x0;
                    u64 l27 = v185;
                    for (;;) {
                        u64 v187 = At<u64>((void*)l27, 0xB8);
                        u64 t116 = (u64)((l26 >> 3) & 0x1FFFFFFF);
                        u32 t117 = (u32)((u32)l26 & 0x7u);
                        u64 v188 = At<u64>((void*)l27, 0xC8);
                        u64 t118 = (u64)((u8*)v187) + t116;
                        u32 v189 = (u32)At<u8>((void*)t118, 0x0);
                        u64 t119 = (u64)((u8*)v188) + t116;
                        u32 v190 = (u32)At<u8>((void*)t119, 0x0);
                        u32 t120 = (u32)(0x1u << (t117 & 31));
                        u32 t121 = (u32)(v190 | v189);
                        u64 m500;
                        u32 m501;
                        u64 m490;
                        if ((u32)(t121 & t120) == 0) {
                            m500 = l27;
                            m501 = 0xFFFFFFFF;
                            m490 = 0x0;
                        } else {
                            At<u32>(frame, 0x40) = 0xFFFFFFFF;
                            u64 v191 = (u64)(s32)At<u32>((void*)v181, 0x0);
                            u32 m488;
                            u64 m465;
                            u64 m477;
                            if ((u32)v191 == 0) {
                                m465 = 0x0;
                                goto tail18;
                            }
                            {
                                u64 v192 = At<u64>((void*)l27, 0x148);
                                u32 t122 = (u32)(t120 & v189);
                                u64 v193 = At<u64>((void*)v181, 0x3720);
                                u32 t123 = (u32)(t120 & v190);
                                At<u64>(frame, 0x10) = 0x0;
                                u64 t124 = (u64)(v192 + l26 * 0x18ull);
                                At<u64>(frame, 0x20) = t124;
                                u64 t125 = (u64)(v193 + (u64)(s64)(s32)(u32)v191 * (u64)(s64)(s32)0x1B8u);
                                u32 m463;
                                u64 m454;
                                u64 l30 = (u64)t123;
                                u64 l31 = (u64)t122;
                                u64 l32 = v193;
                                for (;;) {
                                    u32 v194 = (u32)At<u8>((void*)l32, 0x3);
                                    u64 m446;
                                    u64 m447;
                                    u64 m443;
                                    if (v194 == v182) {
                                        u32 v195 = (u32)At<u8>((void*)l32, 0x1);
                                        u32 t126 = (u32)((u32)l31 | v195);
                                        u32 t127 = (u32)((((u32)l30 == 0x0u) ? v195 == 0x0u : 1) ? 1 : 0);
                                        if (t126 == 0) {
                                            m446 = l30;
                                            m447 = l31;
                                            m443 = 0x0;
                                            goto tail19;
                                        } else {
                                            if (t127 == 0) {
                                                m446 = l30;
                                                m447 = l31;
                                                m443 = 0x0;
                                                goto tail19;
                                            } else {
                                                u64 v196 = (u64)(s32)At<u32>((void*)l32, 0x70);
                                                if ((u32)v196 == 0) {
                                                    m446 = l30;
                                                    m447 = l31;
                                                    m443 = 0x0;
                                                    goto tail19;
                                                } else {
                                                    u64 v197 = At<u64>((void*)l32, 0x180);
                                                    u64 t128 = (u64)(v196 << 6);
                                                    At<u32>(frame, 0x18) = (u32)l30;
                                                    At<u32>(frame, 0x1C) = (u32)l31;
                                                    u64 t129 = (u64)(t128 - (v196 << 2));
                                                    u8* l35 = (u8*)(v197);
                                                    u8* e34 = (u8*)((u64)(l35 + (t129)));
                                                    for (;;) {
                                                        u64 v198 = At<u64>(frame, 0x20);
                                                        Pair2 p18 = Fn_71000F3EBC((u64)l35, v198, JUNK_X(2));
                                                        u64 r18 = p18.x;
                                                        u64 y18 = p18.y;
                                                        if ((((u32)r18 >> 0) & 1) != 0) {
                                                            u64 v199 = At<u64>(frame, 0x10);
                                                            u32 t130 = (u32)((u32)v199 & 0xFFu);
                                                            if (t130 > 0x3u) {
                                                                u32 t131 = (u32)((u32)v199 + 0x1u);
                                                                u32 t132 = (u32)(t131 & 0xFFu);
                                                                if (t132 > 0x4u) {
                                                                    m465 = y18;
                                                                    goto tail18;
                                                                } else {
                                                                    At<u64>(frame, 0x10) = 0x0;
                                                                    u32 v200 = At<u32>(frame, 0x18);
                                                                    u32 v201 = At<u32>(frame, 0x1C);
                                                                    m446 = (u64)v200;
                                                                    m447 = (u64)v201;
                                                                    m443 = y18;
                                                                    goto tail19;
                                                                }
                                                            } else {
                                                                u32 v202 = (u32)At<u8>((void*)l32, 0x4);
                                                                u32 v203 = At<u32>(frame, 0x18);
                                                                u32 v204 = At<u32>(frame, 0x1C);
                                                                if (v195 != 0) {
                                                                    u64 t133 = (u64)(v199 & 0xFFull);
                                                                    u64 t134 = (u64)((frame + 0x40)) + t133;
                                                                    At<u8>((void*)t134, 0x0) = (u8)v202;
                                                                } else {
                                                                    u32 v205 = At<u32>(frame, 0x40);
                                                                    u32 t135 = (u32)(v202 | (v205 << 8));
                                                                    At<u32>(frame, 0x40) = t135;
                                                                }
                                                                u32 t136 = (u32)((u32)v199 + 0x1u);
                                                                At<u64>(frame, 0x10) = (u64)t136;
                                                                m446 = (u64)v203;
                                                                m447 = (u64)v204;
                                                                m443 = y18;
                                                                goto tail19;
                                                            }
                                                        } else {
                                                            u8* nl35 = l35 + 0x3C;
                                                            if (nl35 != e34) {
                                                                l35 = nl35;
                                                                continue;
                                                            } else {
                                                                u32 v206 = At<u32>(frame, 0x18);
                                                                u32 v207 = At<u32>(frame, 0x1C);
                                                                m446 = (u64)v206;
                                                                m447 = (u64)v207;
                                                                m443 = y18;
                                                                goto tail19;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        m446 = l30;
                                        m447 = l31;
                                        m443 = 0x0;
                                        goto tail19;
                                    }
                                    tail19:;
                                    {
                                        if ((u64)((u64)l32 + 0x1B8) != t125) {
                                            u64 nl30 = m446;
                                            u64 nl31 = m447;
                                            u64 nl32 = (u64)((u64)l32 + 0x1B8);
                                            l30 = nl30;
                                            l31 = nl31;
                                            l32 = nl32;
                                            continue;
                                        } else {
                                            u32 v208 = At<u32>(frame, 0x40);
                                            m463 = v208;
                                            m454 = m443;
                                            break;
                                        }
                                    }
                                }
                                m488 = m463;
                                m477 = m454;
                                goto tail23;
                            }
                            tail18:;
                            {
                                m488 = 0xFFFFFFFF;
                                m477 = m465;
                            }
                            tail23:;
                            u64 v209 = self->mUnk88;
                            m500 = v209;
                            m501 = m488;
                            m490 = m477;
                        }
                        u64 v210 = At<u64>((void*)m500, 0x238);
                        u64 t138 = (u64)((u8*)v210) + (l26 << 2);
                        At<u32>((void*)t138, 0x0) = m501;
                        u64 v211 = self->mUnk88;
                        u32 v212 = At<u32>((void*)v211, 0x98);
                        if ((u64)((u64)l26 + 0x1) < (u64)v212) {
                            u64 nl26 = (u64)((u64)l26 + 0x1);
                            u64 nl27 = v211;
                            l26 = nl26;
                            l27 = nl27;
                            continue;
                        } else {
                            m503 = m490;
                            break;
                        }
                    }
                    m524 = m503;
                    m531 = 0x0;
                    m515 = 0.0f;
                    m516 = 0.0f;
                    m517 = 0.0f;
                    m518 = 0.0f;
                    m519 = 0.0f;
                    m520 = 0.0f;
                    m521 = 0.0f;
                    m522 = 0.0f;
                }
                m554 = m524;
                m561 = m531;
                m545 = m515;
                m546 = m516;
                m547 = m517;
                m548 = m518;
                m549 = m519;
                m550 = m520;
                m551 = m521;
                m552 = m522;
            }
            u64 v213 = At<u64>(frame, 0x8);
            u32 m576;
            u32 t140 = __atomic_sub_fetch((u32*)((u8*)v213 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m576 = t140;
            u64 m593;
            f32 m577;
            f32 m578;
            f32 m579;
            f32 m580;
            f32 m581;
            f32 m582;
            f32 m583;
            f32 m584;
            if ((s32)m576 > (s32)0x0u) {
                m593 = m561;
                m577 = m545;
                m578 = m546;
                m579 = m547;
                m580 = m548;
                m581 = m549;
                m582 = m550;
                m583 = m551;
                m584 = m552;
            } else {
                u64 v214 = At<u64>((void*)v213, 0x0);
                u64 v215 = At<u64>((void*)v214, 0x8);
                Floats4f r19 = ((Floats4f (*)(u64, u64, u64, f32, f32))v215)(v213, m554, m561, JUNK_S(0), JUNK_S(1));
                u64 xj19_0 = JUNK_X(0);
                m593 = 0x0;
                m577 = r19.f0;
                m578 = r19.f1;
                m579 = r19.f2;
                m580 = r19.f3;
                m581 = 0.0f;
                m582 = 0.0f;
                m583 = 0.0f;
                m584 = 0.0f;
            }
            m617 = m593;
            m601 = m577;
            m602 = m578;
            m603 = m579;
            m604 = m580;
            m605 = m581;
            m606 = m582;
            m607 = m583;
            m608 = m584;
        } else {
            m617 = m429;
            m601 = m413;
            m602 = m414;
            m603 = m415;
            m604 = m416;
            m605 = m417;
            m606 = m418;
            m607 = m419;
            m608 = m420;
        }
        m648 = m617;
        m632 = m601;
        m633 = m602;
        m634 = m603;
        m635 = m604;
        m636 = m605;
        m637 = m606;
        m638 = m607;
        m639 = m608;
    }
    u32 v216 = (u32)At<u8>((void*)v154, 0x5C);
    if (v216 != 0) {
        Fn_ByteArray049F88_aSERKS_((u8*)self + 0x200, (u8*)v154 + 0x60, m648, m632, m633, m634, m635, m636, m637, m638, m639);
    }
}
