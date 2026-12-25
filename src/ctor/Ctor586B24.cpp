// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv INCONCLUSIVE with only weak notes (left-over float registers at the hit walk 0x71001707E8,
// which takes none), 78 % / 73 % covered by tools/synth/Sweep586B24.py; breaks of the position store and of
// the distance update come out DIFFERENT.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE160[] __asm__("g_71013BE160") __attribute__((aligned(8)));
extern u8 G_71013BE2E0[] __asm__("g_71013BE2E0") __attribute__((aligned(8)));
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BED94[] __asm__("g_71013BED94") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF2C[] __asm__("g_71013BEF2C") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_71000E4EA0(u64, void*, void*, u64, u32) __asm__("Fn_71000E4EA0");
Pair2 Fn_71001707E8(void*, u64) __asm__("Fn_71001707E8");
Floats4f Fn_710017316C(u64) __asm__("Fn_710017316C");
void Fn_71001E1E60(u64, void*, void*, u64, void*) __asm__("Fn_71001E1E60");
f32 Fn_7100587930() __asm__("Fn_7100587930");
Floats3f Fn_7100587A74(void*, u64, f32, f32, f32, f32) __asm__("Fn_7100587A74");
void Fn_7100587C10(u64, u64) __asm__("Fn_7100587C10");
u64 Fn_CosineAbove61DF88(void*, u64, f32) __asm__("_Z17CosineAbove61DF88RK5Vec3fS1_f");
Floats4f Fn_Free(u64, u64, f32, f32, f32, f32) __asm__("_Z4FreePv");
u64 Fn_Get587940(void*, u64, u64) __asm__("_Z9Get587940P9Obj587940PhS1_");
Floats3f Fn_QuatRotate(void*, u64) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
Floats4f Fn_QuatRotationY(void*) __asm__("_Z13QuatRotationYRKf");
Floats4f Fn_ReservePodElems587B70(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z21ReservePodElems587B70P12PodElemArrayILm28EEm");
Floats3f Fn_RotateVector(u64, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj586B24 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1B8];
    u32 mUnk1F0;  // 0x1F0
    u32 mUnk1F4;  // 0x1F4
    u64 mUnk1F8;  // 0x1F8
    u8 mPad200[0x18];
    f32 mUnk218;  // 0x218
    f32 mUnk21C;  // 0x21C
    f32 mUnk220;  // 0x220
    f32 mUnk224;  // 0x224
    u8 mPad228[0x8];
    f32 mUnk230;  // 0x230
    f32 mUnk234;  // 0x234
    f32 mUnk238;  // 0x238
    u8 mPad23C[0x34];
    u64 mUnk270;  // 0x270
    u8 mPad278[0x8];
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
};

u32 Init586B24(Obj586B24* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100586B24
u32 Init586B24(Obj586B24* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xA90];
    u64 v0 = self->mUnk20;
    f32 v1 = self->mUnk218;
    f32 v2 = self->mUnk21C;
    At<u64>(frame, 0xA68) = 0x0;
    At<u64>(frame, 0xA60) = 0x0;
    u64 v3 = At<u64>((void*)v0, 0x38);
    u64 v4 = self->mUnk30;
    u64 v5 = (u64)(s32)At<u32>((void*)v4, 0x124);
    Floats4f r0 = Fn_ReservePodElems587B70((frame + 0xA60), v5, f0, f1, f2, f3, f4, f5, f6, f7);
    At<void*>(frame, 0xC0) = a1;
    u64 v6 = At<u64>(a1, 0x6F02B8);
    At<u64>(frame, 0x90) = v6;
    f32 m2;
    f32 m3;
    if (v6 == 0) {
        u64 v7 = At<u64>(frame, 0xC0);  // cold
        Floats4f r1 = Fn_710017316C(v7);  // cold
        u64 v8 = At<u64>(a1, 0x6F02B8);  // cold
        At<u64>(frame, 0x90) = v8;  // cold
        m2 = r1.f2;  // cold
        m3 = r1.f3;  // cold
    } else {
        m2 = r0.f2;
        m3 = r0.f3;
    }
    f32 v9 = self->mUnk238;
    At<u32>(frame, 0x85C) = 0x0;
    f32 t0 = v9 * f0;
    u64 v10 = self->mUnk30;
    f32 v11 = At<f32>((void*)v10, 0x120);
    f32 v12 = At<f32>(G_71013BED94, 0);
    f32 v13 = At<f32>(G_71013BE478, 0);
    f32 t1 = v11 * v12;
    f32 t2 = t1 * v13;
    f32 r2 = Fn_7100587930();
    u64 v14 = self->mUnk30;
    f32 t3 = t0 * r2;
    f32 v15 = At<f32>((void*)v14, 0x11C);
    f32 t4 = v15 - t3;
    f32 t5 = (t4 >= 0.0f) ? v15 : t3;
    f32 v16 = self->mUnk234;
    [[gnu::nodebug]] f32 t6 = v16 * v12;
    f32 v17 = self->mUnk21C;
    [[gnu::nodebug]] f32 t7 = t6 * v13;
    f32 v18 = self->mUnk218;
    f32 t8 = v18 * t7;
    f32 t9 = v18 - v17;
    [[gnu::nodebug]] f32 t10 = t8 * 0.5f;
    [[gnu::nodebug]] f32 t11 = t9 * 0.5f;
    Floats3f r3 = Fn_7100587A74(self, 0x0, t9, v18, t4, t7);
    u32 v19 = self->mUnk1F0;
    At<void*>(frame, 0x88) = (u8*)self + 0x1F0;
    u32 v20 = self->mUnk1F4;
    At<f32>(self, 0x200) = t10;
    At<f32>(self, 0x204) = r3.f0;
    At<f32>(self, 0x208) = t11;
    f32 m48;
    f32 m46;
    if ((s32)v19 >= (s32)v20) {
        m48 = t10;
        m46 = r3.f0;
    } else {
        u64 v21 = self->mUnk30;
        f32 v22 = At<f32>((void*)v21, 0x128);
        f32 t12 = v22 + v22;
        f32 m36;
        f32 m34;
        if (t10 >= t12) {
            f32 v23 = self->mUnk234;  // warm 1
            f32 t13 = t10 * 0.5f;  // warm 1
            f32 t14 = v23 * 0.5f;  // warm 1
            At<f32>(self, 0x200) = t13;  // warm 1
            f32 v24 = At<f32>(G_71013BEF24, 0);  // warm 1
            self->mUnk234 = t14;  // warm 1
            f32 t15 = t14 * 0.5f;  // warm 1
            [[gnu::nodebug]] f32 t16 = t15 * v24;  // warm 1
            At<f32>(frame, 0xDC) = t16;  // warm 1
            Floats4f r4 = Fn_QuatRotationY((frame + 0xDC));  // warm 1
            At<f32>(frame, 0x114) = r4.f1;  // warm 1
            f32 t17 = -(r4.f1);  // warm 1
            At<f32>(frame, 0x118) = r4.f2;  // warm 1
            f32 t18 = -(r4.f2);  // warm 1
            At<f32>(frame, 0x11C) = r4.f3;  // warm 1
            f32 t19 = -(r4.f3);  // warm 1
            At<f32>(frame, 0x110) = r4.f0;  // warm 1
            At<f32>(frame, 0xDC) = r4.f0;  // warm 1
            At<f32>(frame, 0xE0) = t17;  // warm 1
            At<f32>(frame, 0xE4) = t18;  // warm 1
            At<f32>(frame, 0xE8) = t19;  // warm 1
            if (!((s32)v19 < (s32)0x1u)) {  // warm 1
                u64 t20 = (u64)((u64)v19 << 5);  // warm 1
                u64 t21 = (u64)(t20 - ((u64)v19 << 2));  // warm 1
                u64 l0 = 0x0;  // warm 1
                for (;;) {  // warm 1
                    u32 v25 = self->mUnk1F0;  // warm 1
                    u32 v26 = self->mUnk1F4;  // warm 1
                    if (!((s32)v25 >= (s32)v26)) {  // warm 1
                        u64 v27 = self->mUnk1F8;  // warm 1
                        u64 t22 = (u64)(v27 + l0);  // warm 1
                        u64 v28 = At<u64>(frame, 0x88);  // warm 1
                        Fn_7100587C10(v28, t22);  // warm 1
                        u64 v29 = self->mUnk1F8;  // warm 1
                        u64 t23 = (u64)(v29 + l0);  // warm 1
                        Floats3f r6 = Fn_QuatRotate((frame + 0x110), t23);  // warm 1
                        u64 v30 = self->mUnk1F8;  // warm 1
                        u64 t24 = (u64)(v30 + l0);  // warm 1
                        At<f32>((void*)t24, 0x0) = r6.f0;  // warm 1
                        At<f32>((void*)t24, 0x4) = r6.f1;  // warm 1
                        At<f32>((void*)t24, 0x8) = r6.f2;  // warm 1
                        u64 v31 = self->mUnk1F8;  // warm 1
                        u64 v32 = (u64)(s32)self->mUnk1F0;  // warm 1
                        u64 t25 = (u64)(v31 + (u64)(s64)(s32)(u32)v32 * (u64)(s64)(s32)0x1Cu);  // warm 1
                        u64 t26 = (u64)(t25 - 0x1Cull);  // warm 1
                        Floats3f r7 = Fn_QuatRotate((frame + 0xDC), t26);  // warm 1
                        u64 v33 = self->mUnk1F8;  // warm 1
                        u64 v34 = (u64)(s32)self->mUnk1F0;  // warm 1
                        u64 t27 = (u64)(v33 + (u64)(s64)(s32)(u32)v34 * (u64)(s64)(s32)0x1Cu);  // warm 1
                        At<f32>((void*)t27, -0x1C) = r7.f0;  // warm 1
                        At<f32>((void*)t27, -0x18) = r7.f1;  // warm 1
                        At<f32>((void*)t27, -0x14) = r7.f2;  // warm 1
                    }
                    if (t21 != (u64)((u64)l0 + 0x1C)) {  // warm 2
                        l0 = (u64)((u64)l0 + 0x1C);  // warm 2
                        continue;
                    } else {
                        break;
                    }
                }
            }
            f32 v35 = At<f32>(self, 0x200);  // warm 3
            f32 v36 = At<f32>(self, 0x204);  // warm 3
            m36 = v35;  // warm 3
            m34 = v36;  // warm 3
        } else {
            m36 = t10;
            m34 = r3.f0;
        }
        m48 = m36;
        m46 = m34;
    }
    f32 v37 = self->mUnk21C;
    At<f32>(frame, 0x844) = m48;
    f32 v38 = self->mUnk220;
    At<f32>(frame, 0x848) = m46;
    f32 t28 = __builtin_fabsf(v37 - v38);
    f32 v39 = self->mUnk218;
    u64 v40 = At<u64>(self, 0x200);
    f32 t29 = v39 - v37;
    At<u64>(frame, 0x850) = v40;
    u32 v41 = At<u32>(self, 0x208);
    At<u32>(frame, 0x858) = v41;
    u64 v42 = self->mUnk20;
    [[gnu::nodebug]] f32 t30 = __builtin_elementwise_fma(t29, 0.5f, t28);
    u64 v43 = At<u64>((void*)v42, 0x38);
    At<f32>(frame, 0x84C) = t30;
    Floats3f r8 = Fn_RotateVector(v43, (frame + 0x850));
    u64 v44 = self->mUnk20;
    At<f32>(frame, 0x80) = r8.f1;
    At<f32>(frame, 0x84) = r8.f0;
    At<f32>(frame, 0x7C) = r8.f2;
    u64 v45 = At<u64>((void*)v44, 0x38);
    Floats3f r9 = Fn_RotateVector(v45, (frame + 0x844));
    u64 xj9_0 = JUNK_X(0);
    u64 xj9_1 = JUNK_X(1);
    u32 v46 = self->mUnk1F0;
    At<f32>(frame, 0x74) = r9.f1;
    At<f32>(frame, 0x78) = r9.f0;
    At<f32>(frame, 0x70) = r9.f2;
    u64 m477;
    f32 m459;
    f32 m460;
    v4f m468;
    if ((s32)v46 < (s32)0x1u) {
        m477 = xj9_1;
        m459 = r9.f0;
        m460 = r9.f1;
        m468 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)xj9_0), vcreate_u64(0)));
    } else {
        f32 t31 = v1 + v2;
        f32 v47 = At<f32>(G_71013BEF2C, 0);
        u64 v48 = At<u64>(frame, 0x90);
        f32 t32 = t5 + v47;
        u64 v49 = At<u64>(G_71013BE160, 0);
        u64 v50 = At<u64>(G_71013BE160, 0x8);
        At<void*>(frame, 0x60) = (u8*)v48 + 0x1E190;
        At<void*>(frame, 0x68) = (frame + 0x810);
        At<void*>(frame, 0xA8) = (frame + 0x118);
        At<void*>(frame, 0x18) = (frame + 0x860);
        At<void*>(frame, 0x58) = (frame + 0x318);
        At<void*>(frame, 0xC8) = (frame + 0x364);
        At<void*>(frame, 0xD0) = (frame + 0x390);
        At<u64>(frame, 0x40) = v49;
        At<u64>(frame, 0x48) = v50;
        u64 v51 = At<u64>(G_71013BE2E0, 0);
        u64 v52 = At<u64>(G_71013BE2E0, 0x8);
        f32 t33 = t32 * 0.0f;
        At<u64>(frame, 0x30) = v51;
        At<u64>(frame, 0x38) = v52;
        f32 t34 = t31 * 0.5f;
        At<f32>(frame, 0x2C) = t34;
        u64 m448;
        f32 m432;
        f32 m433;
        v4f m440;
        f32 l1 = t34;
        v4f l2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        u64 l3 = 0x0;
        u64 l4 = 0x1C;
        u64 l5 = (u64)v46;
        for (;;) {
            u64 v53 = self->mUnk1F8;
            u64 t35 = (u64)(v53 + l3 * l4);
            f32 v54 = At<f32>((void*)t35, 0x18);
            u64 m430;
            u64 m428;
            u64 m421;
            f32 m405;
            f32 m406;
            v4f m413;
            if (v54 == -3.4028234663852886e+38f) {
                m430 = l5;
                m428 = l4;
                m421 = 0x0;
                m405 = v54;
                m406 = -3.4028234663852886e+38f;
                m413 = l2;
            } else {
                f32 v55 = At<f32>((void*)t35, 0x0);
                f32 v56 = At<f32>((void*)t35, 0x4);
                f32 v57 = At<f32>(frame, 0x2C);
                u64 t36 = (u64)((u64)(u64)((frame + 0x820)) | 0x8ull);
                f32 v58 = At<f32>((void*)t35, 0x8);
                u64 t37 = (u64)(v53 + l3 * l4);
                u64 v59 = At<u64>(frame, 0x60);
                f32 t38 = v57 * v55;
                f32 t39 = v57 * v56;
                f32 t40 = v57 * v58;
                f32 v60 = At<f32>((void*)v3, 0x3C);
                f32 v61 = At<f32>((void*)v3, 0x40);
                f32 t41 = t38 + v60;
                f32 v62 = At<f32>((void*)v3, 0x44);
                f32 t42 = t39 + v61;
                f32 t43 = t40 + v62;
                f32 t44 = v54 * 0.0f;
                f32 t45 = v54 + t42;
                f32 t46 = t44 + t41;
                f32 t47 = t44 + t43;
                f32 v63 = At<f32>(frame, 0x78);
                At<f32>(frame, 0x83C) = t45;
                f32 t48 = t46 - v63;
                At<f32>(frame, 0x838) = t46;
                At<f32>(frame, 0x840) = t47;
                u32 v64 = At<u32>(frame, 0x840);
                v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f32 v65 = At<f32>(frame, 0x74);
                f32 t50 = t45 - v65;
                v4f t51 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t50, vdupq_n_f32(0), 0), 0), t49, 1);
                f32 v66 = At<f32>(frame, 0x70);
                f32 t52 = t47 - v66;
                v4f t53 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t52, vdupq_n_f32(0), 0), 0), t51, 2);
                u64 v67 = At<u64>(frame, 0x30);
                u64 v68 = At<u64>(frame, 0x38);
                u64 v69 = At<u64>(frame, 0x40);
                u64 v70 = At<u64>(frame, 0x48);
                v4f t54 = vminq_f32(t53, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70))));
                At<f64>(frame, 0x820) = vgetq_lane_f64(vreinterpretq_f64_f32(t54), 0);
                v4f t55 = vmaxq_f32(t53, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v67), vcreate_u64(v68))));
                At<f32>((void*)t36, 0x0) = vgetq_lane_f32(t54, 2);
                f32 v71 = At<f32>(frame, 0x80);
                f32 v72 = At<f32>(frame, 0x84);
                v4f t56 = vextq_f32(t55, t55, 2);
                At<f64>(frame, 0x82C) = vgetq_lane_f64(vreinterpretq_f64_f32(t55), 0);
                v4f t57 = vsetq_lane_f32(0.0f, t56, 1);
                f32 t58 = v72 + t46;
                f32 t59 = v71 + t45;
                v4f t60 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t61 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t59, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 1);
                v4f t62 = vcombine_f32(vget_low_f32(vmaxq_f32(t55, t61)), vdup_n_f32(0));
                v4f t63 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t57), 0), vreinterpretq_u64_f32(t55), 1));
                f32 v73 = At<f32>(frame, 0x7C);
                v4f t64 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t59, vdupq_n_f32(0), 0), 0), t60, 1);
                u64 v74 = At<u64>(frame, 0x820);
                u64 v75 = At<u64>(frame, 0x828);
                f32 t65 = v73 + t47;
                At<f64>(frame, 0x82C) = vgetq_lane_f64(vreinterpretq_f64_f32(t62), 0);
                v4f t66 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t65, vdupq_n_f32(0), 0), 0), t64, 2);
                v4f t67 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), t66);
                At<f32>((void*)t36, 0x0) = vgetq_lane_f32(t67, 2);
                v4f t68 = vmaxq_f32(t63, t66);
                At<f64>(frame, 0x820) = vgetq_lane_f64(vreinterpretq_f64_f32(t67), 0);
                At<f32>(frame, 0x834) = vgetq_lane_f32(t68, 2);
                u64 v76 = At<u64>(frame, 0x838);
                f32 v77 = At<f32>((void*)t37, 0xC);
                f32 v78 = At<f32>((void*)t37, 0x10);
                f32 v79 = At<f32>((void*)t37, 0x14);
                At<u32>((void*)t37, 0x14) = v64;
                At<u64>((void*)t37, 0xC) = v76;
                At<u32>(frame, 0x85C) = 0x0;
                u64 v80 = self->mUnk270;
                At<u32>(frame, 0x110) = 0xFFFFFFFF;
                Fn_71001E1E60(v59, (frame + 0x820), (frame + 0x110), v80, (frame + 0x85C));
                u32 v81 = self->mUnk18;
                At<u32>(frame, 0x110) = v81;
                u64 v82 = (u64)(s32)At<u32>(frame, 0x85C);
                At<u32>(frame, 0x114) = (u32)v82;
                if (!((u32)v82 == 0)) {
                    u64 v83 = At<u64>(frame, 0xA8);
                    u64 t69 = (u64)(v82 << 2);
                    u64 v84 = At<u64>(frame, 0x18);
                    Fn_memcpy(v83, v84, t69);
                }
                u64 v85 = At<u64>(frame, 0x820);
                u64 v86 = At<u64>(frame, 0x828);
                u64 v87 = At<u64>(frame, 0x58);
                At<u64>((void*)v87, 0x0) = v85;
                At<u64>((void*)v87, 0x8) = v86;
                u32 v88 = At<u32>(frame, 0x840);
                u64 v89 = At<u64>(frame, 0x830);
                u64 v90 = At<u64>(frame, 0x838);
                At<u32>(frame, 0x338) = v88;
                At<u64>((void*)v87, 0x10) = v89;
                u64 v91 = self->mUnk280;
                At<u64>(frame, 0x330) = v90;
                At<u64>(frame, 0x340) = v91;
                u64 v92 = self->mUnk288;
                At<u64>(frame, 0x348) = v92;
                __atomic_add_fetch((u32*)((u8*)v92 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                f32 v93 = At<f32>(frame, 0x838);
                At<u8>(frame, 0x350) = 0xFE;
                u64 v94 = At<u64>(frame, 0x68);
                f32 v95 = At<f32>(frame, 0x83C);
                At<u32>(frame, 0x360) = 0x0;
                f32 v96 = At<f32>(frame, 0x840);
                At<u32>(frame, 0x370) = 0x0;
                At<u64>(frame, 0x380) = 0x0;
                u64 v97 = At<u64>(G_71013BFA88, 0);
                At<u8>(frame, 0x3C8) = 0x0;
                At<u32>(frame, 0x408) = 0x0;
                u64 v98 = At<u64>(frame, 0xC8);
                f32 v99 = self->mUnk230;
                f32 t74 = t33 + v93;
                At<u64>((void*)v94, 0x0) = 0x0;
                At<u64>((void*)v94, 0x8) = 0x0;
                u64 v100 = At<u64>(frame, 0xA8);
                f32 t75 = t32 + v95;
                f32 t76 = t33 + v96;
                u32 v101 = At<u32>(G_71013BFA88, 0x8);
                At<u64>(frame, 0xA70) = v97;
                At<u64>((void*)v98, 0x0) = v97;
                f32 v102 = At<f32>(self, 0x204);
                u32 v103 = At<u32>(frame, 0x840);
                At<u64>(frame, 0x358) = v100;
                At<u32>(frame, 0xA78) = v101;
                u32 v104 = At<u32>(G_71013CB294, 0);
                u64 v105 = At<u64>(frame, 0xC0);
                At<f32>(frame, 0x24) = v99;
                At<f32>(frame, 0xDC) = t74;
                At<f32>(frame, 0xE0) = t75;
                At<f32>(frame, 0xE4) = t76;
                At<u32>((void*)v98, 0x8) = v101;
                At<u8>(frame, 0x3FC) = 0x0;
                At<u32>(frame, 0x338) = v103;
                At<u32>(frame, 0x374) = v104;
                At<u32>(frame, 0x378) = v104;
                At<u32>(frame, 0x37C) = v104;
                At<u64>(frame, 0x388) = 0xFFFFFFFFFFFFFFFF;
                At<u64>(frame, 0x400) = 0xFFFFFFFFFFFFFFFF;
                u64 v106 = At<u64>(frame, 0x838);
                At<u64>(frame, 0x330) = v106;
                Pair2 p12 = Fn_71001707E8((frame + 0x110), v105);
                u64 r12 = p12.x;
                u64 y12 = p12.y;
                u64 m297;
                u64 m317;
                f32 m292;
                f32 m312;
                f32 m293;
                f32 m313;
                f32 m294;
                f32 m314;
                f32 m295;
                f32 m315;
                u64 m300;
                u64 m323;
                f32 m283;
                f32 m302;
                f32 m284;
                f32 m303;
                f32 m290;
                f32 m310;
                if ((((u32)r12 >> 0) & 1) == 0) {
                    m297 = r12;
                    m292 = 0.0f;
                    m293 = 0.0f;
                    m294 = 0.0f;
                    m295 = 0.0f;
                    m300 = l4;
                    m283 = 0.0f;
                    m284 = 0.0f;
                    m290 = 0.0f;
                    goto tail0;
                }
                {
                    f32 t77 = v102 + v102;
                    At<f32>(frame, 0xB4) = v77;
                    At<f32>(frame, 0xB8) = v79;
                    At<f32>(frame, 0xBC) = v78;
                    f32 t78 = t32 - t77;
                    At<u32>(frame, 0xB0) = 0x0;
                    At<u32>(frame, 0x20) = 0x0;
                    At<u32>(frame, 0x28) = 0x0;
                    f32 t79 = (t78 >= 0.0f) ? t32 : t77;
                    u64 m205;
                    f32 m195;
                    f32 m194;
                    f32 m196;
                    u64 m203;
                    f32 m199;
                    f32 m200;
                    f32 m201;
                    f32 m190;
                    f32 m191;
                    f32 m197;
                    f32 l6 = t77;
                    f32 l7 = t79;
                    f32 l8 = t79;
                    f32 l9 = t79;
                    f32 l10 = t79;
                    u64 l11 = y12;
                    u64 l12 = 0x0;
                    for (;;) {
                        u32 v107 = (u32)At<u8>(frame, 0x3C8);
                        f32 m173;
                        f32 m174;
                        f32 m180;
                        f32 m181;
                        f32 m182;
                        f32 m183;
                        f32 m184;
                        f32 m179;
                        f32 m175;
                        f32 m177;
                        f32 m178;
                        u64 m188;
                        if (v107 == 0) {
                            m173 = l6;  // warm 4
                            m174 = 0.0f;  // warm 4
                            m180 = 0.0f;  // warm 4
                            m181 = 0.0f;  // warm 4
                            m182 = 0.0f;  // warm 4
                            m183 = 0.0f;  // warm 4
                            m184 = 0.0f;  // warm 4
                            m179 = l10;  // warm 4
                            m175 = l7;  // warm 4
                            m177 = l8;  // warm 4
                            m178 = l9;  // warm 4
                            m188 = l12;  // warm 4
                            goto tail1;  // warm 4
                        } else {
                            f32 v108 = At<f32>(frame, 0x368);
                            f32 t80 = __builtin_fabsf(v108);
                            f32 v109 = At<f32>(G_71013BEEAC, 0);
                            f32 v110 = At<f32>(frame, 0x370);
                            f32 m151;
                            f32 m142;
                            f32 m158;
                            f32 m162;
                            f32 m161;
                            f32 m144;
                            f32 m160;
                            f32 m146;
                            f32 m163;
                            f32 m147;
                            f32 m164;
                            f32 m148;
                            f32 m165;
                            f32 m149;
                            f32 m166;
                            f32 m150;
                            f32 m167;
                            u64 m154;
                            u64 m171;
                            u64 m152;
                            u64 m169;
                            f32 m133;
                            f32 m132;
                            f32 m131;
                            f32 m134;
                            f32 m135;
                            u64 m139;
                            u64 m137;
                            if (t80 < v109) {
                                f32 v111 = At<f32>(frame, 0x364);
                                f32 v112 = At<f32>(frame, 0xDC);
                                f32 v113 = At<f32>(frame, 0xE0);
                                f32 t81 = v108 * v113;
                                f32 t82 = __builtin_elementwise_fma(v111, v112, t81);
                                f32 v114 = At<f32>(frame, 0x36C);
                                f32 v115 = At<f32>(frame, 0xE4);
                                f32 t83 = __builtin_elementwise_fma(v114, v115, t82);
                                f32 t84 = __builtin_fabsf(t83 - v110);
                                if (!(t84 < l10)) {
                                    m151 = l10;
                                    m142 = l7;
                                    m144 = l8;
                                    m146 = v114;
                                    m147 = v115;
                                    m148 = v113;
                                    m149 = 0.0f;
                                    m150 = 0.0f;
                                    m154 = l12;
                                    m152 = 0x0;
                                    goto tail2;
                                }
                                u64 v116 = At<u64>(frame, 0xC8);
                                u64 v117 = At<u64>(frame, 0xD0);
                                u64 r13 = Fn_Get587940((frame + 0xDC), v117, v116);
                                if ((((u32)r13 >> 0) & 1) == 0) {
                                    m151 = l10;
                                    m142 = l7;
                                    m144 = l8;
                                    m146 = 0.0f;
                                    m147 = 0.0f;
                                    m148 = 0.0f;
                                    m149 = 0.0f;
                                    m150 = 0.0f;
                                    m154 = l12;
                                    m152 = r13;
                                    goto tail2;
                                }
                                f32 v118 = At<f32>(frame, 0x364);
                                f32 v119 = At<f32>((void*)t35, 0x0);
                                f32 v120 = At<f32>((void*)t35, 0x4);
                                f32 v121 = At<f32>(frame, 0x368);
                                f32 t85 = v120 * v121;
                                f32 t86 = __builtin_elementwise_fma(v119, v118, t85);
                                f32 v122 = At<f32>((void*)t35, 0x8);
                                f32 v123 = At<f32>(frame, 0x36C);
                                f32 t87 = __builtin_elementwise_fma(v122, v123, t86);
                                if (!(t87 < 0.0f)) {
                                    m151 = l10;
                                    m142 = l7;
                                    m144 = l8;
                                    m146 = v123;
                                    m147 = v121;
                                    m148 = 0.0f;
                                    m149 = 0.0f;
                                    m150 = 0.0f;
                                    m154 = l12;
                                    m152 = r13;
                                    goto tail2;
                                }
                                At<u32>(frame, 0xB0) = 0x1;
                                m133 = t84;
                                m132 = l9;
                                m131 = l8;
                                m134 = v123;
                                m135 = v121;
                                m139 = l12;
                                m137 = r13;
                            } else {
                                f32 v124 = At<f32>(frame, 0xE0);
                                f32 v125 = At<f32>(frame, 0xE4);
                                f32 t88 = v108 * v124;
                                f32 v126 = At<f32>(frame, 0x364);
                                f32 v127 = At<f32>(frame, 0xDC);
                                f32 v128 = At<f32>(frame, 0x36C);
                                f32 t89 = __builtin_elementwise_fma(v126, v127, t88);
                                f32 t90 = __builtin_elementwise_fma(v128, v125, t89);
                                f32 t91 = t90 - v110;
                                f32 t92 = -(t91);
                                f32 t93 = t92 / v108;
                                f32 t94 = -(t93);
                                f32 m98;
                                f32 m106;
                                f32 m100;
                                f32 m101;
                                f32 m102;
                                f32 m103;
                                f32 m104;
                                f32 m105;
                                u64 m109;
                                u64 m107;
                                if ((t93 <= 0.0f) ? l8 > t94 : 0) {
                                    u64 v129 = At<u64>(frame, 0xD0);
                                    u64 r14 = Fn_Get587940((frame + 0xDC), v129, (u64)(u64)G_71013BFA88);
                                    f32 m88;
                                    f32 m93;
                                    f32 m90;
                                    f32 m91;
                                    f32 m92;
                                    u64 m96;
                                    u64 m94;
                                    if ((((u32)r14 >> 0) & 1) != 0) {
                                        goto tail3;
                                    }
                                    {
                                        f32 v130 = At<f32>(frame, 0x364);
                                        f32 t95 = __builtin_fabsf(0.0f - v130);
                                        f32 v131 = At<f32>(G_71013BEE0C, 0);
                                        f32 m70;
                                        f32 m72;
                                        u64 m73;
                                        if (!(t95 < v131)) {
                                            goto tail4;
                                        }
                                        {
                                            f32 v132 = At<f32>(frame, 0x368);
                                            f32 t96 = __builtin_fabsf(1.0f - v132);
                                            if (!(t96 < v131)) {
                                                goto tail4;
                                            }
                                            f32 v133 = At<f32>(frame, 0x36C);
                                            f32 t97 = __builtin_fabsf(0.0f - v133);
                                            if (!(t97 < v131)) {
                                                goto tail4;
                                            }
                                            m70 = v132;
                                            m72 = t97;
                                            m73 = r14;
                                            goto tail6;
                                        }
                                        tail4:;
                                        {
                                            u64 v134 = At<u64>(frame, 0xC8);
                                            u64 v135 = At<u64>(frame, 0xD0);
                                            u64 r15 = Fn_Get587940((frame + 0xDC), v135, v134);
                                            if ((((u32)r15 >> 0) & 1) != 0) {
                                                goto tail3;
                                            }
                                            f32 v136 = At<f32>(frame, 0x368);
                                            m70 = v136;
                                            m72 = 0.0f;
                                            m73 = r15;
                                        }
                                        tail6:;
                                        m88 = m70;
                                        m93 = l10;
                                        m90 = l8;
                                        m91 = m72;
                                        m92 = 0.0f;
                                        m96 = l12;
                                        m94 = m73;
                                        goto tail7;
                                    }
                                    tail3:;
                                    {
                                        f32 v137 = At<f32>(frame, 0x24);
                                        u64 v138 = At<u64>(frame, 0xC8);
                                        u64 r16 = Fn_CosineAbove61DF88((frame + 0xA70), v138, v137);
                                        f32 m80;
                                        f32 m85;
                                        f32 m82;
                                        f32 m83;
                                        f32 m84;
                                        u64 m86;
                                        if ((((u32)r16 >> 0) & 1) == 0) {
                                            f32 v139 = At<f32>(frame, 0x364);  // warm 5
                                            f32 v140 = At<f32>((void*)t35, 0x0);  // warm 5
                                            f32 v141 = At<f32>((void*)t35, 0x4);  // warm 5
                                            f32 v142 = At<f32>(frame, 0x368);  // warm 5
                                            [[gnu::nodebug]] f32 t98 = v141 * v142;  // warm 5
                                            [[gnu::nodebug]] f32 t99 = __builtin_elementwise_fma(v140, v139, t98);  // warm 5
                                            f32 v143 = At<f32>((void*)t35, 0x8);  // warm 5
                                            f32 v144 = At<f32>(frame, 0x36C);  // warm 5
                                            f32 t100 = __builtin_elementwise_fma(v143, v144, t99);  // warm 5
                                            f32 m78;  // warm 5
                                            if (!(t100 < 0.0f)) {  // warm 5
                                                m78 = l10;  // warm 5
                                            } else {
                                                At<u32>(frame, 0xB0) = 0x1;  // warm 6
                                                m78 = t94;  // warm 6
                                            }
                                            m80 = v142;  // warm 7
                                            m85 = m78;  // warm 7
                                            m82 = l8;  // warm 7
                                            m83 = v143;  // warm 7
                                            m84 = v144;  // warm 7
                                            m86 = l12;  // warm 7
                                        } else {
                                            f32 v145 = At<f32>(frame, 0x36C);
                                            f32 v146 = At<f32>(frame, 0x364);
                                            At<f32>(frame, 0xA4) = v145;
                                            f32 v147 = At<f32>(frame, 0x368);
                                            f32 v148 = At<f32>(frame, 0x370);
                                            At<f32>(frame, 0x98) = v147;
                                            At<f32>(frame, 0x9C) = v146;
                                            At<f32>(frame, 0xA0) = v148;
                                            m80 = v147;
                                            m85 = l10;
                                            m82 = t94;
                                            m83 = v146;
                                            m84 = 0.0f;
                                            m86 = 0x1;
                                        }
                                        m88 = m80;
                                        m93 = m85;
                                        m90 = m82;
                                        m91 = m83;
                                        m92 = m84;
                                        m96 = m86;
                                        m94 = r16;
                                    }
                                    tail7:;
                                    m98 = m88;
                                    m106 = m93;
                                    m100 = m90;
                                    m101 = m91;
                                    m102 = m92;
                                    m103 = 0.0f;
                                    m104 = 0.0f;
                                    m105 = 0.0f;
                                    m109 = m96;
                                    m107 = m94;
                                } else {
                                    m98 = v108;
                                    m106 = l10;
                                    m100 = l8;
                                    m101 = t90;
                                    m102 = v125;
                                    m103 = t89;
                                    m104 = v127;
                                    m105 = t88;
                                    m109 = l12;
                                    m107 = 0x0;
                                }
                                f32 t101 = __builtin_fabsf(m98);
                                f32 m111;
                                f32 m113;
                                f32 m114;
                                f32 m115;
                                f32 m116;
                                if (t101 < v109) {
                                    m111 = -3.4028234663852886e+38f;  // warm 8
                                    m113 = m101;  // warm 8
                                    m114 = m102;  // warm 8
                                    m115 = m103;  // warm 8
                                    m116 = m104;  // warm 8
                                } else {
                                    f32 v149 = At<f32>(frame, 0x364);
                                    f32 v150 = At<f32>(frame, 0x838);
                                    f32 v151 = At<f32>(frame, 0x83C);
                                    f32 t102 = m98 * v151;
                                    f32 v152 = At<f32>(frame, 0x36C);
                                    f32 v153 = At<f32>(frame, 0x840);
                                    f32 t103 = __builtin_elementwise_fma(v149, v150, t102);
                                    f32 t104 = __builtin_elementwise_fma(v152, v153, t103);
                                    f32 v154 = At<f32>(frame, 0x370);
                                    f32 t105 = t104 - v154;
                                    f32 t106 = -(t105);
                                    f32 t107 = t106 / m98;
                                    m111 = t107;
                                    m113 = v154;
                                    m114 = t103;
                                    m115 = v150;
                                    m116 = t102;
                                }
                                if (!(m111 <= 0.0f)) {
                                    m151 = m106;
                                    m142 = l7;
                                    m144 = m100;
                                    m146 = m113;
                                    m147 = m114;
                                    m148 = m115;
                                    m149 = m116;
                                    m150 = m105;
                                    m154 = m109;
                                    m152 = m107;
                                    goto tail2;
                                }
                                f32 t108 = -(m111);
                                if (!(l7 > t108)) {
                                    m151 = m106;
                                    m142 = l7;
                                    m144 = m100;
                                    m146 = m113;
                                    m147 = m114;
                                    m148 = m115;
                                    m149 = m116;
                                    m150 = m105;
                                    m154 = m109;
                                    m152 = m107;
                                    goto tail2;
                                }
                                u64 v155 = At<u64>(frame, 0xD0);
                                u64 r17 = Fn_Get587940((frame + 0x838), v155, (u64)(u64)G_71013BFA88);
                                u64 m126;
                                if ((((u32)r17 >> 0) & 1) != 0) {
                                    goto tail8;
                                } else {
                                    f32 v156 = At<f32>(frame, 0x364);
                                    f32 t109 = __builtin_fabsf(0.0f - v156);
                                    f32 v157 = At<f32>(G_71013BEE0C, 0);
                                    if (t109 < v157) {
                                        f32 v158 = At<f32>(frame, 0x368);
                                        f32 t110 = __builtin_fabsf(1.0f - v158);
                                        if (!(t110 < v157)) {
                                            goto tail9;
                                        } else {
                                            f32 v159 = At<f32>(frame, 0x36C);
                                            f32 t111 = __builtin_fabsf(0.0f - v159);
                                            if (!(t111 < v157)) {
                                                goto tail9;
                                            } else {
                                                m151 = m106;
                                                m142 = l7;
                                                m144 = m100;
                                                m146 = 0.0f;
                                                m147 = 0.0f;
                                                m148 = 0.0f;
                                                m149 = 0.0f;
                                                m150 = 0.0f;
                                                m154 = m109;
                                                m152 = r17;
                                                goto tail2;
                                            }
                                        }
                                    } else {
                                        goto tail9;
                                    }
                                    tail9:;
                                    {
                                        u64 v160 = At<u64>(frame, 0xC8);
                                        u64 v161 = At<u64>(frame, 0xD0);
                                        u64 r18 = Fn_Get587940((frame + 0x838), v161, v160);
                                        if ((((u32)r18 >> 0) & 1) != 0) {
                                            goto tail8;
                                        } else {
                                            m151 = m106;
                                            m142 = l7;
                                            m144 = m100;
                                            m146 = 0.0f;
                                            m147 = 0.0f;
                                            m148 = 0.0f;
                                            m149 = 0.0f;
                                            m150 = 0.0f;
                                            m154 = m109;
                                            m152 = r18;
                                            goto tail2;
                                        }
                                    }
                                }
                                tail8:;
                                {
                                    f32 v162 = At<f32>(frame, 0x24);
                                    u64 v163 = At<u64>(frame, 0xC8);
                                    u64 r19 = Fn_CosineAbove61DF88((frame + 0xA70), v163, v162);
                                    if ((((u32)r19 >> 0) & 1) == 0) {
                                        f32 v164 = At<f32>(frame, 0x364);  // warm 9
                                        f32 v165 = At<f32>((void*)t35, 0x0);  // warm 9
                                        f32 v166 = At<f32>((void*)t35, 0x4);  // warm 9
                                        f32 v167 = At<f32>(frame, 0x368);  // warm 9
                                        f32 t112 = v166 * v167;  // warm 9
                                        f32 t113 = __builtin_elementwise_fma(v165, v164, t112);  // warm 9
                                        f32 v168 = At<f32>((void*)t35, 0x8);  // warm 9
                                        f32 v169 = At<f32>(frame, 0x36C);  // warm 9
                                        f32 t114 = __builtin_elementwise_fma(v168, v169, t113);  // warm 9
                                        f32 m122;  // warm 9
                                        if (!(t114 < 0.0f)) {  // warm 9
                                            m122 = l7;  // warm 9
                                        } else {
                                            At<u32>(frame, 0x20) = 0x1;  // warm 10
                                            m122 = t108;  // warm 10
                                        }
                                        m151 = m106;  // warm 11
                                        m142 = m122;  // warm 11
                                        m144 = m100;  // warm 11
                                        m146 = v169;  // warm 11
                                        m147 = v167;  // warm 11
                                        m148 = 0.0f;  // warm 11
                                        m149 = 0.0f;  // warm 11
                                        m150 = 0.0f;  // warm 11
                                        m154 = m109;  // warm 11
                                        m152 = r19;  // warm 11
                                        goto tail2;  // warm 11
                                    }
                                    f32 v170 = At<f32>(frame, 0x368);
                                    f32 v171 = At<f32>(frame, 0x364);
                                    At<u32>(frame, 0x28) = 0x1;
                                    At<f32>(frame, 0x14) = v170;
                                    f32 v172 = At<f32>(frame, 0x36C);
                                    At<f32>(frame, 0xC) = v171;
                                    At<f32>(frame, 0x10) = v172;
                                    f32 v173 = At<f32>(frame, 0x370);
                                    At<f32>(frame, 0x8) = v173;
                                    m126 = r19;
                                }
                                m133 = m106;
                                m132 = t108;
                                m131 = m100;
                                m134 = 0.0f;
                                m135 = 0.0f;
                                m139 = m109;
                                m137 = m126;
                            }
                            m158 = l7;
                            m162 = m133;
                            m161 = m132;
                            m160 = m131;
                            m163 = m134;
                            m164 = m135;
                            m165 = 0.0f;
                            m166 = 0.0f;
                            m167 = 0.0f;
                            m171 = m139;
                            m169 = m137;
                            goto tail13;
                            tail2:;
                            {
                                m158 = m142;
                                m162 = m151;
                                m161 = l9;
                                m160 = m144;
                                m163 = m146;
                                m164 = m147;
                                m165 = m148;
                                m166 = m149;
                                m167 = m150;
                                m171 = m154;
                                m169 = m152;
                            }
                            tail13:;
                            f32 t115 = __builtin_fabsf(m158);
                            f32 v174 = At<f32>(G_71013BEA10, 0);
                            if (t115 < v174) {
                                m205 = m171;
                                m195 = m161;
                                m194 = m160;
                                m196 = m162;
                                m203 = m169;
                                m199 = m165;
                                m200 = m166;
                                m201 = m167;
                                m190 = v174;
                                m191 = t115;
                                m197 = m163;
                                break;
                            } else {
                                f32 t116 = __builtin_fabsf(m162);
                                if (t116 < v174) {
                                    m205 = m171;
                                    m195 = m161;
                                    m194 = m160;
                                    m196 = m162;
                                    m203 = m169;
                                    m199 = m165;
                                    m200 = m166;
                                    m201 = m167;
                                    m190 = v174;
                                    m191 = t116;
                                    m197 = m163;
                                    break;
                                } else {
                                    f32 t117 = __builtin_fabsf(m161);
                                    if (t117 < v174) {
                                        m205 = m171;
                                        m195 = m161;
                                        m194 = m160;
                                        m196 = m162;
                                        m203 = m169;
                                        m199 = m165;
                                        m200 = m166;
                                        m201 = m167;
                                        m190 = v174;
                                        m191 = t117;
                                        m197 = m163;
                                        break;
                                    } else {
                                        f32 t118 = __builtin_fabsf(m160);
                                        if (t118 < v174) {
                                            m205 = m171;
                                            m195 = m161;
                                            m194 = m160;
                                            m196 = m162;
                                            m203 = m169;
                                            m199 = m165;
                                            m200 = m166;
                                            m201 = m167;
                                            m190 = v174;
                                            m191 = t118;
                                            m197 = m163;
                                            break;
                                        } else {
                                            m173 = v174;
                                            m174 = t118;
                                            m180 = m163;
                                            m181 = m164;
                                            m182 = m165;
                                            m183 = m166;
                                            m184 = m167;
                                            m179 = m162;
                                            m175 = m158;
                                            m177 = m160;
                                            m178 = m161;
                                            m188 = m171;
                                            goto tail1;
                                        }
                                    }
                                }
                            }
                        }
                        tail1:;
                        {
                            u64 v175 = At<u64>(frame, 0xC0);
                            Pair2 p20 = Fn_71001707E8((frame + 0x110), v175);
                            u64 r20 = p20.x;
                            u64 y20 = p20.y;
                            if ((((u32)r20 >> 0) & 1) != 0) {
                                f32 nl7 = m175;
                                f32 nl8 = m177;
                                f32 nl9 = m178;
                                f32 nl10 = m179;
                                u64 nl11 = y20;
                                u64 nl12 = m188;
                                l7 = nl7;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                l12 = nl12;
                                continue;
                            } else {
                                m205 = m188;
                                m195 = m178;
                                m194 = m177;
                                m196 = m179;
                                m203 = r20;
                                m199 = 0.0f;
                                m200 = 0.0f;
                                m201 = 0.0f;
                                m190 = 0.0f;
                                m191 = 0.0f;
                                m197 = 0.0f;
                                break;
                            }
                        }
                    }
                    f32 m208;
                    f32 m207;
                    f32 m209;
                    f32 m210;
                    u64 m275;
                    f32 m273;
                    f32 m264;
                    f32 m265;
                    f32 m271;
                    if ((u32)m205 == 0) {
                        u32 v176 = At<u32>(frame, 0x28);
                        if (v176 == 0) {
                            m297 = m203;  // warm 12
                            m292 = m199;  // warm 12
                            m293 = m200;  // warm 12
                            m294 = m201;  // warm 12
                            m295 = 0.0f;  // warm 12
                            m300 = 0x1C;  // warm 12
                            m283 = m190;  // warm 12
                            m284 = m191;  // warm 12
                            m290 = m197;  // warm 12
                            goto tail0;  // warm 12
                        } else {
                            f32 v177 = At<f32>(frame, 0xC);
                            f32 v178 = At<f32>(frame, 0x10);
                            f32 v179 = At<f32>(frame, 0x14);
                            f32 v180 = At<f32>(frame, 0x8);
                            u32 v181 = At<u32>(frame, 0x20);
                            if (v181 != 0) {
                                m208 = v179;
                                m207 = v177;
                                m209 = v178;
                                m210 = v180;
                                goto tail15;
                            } else {
                                f32 v182 = At<f32>(frame, 0xC);
                                f32 v183 = At<f32>(frame, 0x10);
                                f32 v184 = At<f32>(frame, 0x14);
                                f32 v185 = At<f32>(frame, 0x8);
                                if (m195 <= t32) {
                                    m208 = v184;
                                    m207 = v182;
                                    m209 = v183;
                                    m210 = v185;
                                    goto tail15;
                                } else {
                                    m297 = m203;
                                    m292 = v185;
                                    m293 = m200;
                                    m294 = m201;
                                    m295 = 0.0f;
                                    m300 = 0x1C;
                                    m283 = m190;
                                    m284 = v182;
                                    m290 = v184;
                                    goto tail0;
                                }
                            }
                        }
                    } else {
                        f32 v186 = At<f32>(frame, 0x98);
                        f32 v187 = At<f32>(frame, 0x9C);
                        f32 v188 = At<f32>(frame, 0xA0);
                        f32 v189 = At<f32>(frame, 0xA4);
                        u32 v190 = At<u32>(frame, 0xB0);
                        if (v190 == 0) {
                            m208 = v186;
                            m207 = v187;
                            m209 = v189;
                            m210 = v188;
                            goto tail15;
                        } else {
                            f32 v191 = At<f32>(frame, 0x98);
                            f32 v192 = At<f32>(frame, 0x9C);
                            f32 v193 = At<f32>(frame, 0xA0);
                            f32 v194 = At<f32>(frame, 0xA4);
                            if (!(m194 < m196)) {
                                m297 = m203;
                                m292 = v193;
                                m293 = m200;
                                m294 = m201;
                                m295 = 0.0f;
                                m300 = 0x1C;
                                m283 = m190;
                                m284 = v192;
                                m290 = v191;
                                goto tail0;
                            } else {
                                m208 = v191;
                                m207 = v192;
                                m209 = v194;
                                m210 = v193;
                                goto tail15;
                            }
                        }
                    }
                    tail15:;
                    {
                        f32 t119 = __builtin_fabsf(m208);
                        f32 v195 = At<f32>(G_71013BEEAC, 0);
                        if (t119 < v195) {
                            m297 = m203;
                            m292 = m210;
                            m293 = m200;
                            m294 = m201;
                            m295 = 0.0f;
                            m300 = 0x1C;
                            m283 = t119;
                            m284 = m207;
                            m290 = m208;
                            goto tail0;
                        }
                        f32 v196 = At<f32>(frame, 0x838);
                        f32 v197 = At<f32>(frame, 0x83C);
                        f32 t120 = v197 * m208;
                        f32 v198 = At<f32>(frame, 0x840);
                        f32 t121 = __builtin_elementwise_fma(m207, v196, t120);
                        f32 t122 = __builtin_elementwise_fma(m209, v198, t121);
                        f32 t123 = t122 - m210;
                        f32 t124 = -(t123);
                        f32 t125 = t124 / m208;
                        if (t125 == -3.4028234663852886e+38f) {
                            m297 = m203;
                            m292 = m210;
                            m293 = v198;
                            m294 = v196;
                            m295 = t120;
                            m300 = 0x1C;
                            m283 = v197;
                            m284 = -3.4028234663852886e+38f;
                            m290 = m208;
                            goto tail0;
                        }
                        f32 v199 = At<f32>((void*)v3, 0x40);
                        f32 v200 = At<f32>((void*)t35, 0x18);
                        f32 t126 = v199 + v200;
                        f32 v201 = At<f32>((void*)t37, 0xC);
                        f32 v202 = At<f32>(frame, 0xB4);
                        f32 v203 = At<f32>(frame, 0xBC);
                        f32 t127 = t33 + v201;
                        f32 t128 = t32 + v203;
                        f32 v204 = At<f32>(frame, 0xB8);
                        f32 t129 = t33 + v202;
                        f32 v205 = At<f32>((void*)t37, 0x14);
                        f32 t130 = t33 + v204;
                        f32 t131 = t33 + v205;
                        f32 t132 = t32 + t126;
                        f32 t133 = t127 - t129;
                        At<f32>(frame, 0xDC) = t129;
                        At<f32>(frame, 0xE0) = t128;
                        At<f32>(frame, 0xE4) = t130;
                        At<f32>(frame, 0xE8) = t127;
                        f32 t134 = t131 - t130;
                        f32 t135 = t132 - t128;
                        At<f32>(frame, 0xEC) = t132;
                        At<f32>(frame, 0xF0) = t131;
                        u32 t136 = __builtin_bit_cast(u32, t133);
                        At<f32>(frame, 0xF8) = t135;
                        At<f32>(frame, 0xFC) = t134;
                        At<f32>(frame, 0xF4) = t133;
                        f32 m219;
                        v4f m221;
                        f32 m220;
                        f32 m218;
                        if ((u32)(0x7F800000u & (u32)~t136) == 0) {
                            goto tail24;  // warm 13
                        }
                        {
                            u32 t137 = __builtin_bit_cast(u32, t135);
                            if ((u32)(0x7F800000u & (u32)~t137) == 0) {
                                goto tail24;  // warm 14
                            }
                            u32 t138 = __builtin_bit_cast(u32, t134);
                            u32 t139 = (u32)(t138 & 0x7F800000u);
                            if (t139 == 0x7F800000u) {
                                goto tail24;  // warm 15
                            }
                            f32 t140 = t135 * t135;
                            f32 t141 = __builtin_elementwise_fma(t133, t133, t140);
                            f32 v206 = At<f32>(G_71013BE960, 0);
                            f32 t142 = __builtin_elementwise_fma(t134, t134, t141);
                            f32 m213;
                            v4f m215;
                            f32 m214;
                            f32 m212;
                            if (!(t142 >= v206)) {
                                m213 = t135;
                                m215 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m214 = 0.0f;
                                m212 = 0.0f;
                            } else {
                                f64 v207 = At<f64>(frame, 0xF4);
                                v4f t143 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v207, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v207, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                f64 t144 = __builtin_bit_cast(f64, (u64)t138);
                                f32 t145 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v207, vdupq_n_f64(0), 0)), 1);
                                v4f t146 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t144, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v207, vdupq_n_f64(0), 0))), 1));
                                v4f t147 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t144, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t144, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t148 = vcombine_f32(vget_low_f32(vaddq_f32(t147, t143)), vdup_n_f32(0));
                                v4f t149 = vcombine_f32(vpadd_f32(vget_low_f32(t148), vget_low_f32(t148)), vdup_n_f32(0));
                                v4f t150 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t149)), vdup_n_f32(0));
                                v4f t151 = vcombine_f32(vget_low_f32(vmulq_f32(t150, t150)), vdup_n_f32(0));
                                v4f t152 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t149, t151)), vdup_n_f32(0));
                                v4f t153 = vcombine_f32(vget_low_f32(vmulq_f32(t150, t152)), vdup_n_f32(0));
                                v4f t154 = vcombine_f32(vget_low_f32(vmulq_f32(t153, t153)), vdup_n_f32(0));
                                v4f t155 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t149, t154)), vdup_n_f32(0));
                                v4f t156 = vcombine_f32(vget_low_f32(vmulq_f32(t153, t155)), vdup_n_f32(0));
                                v4f t157 = vmulxq_laneq_f32(t146, t156, 0);
                                f32 t158 = vgetq_lane_f32(t157, 2);
                                f32 t159 = vgetq_lane_f32(t157, 1);
                                m213 = t145;
                                m215 = t157;
                                m214 = t159;
                                m212 = t158;
                            }
                            m219 = m213;
                            m221 = m215;
                            m220 = m214;
                            m218 = m212;
                            goto tail26;
                        }
                        tail24:;
                        {
                            m219 = t135;
                            m221 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m220 = 0.0f;
                            m218 = 0.0f;
                        }
                        tail26:;
                        f32 t160 = t133 * t133;
                        f32 t161 = __builtin_elementwise_fma(m219, m219, t160);
                        At<f32>(frame, 0x100) = vgetq_lane_f32(m221, 0);
                        At<f32>(frame, 0x104) = m220;
                        f32 t162 = __builtin_elementwise_fma(t134, t134, t161);
                        At<f32>(frame, 0x108) = m218;
                        f32 m224;
                        if (!(t162 > 0.0f)) {
                            m224 = 0.0f;
                        } else {
                            v4f t163 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f64 v208 = At<f64>(G_71013BF2E0, 0);
                            v4f t164 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t162, vdupq_n_f32(0), 0), 0), t163, 0);
                            v4f t165 = vcombine_f32(vget_low_f32(vmaxq_f32(t164, vreinterpretq_f32_f64(vsetq_lane_f64(v208, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t166 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t165)), vdup_n_f32(0));
                            v4f t167 = vcombine_f32(vget_low_f32(vmulq_f32(t166, t166)), vdup_n_f32(0));
                            v4f t168 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t165, t167)), vdup_n_f32(0));
                            v4f t169 = vcombine_f32(vget_low_f32(vmulq_f32(t166, t168)), vdup_n_f32(0));
                            v4f t170 = vcombine_f32(vget_low_f32(vmulq_f32(t169, t169)), vdup_n_f32(0));
                            v4f t171 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t165, t170)), vdup_n_f32(0));
                            v4f t172 = vcombine_f32(vget_low_f32(vmulq_f32(t169, t171)), vdup_n_f32(0));
                            f32 t173 = t162 * vgetq_lane_f32(t172, 0);
                            m224 = t173;
                        }
                        u64 v209 = self->mUnk30;
                        At<f32>(frame, 0x10C) = m224;
                        u32 v210 = (u32)At<u8>((void*)v209, 0x138);
                        f32 m228;
                        f32 m229;
                        f32 m231;
                        f32 m232;
                        u64 m234;
                        u64 m256;
                        f32 m233;
                        f32 m255;
                        f32 m250;
                        f32 m251;
                        f32 m253;
                        if (v210 == 0) {
                            m228 = v197;
                            m229 = v199;
                            m231 = m224;
                            m232 = t162;
                            m234 = m203;
                            m233 = m220;
                            goto tail27;
                        } else {
                            u64 v211 = self->mUnk280;
                            u64 v212 = At<u64>(frame, 0x90);
                            u64 r21 = Fn_71000E4EA0(v212, (frame + 0x85C), (frame + 0xDC), v211, 0x1);
                            if ((u32)r21 != 0) {
                                m297 = r21;
                                m292 = 0.0f;
                                m293 = 0.0f;
                                m294 = 0.0f;
                                m295 = 0.0f;
                                m300 = 0x1C;
                                m283 = 0.0f;
                                m284 = 0.0f;
                                m290 = 0.0f;
                                goto tail0;
                            } else {
                                f32 v213 = At<f32>(frame, 0x83C);
                                f32 v214 = At<f32>((void*)v3, 0x40);
                                m228 = v213;
                                m229 = v214;
                                m231 = 0.0f;
                                m232 = 0.0f;
                                m234 = r21;
                                m233 = 0.0f;
                                goto tail27;
                            }
                        }
                        tail27:;
                        {
                            f32 t174 = t125 + m228;
                            f32 t175 = t174 - m229;
                            f32 v215 = At<f32>((void*)t35, 0x18);
                            f32 t176 = __builtin_fabsf(t175 - v215);
                            if (!(t176 < v195)) {
                                At<f32>((void*)t35, 0x18) = t175;
                                At<f32>((void*)t37, 0xC) = v201;
                                At<f32>((void*)t37, 0x10) = t126;
                                At<f32>((void*)t37, 0x14) = v205;
                            }
                            u32 v216 = At<u32>(frame, 0xA60);
                            u32 v217 = At<u32>(frame, 0xA64);
                            u32 m248;
                            u64 m245;
                            f32 m244;
                            f32 m239;
                            f32 m240;
                            f32 m242;
                            if ((s32)v216 >= (s32)v217) {
                                u32 t177 = (u32)(v217 << 1);  // warm 16
                                u32 t178 = (u32)((v217 == 0x0u) ? 0x4u : t177);  // warm 16
                                u64 t179 = (u64)(s32)t178;  // warm 16
                                Floats3f r22 = ((Floats3f (*)(void*, u64))Fn_ReservePodElems587B70)((frame + 0xA60), t179);  // warm 16
                                u64 xj22_0 = JUNK_X(0);  // warm 16
                                u32 v218 = At<u32>(frame, 0xA60);  // warm 16
                                m248 = v218;  // warm 16
                                m245 = xj22_0;  // warm 16
                                m244 = 0.0f;  // warm 16
                                m239 = r22.f0;  // warm 16
                                m240 = r22.f1;  // warm 16
                                m242 = r22.f2;  // warm 16
                            } else {
                                m248 = v216;
                                m245 = m234;
                                m244 = m233;
                                m239 = t175;
                                m240 = t176;
                                m242 = m231;
                            }
                            u64 v219 = At<u64>(frame, 0xA68);
                            u32 t180 = (u32)(m248 + 0x1u);
                            At<u32>(frame, 0xA60) = t180;
                            u32 v220 = At<u32>((void*)t35, 0x18);
                            u64 t181 = (u64)(v219 + (u64)(s64)(s32)m248 * (u64)(s64)(s32)0x1Cu);
                            u64 v221 = At<u64>((void*)t35, 0x0);
                            u64 v222 = At<u64>((void*)t35, 0x8);
                            u64 v223 = At<u64>((void*)t35, 0x10);
                            At<u32>((void*)t181, 0x18) = v220;
                            At<u64>((void*)t181, 0x8) = v222;
                            At<u64>((void*)t181, 0x10) = v223;
                            At<u64>((void*)t181, 0x0) = v221;
                            m256 = m245;
                            m255 = m244;
                            m250 = m239;
                            m251 = m240;
                            m253 = m242;
                        }
                        m275 = m256;
                        m273 = m255;
                        m264 = m250;
                        m265 = m251;
                        m271 = m253;
                    }
                    m317 = m275;
                    m312 = 0.0f;
                    m313 = 0.0f;
                    m314 = m273;
                    m315 = 0.0f;
                    m323 = 0x1C;
                    m302 = m264;
                    m303 = m265;
                    m310 = m271;
                    goto tail29;
                }
                tail0:;
                {
                    At<u32>((void*)t35, 0x18) = 0xFF7FFFFF;
                    m317 = m297;
                    m312 = m292;
                    m313 = m293;
                    m314 = m294;
                    m315 = m295;
                    m323 = m300;
                    m302 = m283;
                    m303 = m284;
                    m310 = m290;
                }
                tail29:;
                u64 v224 = At<u64>(frame, 0x818);
                u64 v225 = (u64)(s32)At<u32>(frame, 0x810);
                u64 m343;
                f32 m338;
                f32 m339;
                f32 m340;
                f32 m341;
                f32 m333;
                f32 m334;
                f32 m336;
                if ((u32)v225 != 0) {
                    u64 t182 = (u64)(v225 + (v225 << 3));
                    u64 t183 = (u64)(t182 << 3);
                    f32 m326;
                    f32 m327;
                    f32 m328;
                    u64 l13 = m317;
                    u8* l15 = (u8*)v224 + 0x40;
                    u8* e14 = (u8*)((u64)(l15 + (t183)));
                    for (;;) {
                        u64 v226 = At<u64>(l15, 0x0);
                        Floats4f r23 = Fn_Free(v226, JUNK_X(1), 0.0f, 0.0f, 0.0f, 0.0f);
                        u64 v227 = At<u64>(l15, -0x10);
                        Floats3f r24 = ((Floats3f (*)(u64, u32))Fn_Free)(v227, 0x0);
                        u64 xj24_0 = JUNK_X(0);
                        u8* nl15 = l15 + 0x48;
                        if (nl15 != e14) {
                            u64 nl13 = xj24_0;
                            l13 = nl13;
                            l15 = nl15;
                            continue;
                        } else {
                            m326 = r24.f0;
                            m327 = r24.f1;
                            m328 = r24.f2;
                            break;
                        }
                    }
                    u64 v228 = At<u64>(frame, 0x818);
                    m343 = v228;
                    m338 = 0.0f;
                    m339 = 0.0f;
                    m340 = 0.0f;
                    m341 = 0.0f;
                    m333 = m326;
                    m334 = m327;
                    m336 = m328;
                } else {
                    m343 = v224;
                    m338 = m312;
                    m339 = m313;
                    m340 = m314;
                    m341 = m315;
                    m333 = m302;
                    m334 = m303;
                    m336 = m310;
                }
                u64 m379;
                f32 m374;
                f32 m375;
                f32 m376;
                f32 m377;
                f32 m369;
                f32 m370;
                f32 m372;
                if (m343 != 0) {
                    u64 v229 = At<u64>(G_710182C348, 0x10);
                    u64 v230 = At<u64>(G_710182C348, 0);
                    u64 t185 = (u64)(m343 - v230);
                    u64 t186 = (u64)(t185 >> 17);
                    u64 t187 = (u64)(t186 & 0x7FFFFFFFFFF8ull);
                    u64 t188 = (u64)((u8*)v229) + t187;
                    u64 v231 = At<u64>((void*)t188, 0x0);
                    u64 v232 = At<u64>(G_710182C348, 0x20);
                    u64 t189 = (u64)((v231 == 0x0ull) ? v232 : v231);
                    u64 m362;
                    f32 m357;
                    f32 m358;
                    f32 m359;
                    f32 m360;
                    f32 m352;
                    f32 m353;
                    f32 m355;
                    if (t189 == 0) {
                        m362 = m343;
                        m357 = m338;
                        m358 = m339;
                        m359 = m340;
                        m360 = m341;
                        m352 = m333;
                        m353 = m334;
                        m355 = m336;
                    } else {
                        u64 v233 = At<u64>((void*)t189, 0x0);
                        u64 v234 = At<u64>((void*)v233, 0x30);
                        Floats3f r25 = ((Floats3f (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v234)(t189, m343, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m338, m339, m340, m341);
                        u64 xj25_1 = JUNK_X(1);
                        m362 = xj25_1;
                        m357 = 0.0f;
                        m358 = 0.0f;
                        m359 = 0.0f;
                        m360 = 0.0f;
                        m352 = r25.f0;
                        m353 = r25.f1;
                        m355 = r25.f2;
                    }
                    m379 = m362;
                    m374 = m357;
                    m375 = m358;
                    m376 = m359;
                    m377 = m360;
                    m369 = m352;
                    m370 = m353;
                    m372 = m355;
                } else {
                    m379 = m343;
                    m374 = m338;
                    m375 = m339;
                    m376 = m340;
                    m377 = m341;
                    m369 = m333;
                    m370 = m334;
                    m372 = m336;
                }
                u64 v235 = At<u64>(frame, 0x348);
                u32 m387;
                u32 t191 = __atomic_sub_fetch((u32*)((u8*)v235 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m387 = t191;
                u64 m398;
                f32 m388;
                f32 m389;
                f32 m391;
                if ((s32)m387 <= (s32)0x0u) {
                    u64 v236 = At<u64>(frame, 0x348);  // warm 17
                    u64 v237 = At<u64>((void*)v236, 0x0);  // warm 17
                    u64 v238 = At<u64>((void*)v237, 0x8);  // warm 17
                    Floats3f r26 = ((Floats3f (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v238)(v236, m379, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m374, m375, m376, m377);  // warm 17
                    u64 xj26_1 = JUNK_X(1);  // warm 17
                    m398 = xj26_1;  // warm 17
                    m388 = r26.f0;  // warm 17
                    m389 = r26.f1;  // warm 17
                    m391 = r26.f2;  // warm 17
                } else {
                    m398 = m379;
                    m388 = m369;
                    m389 = m370;
                    m391 = m372;
                }
                u64 v239 = At<u64>(frame, 0x88);
                u32 v240 = At<u32>((void*)v239, 0x0);
                m430 = (u64)v240;
                m428 = m323;
                m421 = m398;
                m405 = m388;
                m406 = m389;
                m413 = vsetq_lane_f32(m391, vdupq_n_f32(0), 0);
            }
            if ((s64)(u64)((u64)l3 + 0x1) < (s64)(u64)(s32)(u32)m430) {
                u64 nl3 = (u64)((u64)l3 + 0x1);
                u64 nl4 = m428;
                u64 nl5 = m430;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m448 = m421;
                m432 = m405;
                m433 = m406;
                m440 = m413;
                break;
            }
        }
        m477 = m448;
        m459 = m432;
        m460 = m433;
        m468 = m440;
    }
    u64 v241 = At<u64>(frame, 0xA68);
    u64 v242 = (u64)(s32)At<u32>(frame, 0xA60);
    u64 t194 = (u64)(v241 + (u64)(s64)(s32)(u32)v242 * (u64)(s64)(s32)0x1Cu);
    u64 m507;
    f32 m500;
    f32 m501;
    u64 m505;
    if ((u32)v242 < 0x2u) {
        m507 = v241;
        m500 = m459;
        m501 = m460;
        m505 = v241;
    } else {
        u64 t195 = (u64)((u64)(s64)(s32)(u32)v242 * (u64)(s64)(s32)0x1Cu);
        u64 t196 = (u64)(t195 - 0x1Cull);
        f32 m491;
        u64 m495;
        u64 l16 = v241;
        u64 l17 = 0x0;
        for (;;) {
            u64 t197 = (u64)(v241 + l17);
            f32 v243 = At<f32>((void*)l16, 0x18);
            f32 v244 = At<f32>((void*)t197, 0x34);
            u64 t198 = (u64)(t197 + 0x1Cull);
            u64 t199 = (u64)((v243 < v244) ? t198 : l16);
            if (t196 != (u64)((u64)l17 + 0x1C)) {
                u64 nl16 = t199;
                u64 nl17 = (u64)((u64)l17 + 0x1C);
                l16 = nl16;
                l17 = nl17;
                continue;
            } else {
                m491 = v243;
                m495 = t199;
                break;
            }
        }
        u64 t200 = (u64)((u64)(s64)(s32)(u32)v242 * (u64)(s64)(s32)0x1Cu);
        u64 t201 = (u64)(t200 - 0x1Cull);
        u64 m499;
        f32 m496;
        f32 m497;
        f32 l18 = m491;
        u64 l19 = t201;
        u64 l20 = (u64)((u64)v241 + 0x1C);
        u64 l21 = v241;
        for (;;) {
            f32 v245 = At<f32>((void*)l20, 0x18);
            f32 v246 = At<f32>((void*)l21, 0x18);
            u64 t202 = (u64)((v245 < v246) ? l20 : l21);
            u64 t203 = (u64)(l19 - 0x1Cull);
            if (l19 != 0x1Cull) {
                f32 nl18 = v245;
                u64 nl19 = t203;
                u64 nl20 = (u64)((u64)l20 + 0x1C);
                u64 nl21 = t202;
                l18 = nl18;
                l19 = nl19;
                l20 = nl20;
                l21 = nl21;
                continue;
            } else {
                m499 = t202;
                m496 = v245;
                m497 = v246;
                break;
            }
        }
        m507 = m499;
        m500 = m496;
        m501 = m497;
        m505 = m495;
    }
    f32 m508;
    f32 m509;
    v4f m510;
    if (m507 == t194) {
        At<u32>(self, 0x228) = 0x0;  // warm 18
        m508 = m500;  // warm 18
        m509 = m501;  // warm 18
        m510 = m468;  // warm 18
    } else {
        f32 v247 = At<f32>((void*)m507, 0x18);
        f32 v248 = At<f32>(self, 0x228);
        f32 t204 = __builtin_fabsf(v247 - v248);
        f32 v249 = At<f32>(G_71013BEEAC, 0);
        if (!(t204 < v249)) {
            At<f32>(self, 0x228) = v247;
        }
        m508 = v247;
        m509 = t204;
        m510 = vsetq_lane_f32(v249, vdupq_n_f32(0), 0);
    }
    Floats4f r27 = ((Floats4f (*)(void*, u64))Fn_7100587A74)(self, m477);
    f32 m512;
    f32 m516;
    f32 m513;
    f32 m517;
    f32 m514;
    f32 m518;
    if (m505 == t194) {
        m512 = r27.f0;
        m513 = r27.f1;
        m514 = r27.f2;
        goto tail30;
    }
    {
        f32 v250 = At<f32>((void*)m505, 0x18);
        f32 t205 = r27.f0 + v250;
        f32 v251 = At<f32>(self, 0x228);
        f32 v252 = At<f32>(G_71013BEEAC, 0);
        f32 t206 = t205 - v251;
        f32 v253 = self->mUnk224;
        f32 t207 = __builtin_fabsf(t206 - v253);
        if (!(t207 < v252)) {
            m512 = t206;
            m513 = t207;
            m514 = v252;
            goto tail30;
        }
        m516 = t206;
        m517 = t207;
        m518 = v252;
        goto tail31;
    }
    tail30:;
    {
        self->mUnk224 = m512;
        m516 = m512;
        m517 = m513;
        m518 = m514;
    }
    tail31:;
    u32 t208 = (u32)(((u32)v242 != 0x0u) ? 1 : 0);
    Fn_Free(v241, 0x0, m516, m517, m518, r27.f3);
    return t208;
}
