// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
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

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE758 __asm__("g_71013BE758");
extern const f32 G_71013BECC4 __asm__("g_71013BECC4");
extern const f32 G_71013BECC8 __asm__("g_71013BECC8");
extern const f32 G_71013BED94 __asm__("g_71013BED94");
extern const f32 G_71013BEE48 __asm__("g_71013BEE48");
extern u8 G_71018C70F0[] __asm__("g_71018C70F0");
u64 Fn_710068F7F4(void*, u64) __asm__("Fn_710068F7F4");
u64 _Z8GetMarksPK11EntityTablePK10EntityInfo(void*, u64) __asm__("_Z8GetMarksPK11EntityTablePK10EntityInfo");
void Fn_71006B9288(u64, void*, void*, void*, void*) __asm__("Fn_71006B9288");
u64 Fn_7100FFE99C(u64) __asm__("Fn_7100FFE99C");
void Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");
u64 Fn_WithinAngle2D(void*, void*, void*) __asm__("_Z13WithinAngle2DRK4Dir2S1_RKf");

struct ObjF30264 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x10];
    u32 mUnk30;  // 0x30
    u8 mPad34[0xC8];
    u32 mUnkFC;  // 0xFC
};

u64 Fn_7100F30264(ObjF30264* self, u8* a1) __asm__("Fn_7100F30264");

// 0x7100F30264
u64 Fn_7100F30264(ObjF30264* self, u8* a1) {
    alignas(8) u8 loc8[0x40];
    alignas(8) u8 loc48[0x8];
    alignas(8) u8 loc50[0x8];
    alignas(4) u8 loc58[0x4];
    alignas(4) u8 loc5C[0xC];
    alignas(8) u8 loc68[0x318];
    u64 v0 = self->mUnk18;
    u32 v1 = (u32)At<u8>((void*)v0, 0x7E);
    u64 m184;
    if (v1 == 0) {
        u64 v2 = self->mUnk08;
        u32 v3 = self->mUnkFC;
        u64 v4 = At<u64>((void*)v2, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x8);
        new ((loc68 + 0x240)) Result(Fn_NodeMatrixA7714(v5, (u64)v3));
        u64 v6 = self->mUnk10;
        u64 v7 = self->mUnk18;
        f32 v8 = At<f32>(loc68, 0x24C);
        f32 v9 = At<f32>(loc68, 0x25C);
        f32 v10 = At<f32>(loc68, 0x26C);
        At<u32>(loc68, 0x0) = 0x0;
        At<u8>(loc68, 0x4) = 0x0;
        u64 v11 = At<u64>((void*)v6, 0x38);
        f32 v12 = At<f32>((void*)v7, 0x5C);
        f32 v13 = At<f32>((void*)v7, 0x60);
        f32 t0 = v10 - v13;
        f32 v14 = At<f32>((void*)v11, 0x8);
        f32 v15 = At<f32>((void*)v11, 0x18);
        f32 v16 = At<f32>((void*)v7, 0x34);
        f32 v17 = At<f32>((void*)v7, 0x38);
        f32 t1 = v8 + v13;
        f32 t2 = v9 + v13;
        At<u32>(loc68, 0x8) = 0x0;
        At<f32>(loc8, 0x30) = v15;
        At<f32>(loc8, 0x34) = v14;
        f32 v18 = At<f32>((void*)v11, 0x28);
        f32 t3 = v9 - v13;
        f32 v19 = At<f32>((void*)v7, 0x30);
        At<u64>(loc68, 0x210) = 0x0;
        u64 t4 = (u64)(a1) + 0x6F0268ull;
        u64 v20 = At<u64>((void*)t4, 0x0);
        At<u64>(loc68, 0x218) = 0x0;
        At<f32>(loc68, 0x230) = t0;
        At<f32>(loc68, 0x234) = t1;
        At<void*>(loc68, 0x220) = (loc68 + 0xC);
        u64 v21 = At<u64>((void*)v20, 0x7B0);
        At<f32>(loc8, 0x38) = v18;
        f32 t5 = v8 - v13;
        At<f32>(loc68, 0x228) = t5;
        At<f32>(loc68, 0x22C) = t3;
        f32 t6 = v10 + v13;
        At<f32>(loc68, 0x238) = t2;
        At<f32>(loc68, 0x23C) = t6;
        Fn_71006B9288(v21, a1, G_71018C70F0, (loc68 + 0x228), (loc68 + 0x0));
        u64 v22 = (u64)(s32)At<u32>(loc68, 0x0);
        u64 m177;
        if ((u32)v22 == 0) {
            m177 = 0x0;
        } else {
            f32 t7 = v13 - v12;
            v4f t8 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 v23 = G_71013BED94;
            u64 v24 = At<u64>(loc68, 0x220);
            u64 t9 = (u64)(v24 + (v22 << 2));
            v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), t8, 0);
            f32 v25 = G_71013BE478;
            f32 t11 = v17 * v23;
            f32 t12 = v19 * v23;
            f32 t13 = v16 * v23;
            f32 t14 = t11 * v25;
            f32 t15 = t12 * v25;
            f32 t16 = t13 * v25;
            At<f32>(loc8, 0x4) = t16;
            v4f t17 = vcombine_f32(vget_low_f32(vrecpeq_f32(t10)), vdup_n_f32(0));
            At<f32>(loc8, 0x2C) = t15;
            At<u64>(loc8, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t17), 0);
            At<u64>(loc8, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t17), 1);
            f32 v26 = G_71013BECC8;
            At<f32>(loc8, 0x14) = v26;
            f32 v27 = G_71013BE758;
            At<f32>(loc8, 0x10) = v27;
            f32 v28 = G_71013BEE48;
            At<f32>(loc8, 0xC) = v28;
            f32 v29 = G_71013BECC4;
            At<f32>(loc8, 0x8) = v29;
            u64 m165;
            f32 l0 = v29;
            f32 l1 = -1.0f;
            f32 l2 = t14;
            f32 l3 = v12;
            u64 l4 = 0x0;
            u64 l5 = 0x0;
            u64 l6 = v24;
            for (;;) {
                u32 v30 = At<u32>((void*)l6, 0x0);
                u64 m6;
                u64 m3;
                EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v30);
                if (!ent0) {
                    m3 = 0x0;
                } else {
                    u64 m1;
                    u64 m0;
                    u64 v31 = (u64)ent0;
                    m0 = v31;
                    m1 = m0;
                    m3 = m1;
                }
                m6 = m3;
                u64 r2 = Fn_7100FFE99C(m6);
                f32 m149;
                f32 m150;
                u64 m155;
                u64 m156;
                if (r2 == 0) {
                    m149 = l1;
                    m150 = l3;
                    m155 = l4;
                    m156 = l5;
                } else {
                    u64 v34 = At<u64>((void*)r2, 0x20);
                    u64 v35 = (u64)(s32)self->mUnk30;
                    f32 m139;
                    f32 m140;
                    u64 m145;
                    u64 m146;
                    if ((u32)v35 == 0) {
                        u64 t22 = (u64)((u64)(u64)((u8*)self + 0x34) + (v35 << 3));
                        f32 m119;
                        f32 m120;
                        u64 m125;
                        u64 m126;
                        if ((u64)(u64)((u8*)self + 0x34) == t22) {
                            u64 v36 = At<u64>((void*)r2, 0x30);
                            u32 v37 = At<u32>((void*)v36, 0xC);
                            f32 m109;
                            f32 m110;
                            u64 m115;
                            u64 m116;
                            if ((s32)v37 < (s32)(u32)l5) {
                                m109 = l1;
                                m110 = l3;
                                m115 = l4;
                                m116 = l5;
                            } else {
                                u64 v38 = At<u64>((void*)v34, 0x38);
                                f32 v39 = At<f32>((void*)v38, 0x44);
                                f32 v40 = At<f32>((void*)v38, 0x3C);
                                f32 v41 = At<f32>((void*)v38, 0x40);
                                f32 t23 = v41 - v9;
                                f32 t24 = v40 - v8;
                                At<f32>(loc5C, 0x0) = t24;
                                At<f32>(loc5C, 0x4) = t23;
                                f32 t25 = v39 - v10;
                                At<f32>(loc5C, 0x8) = t25;
                                f32 r3 = Fn_Vec3Length((loc5C + 0x0));
                                u64 v42 = At<u64>((void*)r2, 0x30);
                                u64 v43 = self->mUnk10;
                                u32 v44 = At<u32>((void*)v42, 0x8);
                                At<u32>(loc58, 0x0) = v44;
                                u64 r4 = _Z8GetMarksPK11EntityTablePK10EntityInfo((u8*)a1 + 0x38, v43);
                                u64 r5 = Fn_710068F7F4((loc58 + 0x0), r4);
                                f32 m98;
                                f32 m99;
                                u64 m105;
                                u64 m106;
                                if ((((u32)r5 >> 0) & 1) == 0) {
                                    m98 = l1;
                                    m99 = l3;
                                    m105 = l4;
                                    m106 = l5;
                                } else {
                                    f32 v45 = At<f32>(loc8, 0x34);
                                    f32 v46 = At<f32>(loc8, 0x38);
                                    At<f32>(loc8, 0x3C) = l2;
                                    At<f32>(loc50, 0x0) = v45;
                                    At<f32>(loc50, 0x4) = v46;
                                    f32 v47 = At<f32>(loc5C, 0x0);
                                    f32 v48 = At<f32>(loc5C, 0x8);
                                    At<f32>(loc48, 0x0) = v47;
                                    At<f32>(loc48, 0x4) = v48;
                                    u64 r6 = Fn_WithinAngle2D((loc50 + 0x0), (loc48 + 0x0), (loc8 + 0x3C));
                                    f32 m87;
                                    f32 m88;
                                    u64 m94;
                                    u64 m95;
                                    if ((((u32)r6 >> 0) & 1) == 0) {
                                        m87 = l1;
                                        m88 = l3;
                                        m94 = l4;
                                        m95 = l5;
                                    } else {
                                        f32 v49 = At<f32>(loc5C, 0x4);
                                        f32 m76;
                                        f32 m77;
                                        u64 m83;
                                        u64 m84;
                                        if (!(v49 > 0.0f)) {
                                            f32 m43;
                                            f32 m44;
                                            u64 m50;
                                            u64 m51;
                                            if (!(v49 < 0.0f)) {
                                                u64 v50 = At<u64>((void*)r2, 0x30);
                                                f32 v51 = At<f32>((void*)v50, 0x10);
                                                f32 m10;
                                                f32 m11;
                                                u64 m17;
                                                u64 m18;
                                                if (!(r3 <= v51)) {
                                                    m10 = l1;
                                                    m11 = l3;
                                                    m17 = l4;
                                                    m18 = l5;
                                                } else {
                                                    f32 t26 = r3 - l3;
                                                    u64 v52 = At<u64>(loc8, 0x18);
                                                    u64 v53 = At<u64>(loc8, 0x20);
                                                    At<f32>(loc8, 0x0) = l3;
                                                    f32 t27 = __builtin_elementwise_fma(-(t26), __builtin_bit_cast(f32, (u32)v52), 1.0f);
                                                    f32 t28 = 0.0f - t27;
                                                    f32 t29 = (t28 >= 0.0f) ? 0.0f : t27;
                                                    f32 t30 = t29 + -1.0f;
                                                    f32 t31 = (t30 >= 0.0f) ? 1.0f : t29;
                                                    f32 r7 = Fn_Vec3Length((u8*)r2 + 0xD8);
                                                    f32 v54 = At<f32>(loc8, 0x14);
                                                    f32 t32 = r7 + v54;
                                                    f32 v55 = At<f32>(loc8, 0xC);
                                                    f32 v56 = At<f32>(loc8, 0x10);
                                                    f32 t33 = t32 * v56;
                                                    f32 t34 = 0.0f - t33;
                                                    f32 t35 = (t34 >= 0.0f) ? 0.0f : t33;
                                                    f32 v57 = At<f32>(loc8, 0x0);
                                                    f32 t36 = t35 + -1.0f;
                                                    f32 t37 = t35 * v55;
                                                    f32 v58 = At<f32>(loc8, 0x8);
                                                    f32 t38 = (t36 >= 0.0f) ? v55 : t37;
                                                    f32 t39 = __builtin_elementwise_fma(t31, v58, t38);
                                                    f32 t40 = (t39 > l1) ? t39 : l1;
                                                    u32 t41 = (u32)((t39 > l1) ? v37 : (u32)l5);
                                                    u64 t42 = (u64)((t39 > l1) ? r2 : l4);
                                                    m10 = t40;
                                                    m11 = v57;
                                                    m17 = t42;
                                                    m18 = (u64)t41;
                                                }
                                                m43 = m10;
                                                m44 = m11;
                                                m50 = m17;
                                                m51 = m18;
                                            } else {
                                                f32 v59 = At<f32>(loc8, 0x30);
                                                f32 v60 = At<f32>(loc8, 0x38);
                                                At<f32>(loc50, 0x0) = v59;
                                                At<f32>(loc50, 0x4) = v60;
                                                f32 v61 = At<f32>(loc5C, 0x8);
                                                At<f32>(loc48, 0x0) = v49;
                                                At<f32>(loc48, 0x4) = v61;
                                                f32 v62 = At<f32>(loc8, 0x4);
                                                At<f32>(loc8, 0x3C) = v62;
                                                u64 r8 = Fn_WithinAngle2D((loc50 + 0x0), (loc48 + 0x0), (loc8 + 0x3C));
                                                f32 m32;
                                                f32 m33;
                                                u64 m39;
                                                u64 m40;
                                                if ((((u32)r8 >> 0) & 1) != 0) {
                                                    m32 = l1;
                                                    m33 = l3;
                                                    m39 = l4;
                                                    m40 = l5;
                                                } else {
                                                    u64 v63 = At<u64>((void*)r2, 0x30);
                                                    f32 v64 = At<f32>((void*)v63, 0x10);
                                                    f32 m21;
                                                    f32 m22;
                                                    u64 m28;
                                                    u64 m29;
                                                    if (!(r3 <= v64)) {
                                                        m21 = l1;
                                                        m22 = l3;
                                                        m28 = l4;
                                                        m29 = l5;
                                                    } else {
                                                        f32 t43 = r3 - l3;
                                                        u64 v65 = At<u64>(loc8, 0x18);
                                                        u64 v66 = At<u64>(loc8, 0x20);
                                                        At<f32>(loc8, 0x0) = l3;
                                                        f32 t44 = __builtin_elementwise_fma(-(t43), __builtin_bit_cast(f32, (u32)v65), 1.0f);
                                                        f32 t45 = 0.0f - t44;
                                                        f32 t46 = (t45 >= 0.0f) ? 0.0f : t44;
                                                        f32 t47 = t46 + -1.0f;
                                                        f32 t48 = (t47 >= 0.0f) ? 1.0f : t46;
                                                        f32 r9 = Fn_Vec3Length((u8*)r2 + 0xD8);
                                                        f32 v67 = At<f32>(loc8, 0x14);
                                                        f32 t49 = r9 + v67;
                                                        f32 v68 = At<f32>(loc8, 0xC);
                                                        f32 v69 = At<f32>(loc8, 0x10);
                                                        f32 t50 = t49 * v69;
                                                        f32 t51 = 0.0f - t50;
                                                        f32 t52 = (t51 >= 0.0f) ? 0.0f : t50;
                                                        f32 v70 = At<f32>(loc8, 0x0);
                                                        f32 t53 = t52 + -1.0f;
                                                        f32 t54 = t52 * v68;
                                                        f32 v71 = At<f32>(loc8, 0x8);
                                                        f32 t55 = (t53 >= 0.0f) ? v68 : t54;
                                                        f32 t56 = __builtin_elementwise_fma(t48, v71, t55);
                                                        f32 t57 = (t56 > l1) ? t56 : l1;
                                                        u32 t58 = (u32)((t56 > l1) ? v37 : (u32)l5);
                                                        u64 t59 = (u64)((t56 > l1) ? r2 : l4);
                                                        m21 = t57;
                                                        m22 = v70;
                                                        m28 = t59;
                                                        m29 = (u64)t58;
                                                    }
                                                    m32 = m21;
                                                    m33 = m22;
                                                    m39 = m28;
                                                    m40 = m29;
                                                }
                                                m43 = m32;
                                                m44 = m33;
                                                m50 = m39;
                                                m51 = m40;
                                            }
                                            m76 = m43;
                                            m77 = m44;
                                            m83 = m50;
                                            m84 = m51;
                                        } else {
                                            f32 v72 = At<f32>(loc8, 0x30);
                                            f32 v73 = At<f32>(loc8, 0x38);
                                            At<f32>(loc50, 0x0) = v72;
                                            At<f32>(loc50, 0x4) = v73;
                                            f32 v74 = At<f32>(loc5C, 0x8);
                                            At<f32>(loc48, 0x0) = v49;
                                            At<f32>(loc48, 0x4) = v74;
                                            f32 v75 = At<f32>(loc8, 0x2C);
                                            At<f32>(loc8, 0x3C) = v75;
                                            u64 r10 = Fn_WithinAngle2D((loc50 + 0x0), (loc48 + 0x0), (loc8 + 0x3C));
                                            f32 m65;
                                            f32 m66;
                                            u64 m72;
                                            u64 m73;
                                            if ((((u32)r10 >> 0) & 1) == 0) {
                                                m65 = l1;
                                                m66 = l3;
                                                m72 = l4;
                                                m73 = l5;
                                            } else {
                                                u64 v76 = At<u64>((void*)r2, 0x30);
                                                f32 v77 = At<f32>((void*)v76, 0x10);
                                                f32 m54;
                                                f32 m55;
                                                u64 m61;
                                                u64 m62;
                                                if (!(r3 <= v77)) {
                                                    m54 = l1;
                                                    m55 = l3;
                                                    m61 = l4;
                                                    m62 = l5;
                                                } else {
                                                    f32 t60 = r3 - l3;
                                                    u64 v78 = At<u64>(loc8, 0x18);
                                                    u64 v79 = At<u64>(loc8, 0x20);
                                                    At<f32>(loc8, 0x0) = l3;
                                                    f32 t61 = __builtin_elementwise_fma(-(t60), __builtin_bit_cast(f32, (u32)v78), 1.0f);
                                                    f32 t62 = 0.0f - t61;
                                                    f32 t63 = (t62 >= 0.0f) ? 0.0f : t61;
                                                    f32 t64 = t63 + -1.0f;
                                                    f32 t65 = (t64 >= 0.0f) ? 1.0f : t63;
                                                    f32 r11 = Fn_Vec3Length((u8*)r2 + 0xD8);
                                                    f32 v80 = At<f32>(loc8, 0x14);
                                                    f32 t66 = r11 + v80;
                                                    f32 v81 = At<f32>(loc8, 0xC);
                                                    f32 v82 = At<f32>(loc8, 0x10);
                                                    f32 t67 = t66 * v82;
                                                    f32 t68 = 0.0f - t67;
                                                    f32 t69 = (t68 >= 0.0f) ? 0.0f : t67;
                                                    f32 v83 = At<f32>(loc8, 0x0);
                                                    f32 t70 = t69 + -1.0f;
                                                    f32 t71 = t69 * v81;
                                                    f32 v84 = At<f32>(loc8, 0x8);
                                                    f32 t72 = (t70 >= 0.0f) ? v81 : t71;
                                                    f32 t73 = __builtin_elementwise_fma(t65, v84, t72);
                                                    f32 t74 = (t73 > l1) ? t73 : l1;
                                                    u32 t75 = (u32)((t73 > l1) ? v37 : (u32)l5);
                                                    u64 t76 = (u64)((t73 > l1) ? r2 : l4);
                                                    m54 = t74;
                                                    m55 = v83;
                                                    m61 = t76;
                                                    m62 = (u64)t75;
                                                }
                                                m65 = m54;
                                                m66 = m55;
                                                m72 = m61;
                                                m73 = m62;
                                            }
                                            m76 = m65;
                                            m77 = m66;
                                            m83 = m72;
                                            m84 = m73;
                                        }
                                        m87 = m76;
                                        m88 = m77;
                                        m94 = m83;
                                        m95 = m84;
                                    }
                                    m98 = m87;
                                    m99 = m88;
                                    m105 = m94;
                                    m106 = m95;
                                }
                                m109 = m98;
                                m110 = m99;
                                m115 = m105;
                                m116 = m106;
                            }
                            m119 = m109;
                            m120 = m110;
                            m125 = m115;
                            m126 = m116;
                        } else {
                            m119 = l1;
                            m120 = l3;
                            m125 = l4;
                            m126 = l5;
                        }
                        m139 = m119;
                        m140 = m120;
                        m145 = m125;
                        m146 = m126;
                    } else {
                        u32 v85 = At<u32>((void*)r2, 0x18);
                        u64 t77 = (u64)(v35 << 3);
                        f32 m129;
                        f32 m130;
                        u64 m135;
                        u64 m136;
                        u64 l7 = (u64)(u64)(u8*)self + 0x34;
                        u64 l8 = t77;
                        for (;;) {
                            u32 v86 = At<u32>((void*)l7, 0x0);
                            if (v86 == v85) {
                                u64 t78 = (u64)((u64)(u64)((u8*)self + 0x34) + (v35 << 3));
                                if (l7 == t78) {
                                    u64 v87 = At<u64>((void*)r2, 0x30);
                                    u32 v88 = At<u32>((void*)v87, 0xC);
                                    if ((s32)v88 < (s32)(u32)l5) {
                                        m129 = l1;
                                        m130 = l3;
                                        m135 = l4;
                                        m136 = l5;
                                        break;
                                    } else {
                                        u64 v89 = At<u64>((void*)v34, 0x38);
                                        f32 v90 = At<f32>((void*)v89, 0x44);
                                        f32 v91 = At<f32>((void*)v89, 0x3C);
                                        f32 v92 = At<f32>((void*)v89, 0x40);
                                        f32 t79 = v92 - v9;
                                        f32 t80 = v91 - v8;
                                        At<f32>(loc5C, 0x0) = t80;
                                        At<f32>(loc5C, 0x4) = t79;
                                        f32 t81 = v90 - v10;
                                        At<f32>(loc5C, 0x8) = t81;
                                        f32 r12 = Fn_Vec3Length((loc5C + 0x0));
                                        u64 v93 = At<u64>((void*)r2, 0x30);
                                        u64 v94 = self->mUnk10;
                                        u32 v95 = At<u32>((void*)v93, 0x8);
                                        At<u32>(loc58, 0x0) = v95;
                                        u64 r13 = _Z8GetMarksPK11EntityTablePK10EntityInfo((u8*)a1 + 0x38, v94);
                                        u64 r14 = Fn_710068F7F4((loc58 + 0x0), r13);
                                        if ((((u32)r14 >> 0) & 1) == 0) {
                                            m129 = l1;
                                            m130 = l3;
                                            m135 = l4;
                                            m136 = l5;
                                            break;
                                        } else {
                                            f32 v96 = At<f32>(loc8, 0x34);
                                            f32 v97 = At<f32>(loc8, 0x38);
                                            At<f32>(loc8, 0x3C) = l2;
                                            At<f32>(loc50, 0x0) = v96;
                                            At<f32>(loc50, 0x4) = v97;
                                            f32 v98 = At<f32>(loc5C, 0x0);
                                            f32 v99 = At<f32>(loc5C, 0x8);
                                            At<f32>(loc48, 0x0) = v98;
                                            At<f32>(loc48, 0x4) = v99;
                                            u64 r15 = Fn_WithinAngle2D((loc50 + 0x0), (loc48 + 0x0), (loc8 + 0x3C));
                                            if ((((u32)r15 >> 0) & 1) == 0) {
                                                m129 = l1;
                                                m130 = l3;
                                                m135 = l4;
                                                m136 = l5;
                                                break;
                                            } else {
                                                f32 v100 = At<f32>(loc5C, 0x4);
                                                if (!(v100 > 0.0f)) {
                                                    if (!(v100 < 0.0f)) {
                                                        u64 v101 = At<u64>((void*)r2, 0x30);
                                                        f32 v102 = At<f32>((void*)v101, 0x10);
                                                        if (!(r12 <= v102)) {
                                                            m129 = l1;
                                                            m130 = l3;
                                                            m135 = l4;
                                                            m136 = l5;
                                                            break;
                                                        } else {
                                                            f32 t82 = r12 - l3;
                                                            u64 v103 = At<u64>(loc8, 0x18);
                                                            u64 v104 = At<u64>(loc8, 0x20);
                                                            At<f32>(loc8, 0x0) = l3;
                                                            f32 t83 = __builtin_elementwise_fma(-(t82), __builtin_bit_cast(f32, (u32)v103), 1.0f);
                                                            f32 t84 = 0.0f - t83;
                                                            f32 t85 = (t84 >= 0.0f) ? 0.0f : t83;
                                                            f32 t86 = t85 + -1.0f;
                                                            f32 t87 = (t86 >= 0.0f) ? 1.0f : t85;
                                                            f32 r16 = Fn_Vec3Length((u8*)r2 + 0xD8);
                                                            f32 v105 = At<f32>(loc8, 0x14);
                                                            f32 t88 = r16 + v105;
                                                            f32 v106 = At<f32>(loc8, 0xC);
                                                            f32 v107 = At<f32>(loc8, 0x10);
                                                            f32 t89 = t88 * v107;
                                                            f32 t90 = 0.0f - t89;
                                                            f32 t91 = (t90 >= 0.0f) ? 0.0f : t89;
                                                            f32 v108 = At<f32>(loc8, 0x0);
                                                            f32 t92 = t91 + -1.0f;
                                                            f32 t93 = t91 * v106;
                                                            f32 v109 = At<f32>(loc8, 0x8);
                                                            f32 t94 = (t92 >= 0.0f) ? v106 : t93;
                                                            f32 t95 = __builtin_elementwise_fma(t87, v109, t94);
                                                            f32 t96 = (t95 > l1) ? t95 : l1;
                                                            u32 t97 = (u32)((t95 > l1) ? v88 : (u32)l5);
                                                            u64 t98 = (u64)((t95 > l1) ? r2 : l4);
                                                            m129 = t96;
                                                            m130 = v108;
                                                            m135 = t98;
                                                            m136 = (u64)t97;
                                                            break;
                                                        }
                                                    } else {
                                                        f32 v110 = At<f32>(loc8, 0x30);
                                                        f32 v111 = At<f32>(loc8, 0x38);
                                                        At<f32>(loc50, 0x0) = v110;
                                                        At<f32>(loc50, 0x4) = v111;
                                                        f32 v112 = At<f32>(loc5C, 0x8);
                                                        At<f32>(loc48, 0x0) = v100;
                                                        At<f32>(loc48, 0x4) = v112;
                                                        f32 v113 = At<f32>(loc8, 0x4);
                                                        At<f32>(loc8, 0x3C) = v113;
                                                        u64 r17 = Fn_WithinAngle2D((loc50 + 0x0), (loc48 + 0x0), (loc8 + 0x3C));
                                                        if ((((u32)r17 >> 0) & 1) != 0) {
                                                            m129 = l1;
                                                            m130 = l3;
                                                            m135 = l4;
                                                            m136 = l5;
                                                            break;
                                                        } else {
                                                            u64 v114 = At<u64>((void*)r2, 0x30);
                                                            f32 v115 = At<f32>((void*)v114, 0x10);
                                                            if (!(r12 <= v115)) {
                                                                m129 = l1;
                                                                m130 = l3;
                                                                m135 = l4;
                                                                m136 = l5;
                                                                break;
                                                            } else {
                                                                f32 t99 = r12 - l3;
                                                                u64 v116 = At<u64>(loc8, 0x18);
                                                                u64 v117 = At<u64>(loc8, 0x20);
                                                                At<f32>(loc8, 0x0) = l3;
                                                                f32 t100 = __builtin_elementwise_fma(-(t99), __builtin_bit_cast(f32, (u32)v116), 1.0f);
                                                                f32 t101 = 0.0f - t100;
                                                                f32 t102 = (t101 >= 0.0f) ? 0.0f : t100;
                                                                f32 t103 = t102 + -1.0f;
                                                                f32 t104 = (t103 >= 0.0f) ? 1.0f : t102;
                                                                f32 r18 = Fn_Vec3Length((u8*)r2 + 0xD8);
                                                                f32 v118 = At<f32>(loc8, 0x14);
                                                                f32 t105 = r18 + v118;
                                                                f32 v119 = At<f32>(loc8, 0xC);
                                                                f32 v120 = At<f32>(loc8, 0x10);
                                                                f32 t106 = t105 * v120;
                                                                f32 t107 = 0.0f - t106;
                                                                f32 t108 = (t107 >= 0.0f) ? 0.0f : t106;
                                                                f32 v121 = At<f32>(loc8, 0x0);
                                                                f32 t109 = t108 + -1.0f;
                                                                f32 t110 = t108 * v119;
                                                                f32 v122 = At<f32>(loc8, 0x8);
                                                                f32 t111 = (t109 >= 0.0f) ? v119 : t110;
                                                                f32 t112 = __builtin_elementwise_fma(t104, v122, t111);
                                                                f32 t113 = (t112 > l1) ? t112 : l1;
                                                                u32 t114 = (u32)((t112 > l1) ? v88 : (u32)l5);
                                                                u64 t115 = (u64)((t112 > l1) ? r2 : l4);
                                                                m129 = t113;
                                                                m130 = v121;
                                                                m135 = t115;
                                                                m136 = (u64)t114;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    f32 v123 = At<f32>(loc8, 0x30);
                                                    f32 v124 = At<f32>(loc8, 0x38);
                                                    At<f32>(loc50, 0x0) = v123;
                                                    At<f32>(loc50, 0x4) = v124;
                                                    f32 v125 = At<f32>(loc5C, 0x8);
                                                    At<f32>(loc48, 0x0) = v100;
                                                    At<f32>(loc48, 0x4) = v125;
                                                    f32 v126 = At<f32>(loc8, 0x2C);
                                                    At<f32>(loc8, 0x3C) = v126;
                                                    u64 r19 = Fn_WithinAngle2D((loc50 + 0x0), (loc48 + 0x0), (loc8 + 0x3C));
                                                    if ((((u32)r19 >> 0) & 1) == 0) {
                                                        m129 = l1;
                                                        m130 = l3;
                                                        m135 = l4;
                                                        m136 = l5;
                                                        break;
                                                    } else {
                                                        u64 v127 = At<u64>((void*)r2, 0x30);
                                                        f32 v128 = At<f32>((void*)v127, 0x10);
                                                        if (!(r12 <= v128)) {
                                                            m129 = l1;
                                                            m130 = l3;
                                                            m135 = l4;
                                                            m136 = l5;
                                                            break;
                                                        } else {
                                                            f32 t116 = r12 - l3;
                                                            u64 v129 = At<u64>(loc8, 0x18);
                                                            u64 v130 = At<u64>(loc8, 0x20);
                                                            At<f32>(loc8, 0x0) = l3;
                                                            f32 t117 = __builtin_elementwise_fma(-(t116), __builtin_bit_cast(f32, (u32)v129), 1.0f);
                                                            f32 t118 = 0.0f - t117;
                                                            f32 t119 = (t118 >= 0.0f) ? 0.0f : t117;
                                                            f32 t120 = t119 + -1.0f;
                                                            f32 t121 = (t120 >= 0.0f) ? 1.0f : t119;
                                                            f32 r20 = Fn_Vec3Length((u8*)r2 + 0xD8);
                                                            f32 v131 = At<f32>(loc8, 0x14);
                                                            f32 t122 = r20 + v131;
                                                            f32 v132 = At<f32>(loc8, 0xC);
                                                            f32 v133 = At<f32>(loc8, 0x10);
                                                            f32 t123 = t122 * v133;
                                                            f32 t124 = 0.0f - t123;
                                                            f32 t125 = (t124 >= 0.0f) ? 0.0f : t123;
                                                            f32 v134 = At<f32>(loc8, 0x0);
                                                            f32 t126 = t125 + -1.0f;
                                                            f32 t127 = t125 * v132;
                                                            f32 v135 = At<f32>(loc8, 0x8);
                                                            f32 t128 = (t126 >= 0.0f) ? v132 : t127;
                                                            f32 t129 = __builtin_elementwise_fma(t121, v135, t128);
                                                            f32 t130 = (t129 > l1) ? t129 : l1;
                                                            u32 t131 = (u32)((t129 > l1) ? v88 : (u32)l5);
                                                            u64 t132 = (u64)((t129 > l1) ? r2 : l4);
                                                            m129 = t130;
                                                            m130 = v134;
                                                            m135 = t132;
                                                            m136 = (u64)t131;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    m129 = l1;
                                    m130 = l3;
                                    m135 = l4;
                                    m136 = l5;
                                    break;
                                }
                            } else {
                                u64 t133 = (u64)(l8 - 0x8ull);
                                if (l8 != 0x8ull) {
                                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x8;
                                    u64 nl8 = t133;
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                } else {
                                    u64 v136 = At<u64>((void*)r2, 0x30);
                                    u32 v137 = At<u32>((void*)v136, 0xC);
                                    if ((s32)v137 < (s32)(u32)l5) {
                                        m129 = l1;
                                        m130 = l3;
                                        m135 = l4;
                                        m136 = l5;
                                        break;
                                    } else {
                                        u64 v138 = At<u64>((void*)v34, 0x38);
                                        f32 v139 = At<f32>((void*)v138, 0x44);
                                        f32 v140 = At<f32>((void*)v138, 0x3C);
                                        f32 v141 = At<f32>((void*)v138, 0x40);
                                        f32 t134 = v141 - v9;
                                        f32 t135 = v140 - v8;
                                        At<f32>(loc5C, 0x0) = t135;
                                        At<f32>(loc5C, 0x4) = t134;
                                        f32 t136 = v139 - v10;
                                        At<f32>(loc5C, 0x8) = t136;
                                        f32 r21 = Fn_Vec3Length((loc5C + 0x0));
                                        u64 v142 = At<u64>((void*)r2, 0x30);
                                        u64 v143 = self->mUnk10;
                                        u32 v144 = At<u32>((void*)v142, 0x8);
                                        At<u32>(loc58, 0x0) = v144;
                                        u64 r22 = _Z8GetMarksPK11EntityTablePK10EntityInfo((u8*)a1 + 0x38, v143);
                                        u64 r23 = Fn_710068F7F4((loc58 + 0x0), r22);
                                        if ((((u32)r23 >> 0) & 1) == 0) {
                                            m129 = l1;
                                            m130 = l3;
                                            m135 = l4;
                                            m136 = l5;
                                            break;
                                        } else {
                                            f32 v145 = At<f32>(loc8, 0x34);
                                            f32 v146 = At<f32>(loc8, 0x38);
                                            At<f32>(loc8, 0x3C) = l2;
                                            At<f32>(loc50, 0x0) = v145;
                                            At<f32>(loc50, 0x4) = v146;
                                            f32 v147 = At<f32>(loc5C, 0x0);
                                            f32 v148 = At<f32>(loc5C, 0x8);
                                            At<f32>(loc48, 0x0) = v147;
                                            At<f32>(loc48, 0x4) = v148;
                                            u64 r24 = Fn_WithinAngle2D((loc50 + 0x0), (loc48 + 0x0), (loc8 + 0x3C));
                                            if ((((u32)r24 >> 0) & 1) == 0) {
                                                m129 = l1;
                                                m130 = l3;
                                                m135 = l4;
                                                m136 = l5;
                                                break;
                                            } else {
                                                f32 v149 = At<f32>(loc5C, 0x4);
                                                if (!(v149 > 0.0f)) {
                                                    if (!(v149 < 0.0f)) {
                                                        u64 v150 = At<u64>((void*)r2, 0x30);
                                                        f32 v151 = At<f32>((void*)v150, 0x10);
                                                        if (!(r21 <= v151)) {
                                                            m129 = l1;
                                                            m130 = l3;
                                                            m135 = l4;
                                                            m136 = l5;
                                                            break;
                                                        } else {
                                                            f32 t137 = r21 - l3;
                                                            u64 v152 = At<u64>(loc8, 0x18);
                                                            u64 v153 = At<u64>(loc8, 0x20);
                                                            At<f32>(loc8, 0x0) = l3;
                                                            f32 t138 = __builtin_elementwise_fma(-(t137), __builtin_bit_cast(f32, (u32)v152), 1.0f);
                                                            f32 t139 = 0.0f - t138;
                                                            f32 t140 = (t139 >= 0.0f) ? 0.0f : t138;
                                                            f32 t141 = t140 + -1.0f;
                                                            f32 t142 = (t141 >= 0.0f) ? 1.0f : t140;
                                                            f32 r25 = Fn_Vec3Length((u8*)r2 + 0xD8);
                                                            f32 v154 = At<f32>(loc8, 0x14);
                                                            f32 t143 = r25 + v154;
                                                            f32 v155 = At<f32>(loc8, 0xC);
                                                            f32 v156 = At<f32>(loc8, 0x10);
                                                            f32 t144 = t143 * v156;
                                                            f32 t145 = 0.0f - t144;
                                                            f32 t146 = (t145 >= 0.0f) ? 0.0f : t144;
                                                            f32 v157 = At<f32>(loc8, 0x0);
                                                            f32 t147 = t146 + -1.0f;
                                                            f32 t148 = t146 * v155;
                                                            f32 v158 = At<f32>(loc8, 0x8);
                                                            f32 t149 = (t147 >= 0.0f) ? v155 : t148;
                                                            f32 t150 = __builtin_elementwise_fma(t142, v158, t149);
                                                            f32 t151 = (t150 > l1) ? t150 : l1;
                                                            u32 t152 = (u32)((t150 > l1) ? v137 : (u32)l5);
                                                            u64 t153 = (u64)((t150 > l1) ? r2 : l4);
                                                            m129 = t151;
                                                            m130 = v157;
                                                            m135 = t153;
                                                            m136 = (u64)t152;
                                                            break;
                                                        }
                                                    } else {
                                                        f32 v159 = At<f32>(loc8, 0x30);
                                                        f32 v160 = At<f32>(loc8, 0x38);
                                                        At<f32>(loc50, 0x0) = v159;
                                                        At<f32>(loc50, 0x4) = v160;
                                                        f32 v161 = At<f32>(loc5C, 0x8);
                                                        At<f32>(loc48, 0x0) = v149;
                                                        At<f32>(loc48, 0x4) = v161;
                                                        f32 v162 = At<f32>(loc8, 0x4);
                                                        At<f32>(loc8, 0x3C) = v162;
                                                        u64 r26 = Fn_WithinAngle2D((loc50 + 0x0), (loc48 + 0x0), (loc8 + 0x3C));
                                                        if ((((u32)r26 >> 0) & 1) != 0) {
                                                            m129 = l1;
                                                            m130 = l3;
                                                            m135 = l4;
                                                            m136 = l5;
                                                            break;
                                                        } else {
                                                            u64 v163 = At<u64>((void*)r2, 0x30);
                                                            f32 v164 = At<f32>((void*)v163, 0x10);
                                                            if (!(r21 <= v164)) {
                                                                m129 = l1;
                                                                m130 = l3;
                                                                m135 = l4;
                                                                m136 = l5;
                                                                break;
                                                            } else {
                                                                f32 t154 = r21 - l3;
                                                                u64 v165 = At<u64>(loc8, 0x18);
                                                                u64 v166 = At<u64>(loc8, 0x20);
                                                                At<f32>(loc8, 0x0) = l3;
                                                                f32 t155 = __builtin_elementwise_fma(-(t154), __builtin_bit_cast(f32, (u32)v165), 1.0f);
                                                                f32 t156 = 0.0f - t155;
                                                                f32 t157 = (t156 >= 0.0f) ? 0.0f : t155;
                                                                f32 t158 = t157 + -1.0f;
                                                                f32 t159 = (t158 >= 0.0f) ? 1.0f : t157;
                                                                f32 r27 = Fn_Vec3Length((u8*)r2 + 0xD8);
                                                                f32 v167 = At<f32>(loc8, 0x14);
                                                                f32 t160 = r27 + v167;
                                                                f32 v168 = At<f32>(loc8, 0xC);
                                                                f32 v169 = At<f32>(loc8, 0x10);
                                                                f32 t161 = t160 * v169;
                                                                f32 t162 = 0.0f - t161;
                                                                f32 t163 = (t162 >= 0.0f) ? 0.0f : t161;
                                                                f32 v170 = At<f32>(loc8, 0x0);
                                                                f32 t164 = t163 + -1.0f;
                                                                f32 t165 = t163 * v168;
                                                                f32 v171 = At<f32>(loc8, 0x8);
                                                                f32 t166 = (t164 >= 0.0f) ? v168 : t165;
                                                                f32 t167 = __builtin_elementwise_fma(t159, v171, t166);
                                                                f32 t168 = (t167 > l1) ? t167 : l1;
                                                                u32 t169 = (u32)((t167 > l1) ? v137 : (u32)l5);
                                                                u64 t170 = (u64)((t167 > l1) ? r2 : l4);
                                                                m129 = t168;
                                                                m130 = v170;
                                                                m135 = t170;
                                                                m136 = (u64)t169;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    f32 v172 = At<f32>(loc8, 0x30);
                                                    f32 v173 = At<f32>(loc8, 0x38);
                                                    At<f32>(loc50, 0x0) = v172;
                                                    At<f32>(loc50, 0x4) = v173;
                                                    f32 v174 = At<f32>(loc5C, 0x8);
                                                    At<f32>(loc48, 0x0) = v149;
                                                    At<f32>(loc48, 0x4) = v174;
                                                    f32 v175 = At<f32>(loc8, 0x2C);
                                                    At<f32>(loc8, 0x3C) = v175;
                                                    u64 r28 = Fn_WithinAngle2D((loc50 + 0x0), (loc48 + 0x0), (loc8 + 0x3C));
                                                    if ((((u32)r28 >> 0) & 1) == 0) {
                                                        m129 = l1;
                                                        m130 = l3;
                                                        m135 = l4;
                                                        m136 = l5;
                                                        break;
                                                    } else {
                                                        u64 v176 = At<u64>((void*)r2, 0x30);
                                                        f32 v177 = At<f32>((void*)v176, 0x10);
                                                        if (!(r21 <= v177)) {
                                                            m129 = l1;
                                                            m130 = l3;
                                                            m135 = l4;
                                                            m136 = l5;
                                                            break;
                                                        } else {
                                                            f32 t171 = r21 - l3;
                                                            u64 v178 = At<u64>(loc8, 0x18);
                                                            u64 v179 = At<u64>(loc8, 0x20);
                                                            At<f32>(loc8, 0x0) = l3;
                                                            f32 t172 = __builtin_elementwise_fma(-(t171), __builtin_bit_cast(f32, (u32)v178), 1.0f);
                                                            f32 t173 = 0.0f - t172;
                                                            f32 t174 = (t173 >= 0.0f) ? 0.0f : t172;
                                                            f32 t175 = t174 + -1.0f;
                                                            f32 t176 = (t175 >= 0.0f) ? 1.0f : t174;
                                                            f32 r29 = Fn_Vec3Length((u8*)r2 + 0xD8);
                                                            f32 v180 = At<f32>(loc8, 0x14);
                                                            f32 t177 = r29 + v180;
                                                            f32 v181 = At<f32>(loc8, 0xC);
                                                            f32 v182 = At<f32>(loc8, 0x10);
                                                            f32 t178 = t177 * v182;
                                                            f32 t179 = 0.0f - t178;
                                                            f32 t180 = (t179 >= 0.0f) ? 0.0f : t178;
                                                            f32 v183 = At<f32>(loc8, 0x0);
                                                            f32 t181 = t180 + -1.0f;
                                                            f32 t182 = t180 * v181;
                                                            f32 v184 = At<f32>(loc8, 0x8);
                                                            f32 t183 = (t181 >= 0.0f) ? v181 : t182;
                                                            f32 t184 = __builtin_elementwise_fma(t176, v184, t183);
                                                            f32 t185 = (t184 > l1) ? t184 : l1;
                                                            u32 t186 = (u32)((t184 > l1) ? v137 : (u32)l5);
                                                            u64 t187 = (u64)((t184 > l1) ? r2 : l4);
                                                            m129 = t185;
                                                            m130 = v183;
                                                            m135 = t187;
                                                            m136 = (u64)t186;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        m139 = m129;
                        m140 = m130;
                        m145 = m135;
                        m146 = m136;
                    }
                    m149 = m139;
                    m150 = m140;
                    m155 = m145;
                    m156 = m146;
                }
                if ((u64)(u64)((u8*)l6 + 0x4) != t9) {
                    f32 nl1 = m149;
                    f32 nl3 = m150;
                    u64 nl4 = m155;
                    u64 nl5 = m156;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                    l1 = nl1;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m165 = m155;
                    break;
                }
            }
            m177 = m165;
        }
        u64 v185 = At<u64>(loc68, 0x218);
        Fn_Free(v185);
        m184 = m177;
    } else {
        m184 = 0x0;
    }
    return m184;
}
