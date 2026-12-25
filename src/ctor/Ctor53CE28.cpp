// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_7101784EC8[] __asm__("g_7101784EC8");
extern ENGINE_API u8 G_7101826A68[] __asm__("g_7101826A68");
extern u8 G_7101874000[] __asm__("g_7101874000");
extern u64 G_7101874E00 __asm__("g_7101874E00");
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
void Fn_71001F3B80(u64) __asm__("Fn_71001F3B80");
u64 Fn_710053D5F4(void*, void*, void*, void*) __asm__("Fn_710053D5F4");
u64 Fn_710053D6C8(void*, void*, void*, void*) __asm__("Fn_710053D6C8");
Result Fn_710053DBA0(u64, void*) __asm__("Fn_710053DBA0");
void Fn_710053DC1C(u64, void*) __asm__("Fn_710053DC1C");
void Fn_AssetEntry53DBCC_C2EPvRK8(void*, void*, void*, void*, u64) __asm__("_ZN16AssetEntry53DBCCC2EPvRK8AssetRefRK9Key53DBCCm");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void Fn_AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");
void Fn_AssetRef_aSEOS_(void*, void*) __asm__("_ZN8AssetRefaSEOS_");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj53CE28 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC8];
    u64 mUnk100;  // 0x100
    u8 mUnk108;  // 0x108
    u8 mPad109[0x7];
    u8 mUnk110;  // 0x110
    u8 mPad111[0x47];
    u32 mUnk158;  // 0x158
    u32 mUnk15C;  // 0x15C
    u8 mUnk160;  // 0x160
    u8 mPad161[0x1B];
    u8 mUnk17C;  // 0x17C
    u8 mPad17D[0x3];
    u32 mUnk180;  // 0x180
    u32 mUnk184;  // 0x184
    u64 mUnk188;  // 0x188
};

u64 Init53CE28(Obj53CE28* self, u8* a1, f32 f0);

// 0x710053CE28
u64 Init53CE28(Obj53CE28* self, u8* a1, f32 f0) {
    alignas(4) u8 loc4[0xC];
    alignas(16) u8 loc10[0x140];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)(u64)self;  // cold
        u64 l2 = v2;  // cold
        u64 l3 = (u64)v1;  // cold
        u64 l4 = v2;  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);  // cold
            u64 m4;  // cold
            u64 m5;  // cold
            u64 m2;  // cold
            f32 m0;  // cold
            u64 m1;  // cold
            if (((v3 >> 1) & 1) == 0) {  // cold
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // cold
                u64 v4 = At<u64>((void*)v0, 0x58);  // cold
                u32 v5 = At<u32>((void*)v0, 0x50);  // cold
                m4 = (u64)v5;  // cold
                m5 = v4;  // cold
                m2 = r0;  // cold
                m0 = 0.0f;  // cold
                m1 = r0;  // cold
            } else {
                m4 = l3;  // cold
                m5 = l4;  // cold
                m2 = (u64)((u64)l2 + 0x30);  // cold
                m0 = l0;  // cold
                m1 = l1;  // cold
            }
            u64 t0 = (u64)(m5 + (u64)(s64)(s32)(u32)m4 * (u64)(s64)(s32)0x30u);  // cold
            if (m2 == t0) {  // cold
                break;
            } else {
                f32 nl0 = m0;  // cold
                u64 nl1 = m1;  // cold
                u64 nl2 = m2;  // cold
                u64 nl3 = m4;  // cold
                u64 nl4 = m5;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                l4 = nl4;  // cold
                continue;
            }
        }
    }
    u64 v6 = self->mUnk20;
    u32 v7 = (u32)self->mUnk1C;
    u64 v8 = At<u64>((void*)v6, 0x38);
    u64 r1 = Fn_memcpy((loc10 + 0x0), v8, 0x30);
    u64 v9 = self->mUnk30;
    u64 v10 = At<u64>((void*)v9, 0x8);
    u64 m42;
    if (!(v10 == 0)) {
        goto tail0;
    }
    {
        u64 v11 = At<u64>((void*)v9, 0x10);
        if (v11 != 0) {
            goto tail0;
        }
        m42 = r1;
        goto tail1;
    }
    tail0:;
    {
        u64 v12 = At<u64>((void*)v6, 0x90);
        At<u32>(loc10, 0x60) = 0x4D434F4E;
        u64 v13 = At<u64>((void*)v9, 0x8);
        u64 v14 = At<u64>((void*)v9, 0x10);
        u64 v15 = G_7101874E00;
        At<u64>(loc10, 0x6C) = v14;
        At<u64>(loc10, 0x64) = v13;
        u64 v16 = At<u64>((void*)v12, 0x10);
        u64 v17 = At<u64>((void*)v12, 0x18);
        At<u64>(loc10, 0x88) = 0x0;
        At<u64>(loc10, 0x74) = v16;
        At<u64>(loc10, 0x7C) = v17;
        u64 v18 = At<u64>((void*)v15, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x20);
        new ((loc10 + 0x30)) Result(((Result (*)(u64, void*))v19)(v15, (loc10 + 0x60)));
        u32 v20 = (u32)self->mUnk110;
        if (v20 != 0) {
            Fn_AssetRef_aSEOS_((u8*)self + 0x100, (loc10 + 0x30));  // cold
        } else {
            u64 v21 = At<u64>(loc10, 0x30);
            At<u64>(loc10, 0x30) = 0x0;
            self->mUnk100 = v21;
            u32 v22 = (u32)At<u8>(loc10, 0x38);
            At<u8>(loc10, 0x38) = 0x0;
            self->mUnk108 = (u8)v22;
            self->mUnk110 = 0x1;
        }
        u64 r4 = Fn_7100019F00((loc10 + 0x30));
        m42 = r4;
    }
    tail1:;
    u32 v23 = (u32)self->mUnk110;
    void* m232;
    u64 m229;
    if (v23 == 0) {
        m232 = a1;
        m229 = m42;
    } else {
        Fn_AssetRef_Lock((u8*)self + 0x100);
        u64 v24 = self->mUnk30;
        u32 v25 = (u32)At<u8>((void*)v24, 0x46);
        if (!(v25 == 0)) {
            u64 r6 = Fn_710053D5F4(self, a1, (loc10 + 0x0), (u8*)self + 0x100);
            self->mUnk158 = (u32)r6;
            u64 v26 = At<u64>(a1, 0x6F02B8);
            u64 m51;
            u64 m53;
            if (v26 == 0) {
                Fn_710017316C(a1);  // cold
                u64 v27 = At<u64>(a1, 0x6F02B8);  // cold
                u32 v28 = self->mUnk158;  // cold
                m51 = (u64)v28;  // cold
                m53 = v27;  // cold
            } else {
                m51 = r6;
                m53 = v26;
            }
            u32 t1 = (u32)(v7 & 0xF8u);
            if (!((u32)((u32)m51 + 0x1u) == 0)) {
                u32 t2 = (u32)((u32)m51 & 0x7FFu);
                u64 t3 = (u64)&((u64*)(m53))[(u64)(u32)t2];
                u64 v29 = At<u64>((void*)t3, 0x10);
                if (!(v29 == 0)) {
                    u32 v30 = At<u32>((void*)v29, 0x0);
                    if (!(v30 != (u32)m51)) {
                        f64 v31 = At<f64>((void*)v29, 0x28);
                        f64 v32 = At<f64>((void*)v29, 0x30);
                        f64 v33 = At<f64>((void*)v29, 0x120);
                        f64 v34 = At<f64>((void*)v29, 0x128);
                        f64 t4 = v32 - v34;
                        f64 v35 = At<f64>((void*)v29, 0x130);
                        f32 v36 = At<f32>((void*)v29, 0x48);
                        f32 v37 = At<f32>((void*)v29, 0x4C);
                        f32 t5 = v37 + v37;
                        u64 v38 = self->mUnk20;
                        f64 t6 = v31 - v33;
                        f64 v39 = At<f64>((void*)v29, 0x38);
                        f32 t7 = v36 + v36;
                        f32 t8 = (f32)t4;
                        u64 v40 = At<u64>((void*)v29, 0x168);
                        u64 v41 = At<u64>((void*)v38, 0x90);
                        f64 t9 = v39 - v35;
                        f32 v42 = At<f32>((void*)v29, 0x40);
                        f32 v43 = At<f32>((void*)v29, 0x44);
                        f32 t10 = (f32)t6;
                        f32 t11 = v43 + v43;
                        f32 t12 = v42 * t7;
                        f32 t13 = (f32)t9;
                        f32 t14 = v43 * t11;
                        f32 t15 = t11 * v36;
                        f32 t16 = v36 * t7;
                        f32 t17 = v42 * t11;
                        f32 t18 = v42 * t5;
                        f32 t19 = t11 * v37;
                        f32 t20 = t7 * v37;
                        f32 t21 = v37 * t5;
                        f32 t22 = 1.0f - t16;
                        f32 t23 = 1.0f - t14;
                        f32 t24 = t15 - t18;
                        f32 t25 = t19 + t12;
                        f32 t26 = t15 + t18;
                        f32 t27 = t20 - t17;
                        f32 t28 = t19 - t12;
                        f32 t29 = t17 + t20;
                        f32 t30 = t22 - t21;
                        f32 t31 = t23 - t21;
                        f32 t32 = t23 - t16;
                        At<f32>(loc10, 0x68) = t25;
                        At<f32>(loc10, 0x6C) = t10;
                        At<f32>(loc10, 0x78) = t27;
                        At<f32>(loc10, 0x7C) = t8;
                        At<f32>(loc10, 0x80) = t28;
                        At<f32>(loc10, 0x84) = t29;
                        At<f32>(loc10, 0x60) = t30;
                        At<f32>(loc10, 0x64) = t24;
                        At<f32>(loc10, 0x70) = t26;
                        At<f32>(loc10, 0x74) = t31;
                        At<f32>(loc10, 0x88) = t32;
                        At<f32>(loc10, 0x8C) = t13;
                        u64 v44 = At<u64>((void*)v40, 0x0);
                        u64 v45 = At<u64>((void*)v44, 0x10);
                        new ((loc10 + 0x30)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v45)(v40, (loc10 + 0x60), t10, t8, t13, t26, t32, t28, t16, t31));
                        u32 v46 = At<u32>(loc10, 0x38);
                        f64 v47 = At<f64>((void*)v41, 0x3DC8);
                        f64 v48 = At<f64>(loc10, 0x30);
                        v4f t33 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v47, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v48, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        f64 t34 = __builtin_bit_cast(f64, (u64)v46);
                        u64 t35 = (u64)((u8*)v41) + 0x3DBCull;
                        u64 v49 = At<u64>((void*)t35, 0x0);
                        u64 v50 = At<u64>((void*)t35, 0x8);
                        u32 v51 = At<u32>((void*)v41, 0x3DD0);
                        At<f64>((void*)v41, 0x3DC8) = vgetq_lane_f64(vreinterpretq_f64_f32(t33), 0);
                        v4f t36 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t34, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v48, vdupq_n_f64(0), 0))), 1));
                        u32 v52 = At<u32>(loc10, 0x44);
                        f64 t37 = __builtin_bit_cast(f64, (u64)v52);
                        v4f t38 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), t36);
                        f64 t39 = __builtin_bit_cast(f64, (u64)v51);
                        u64 t40 = (u64)(v41 + 0x3DC4ull);
                        v4f t41 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t34, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        u64 t42 = (u64)((u8*)v41) + 0x3DBCull;
                        At<f64>((void*)t42, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t38), 0);
                        At<f32>((void*)t40, 0x0) = vgetq_lane_f32(t38, 2);
                        u64 t43 = (u64)((u8*)v41) + 0x3DBCull;
                        u64 v53 = At<u64>((void*)t43, 0x0);
                        u64 v54 = At<u64>((void*)t43, 0x8);
                        v4f t44 = vsetq_lane_f32(0.0f, t41, 1);
                        v4f t45 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t44), 0), vreinterpretq_u64_f32(t33), 1));
                        f64 v55 = At<f64>(loc10, 0x3C);
                        v4f t46 = vcombine_f32(vget_low_f32(vmaxq_f32(t33, vreinterpretq_f32_f64(vsetq_lane_f64(v55, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        At<f64>((void*)v41, 0x3DC8) = vgetq_lane_f64(vreinterpretq_f64_f32(t46), 0);
                        v4f t47 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t37, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v55, vdupq_n_f64(0), 0))), 1));
                        v4f t48 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54))), t47);
                        At<f32>((void*)t40, 0x0) = vgetq_lane_f32(t48, 2);
                        v4f t49 = vmaxq_f32(t45, t47);
                        u64 t50 = (u64)((u8*)v41) + 0x3DBCull;
                        At<f64>((void*)t50, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t48), 0);
                        u64 t51 = (u64)(v41 + 0x3DD0ull);
                        At<f32>((void*)t51, 0x0) = vgetq_lane_f32(t49, 2);
                        u32 v56 = At<u32>((void*)v29, 0x10);
                        if (!(v56 == 0x2u)) {
                            u32 t52 = (u32)((t1 == 0xD8u) ? 1 : 0);
                            if (!(v56 == t52)) {
                                At<u32>((void*)v29, 0x10) = t52;
                                u64 v57 = At<u64>((void*)v29, 0x18);
                                u64 t53 = (u64)(v57 | 0x4000000ull);
                                At<u64>((void*)v29, 0x18) = t53;
                            }
                        }
                    }
                }
            }
            u64 r9 = Fn_710053D6C8(self, a1, (loc10 + 0x0), (u8*)self + 0x100);
            self->mUnk15C = (u32)r9;
            u64 v58 = At<u64>(a1, 0x6F02B8);
            u64 m94;
            u64 m96;
            if (v58 == 0) {
                Fn_710017316C(a1);  // cold
                u64 v59 = At<u64>(a1, 0x6F02B8);  // cold
                u32 v60 = self->mUnk15C;  // cold
                m94 = (u64)v60;  // cold
                m96 = v59;  // cold
            } else {
                m94 = r9;
                m96 = v58;
            }
            if (!((u32)((u32)m94 + 0x1u) == 0)) {
                u32 t54 = (u32)((u32)m94 & 0x7FFu);
                u64 t55 = (u64)&((u64*)(m96))[(u64)(u32)t54];
                u64 v61 = At<u64>((void*)t55, 0x10);
                if (!(v61 == 0)) {
                    u32 v62 = At<u32>((void*)v61, 0x0);
                    if (!(v62 != (u32)m94)) {
                        f64 v63 = At<f64>((void*)v61, 0x28);
                        f64 v64 = At<f64>((void*)v61, 0x30);
                        f64 v65 = At<f64>((void*)v61, 0x120);
                        f64 v66 = At<f64>((void*)v61, 0x128);
                        f64 t56 = v64 - v66;
                        f64 v67 = At<f64>((void*)v61, 0x130);
                        f32 v68 = At<f32>((void*)v61, 0x48);
                        f32 v69 = At<f32>((void*)v61, 0x4C);
                        f32 t57 = v69 + v69;
                        u64 v70 = self->mUnk20;
                        f64 t58 = v63 - v65;
                        f64 v71 = At<f64>((void*)v61, 0x38);
                        f32 t59 = v68 + v68;
                        f32 t60 = (f32)t56;
                        u64 v72 = At<u64>((void*)v61, 0x168);
                        u64 v73 = At<u64>((void*)v70, 0x90);
                        f64 t61 = v71 - v67;
                        f32 v74 = At<f32>((void*)v61, 0x40);
                        f32 v75 = At<f32>((void*)v61, 0x44);
                        f32 t62 = (f32)t58;
                        f32 t63 = v75 + v75;
                        f32 t64 = v74 * t59;
                        f32 t65 = (f32)t61;
                        f32 t66 = v75 * t63;
                        f32 t67 = t63 * v68;
                        f32 t68 = v68 * t59;
                        f32 t69 = v74 * t63;
                        f32 t70 = v74 * t57;
                        f32 t71 = t63 * v69;
                        f32 t72 = t59 * v69;
                        f32 t73 = v69 * t57;
                        f32 t74 = 1.0f - t68;
                        f32 t75 = 1.0f - t66;
                        f32 t76 = t67 - t70;
                        f32 t77 = t71 + t64;
                        f32 t78 = t67 + t70;
                        f32 t79 = t72 - t69;
                        f32 t80 = t71 - t64;
                        f32 t81 = t69 + t72;
                        f32 t82 = t74 - t73;
                        f32 t83 = t75 - t73;
                        f32 t84 = t75 - t68;
                        At<f32>(loc10, 0x68) = t77;
                        At<f32>(loc10, 0x6C) = t62;
                        At<f32>(loc10, 0x78) = t79;
                        At<f32>(loc10, 0x7C) = t60;
                        At<f32>(loc10, 0x80) = t80;
                        At<f32>(loc10, 0x84) = t81;
                        At<f32>(loc10, 0x60) = t82;
                        At<f32>(loc10, 0x64) = t76;
                        At<f32>(loc10, 0x70) = t78;
                        At<f32>(loc10, 0x74) = t83;
                        At<f32>(loc10, 0x88) = t84;
                        At<f32>(loc10, 0x8C) = t65;
                        u64 v76 = At<u64>((void*)v72, 0x0);
                        u64 v77 = At<u64>((void*)v76, 0x10);
                        new ((loc10 + 0x30)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v77)(v72, (loc10 + 0x60), t62, t60, t65, t78, t84, t80, t68, t83));
                        u32 v78 = At<u32>(loc10, 0x38);
                        f64 v79 = At<f64>((void*)v73, 0x3DC8);
                        f64 v80 = At<f64>(loc10, 0x30);
                        v4f t85 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v79, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v80, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        f64 t86 = __builtin_bit_cast(f64, (u64)v78);
                        u64 t87 = (u64)((u8*)v73) + 0x3DBCull;
                        u64 v81 = At<u64>((void*)t87, 0x0);
                        u64 v82 = At<u64>((void*)t87, 0x8);
                        u32 v83 = At<u32>((void*)v73, 0x3DD0);
                        At<f64>((void*)v73, 0x3DC8) = vgetq_lane_f64(vreinterpretq_f64_f32(t85), 0);
                        v4f t88 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t86, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v80, vdupq_n_f64(0), 0))), 1));
                        u32 v84 = At<u32>(loc10, 0x44);
                        f64 t89 = __builtin_bit_cast(f64, (u64)v84);
                        v4f t90 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v81), vcreate_u64(v82))), t88);
                        f64 t91 = __builtin_bit_cast(f64, (u64)v83);
                        u64 t92 = (u64)(v73 + 0x3DC4ull);
                        v4f t93 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t91, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t86, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        u64 t94 = (u64)((u8*)v73) + 0x3DBCull;
                        At<f64>((void*)t94, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t90), 0);
                        At<f32>((void*)t92, 0x0) = vgetq_lane_f32(t90, 2);
                        u64 t95 = (u64)((u8*)v73) + 0x3DBCull;
                        u64 v85 = At<u64>((void*)t95, 0x0);
                        u64 v86 = At<u64>((void*)t95, 0x8);
                        v4f t96 = vsetq_lane_f32(0.0f, t93, 1);
                        v4f t97 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t96), 0), vreinterpretq_u64_f32(t85), 1));
                        f64 v87 = At<f64>(loc10, 0x3C);
                        v4f t98 = vcombine_f32(vget_low_f32(vmaxq_f32(t85, vreinterpretq_f32_f64(vsetq_lane_f64(v87, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        At<f64>((void*)v73, 0x3DC8) = vgetq_lane_f64(vreinterpretq_f64_f32(t98), 0);
                        v4f t99 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t89, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v87, vdupq_n_f64(0), 0))), 1));
                        v4f t100 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v85), vcreate_u64(v86))), t99);
                        At<f32>((void*)t92, 0x0) = vgetq_lane_f32(t100, 2);
                        v4f t101 = vmaxq_f32(t97, t99);
                        u64 t102 = (u64)((u8*)v73) + 0x3DBCull;
                        At<f64>((void*)t102, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t100), 0);
                        u64 t103 = (u64)(v73 + 0x3DD0ull);
                        At<f32>((void*)t103, 0x0) = vgetq_lane_f32(t101, 2);
                        u32 v88 = At<u32>((void*)v61, 0x10);
                        if (!(v88 == 0x2u)) {
                            u32 v89 = (u32)self->mUnk17C;
                            u32 t104 = (u32)(((t1 == 0xD8u) ? v89 != 0x0u : 0) ? 1 : 0);
                            if (!(v88 == t104)) {
                                u64 v90 = At<u64>((void*)v61, 0x18);
                                At<u32>((void*)v61, 0x10) = t104;
                                u64 t105 = (u64)(v90 | 0x4000000ull);
                                At<u64>((void*)v61, 0x18) = t105;
                            }
                        }
                    }
                }
            }
        }
        Fn_AssetRef_C1ERKS_((loc10 + 0xB0), (u8*)self + 0x100);
        u64 r13 = Fn_AssetRef_Get((loc10 + 0xB0));
        u64 v91 = At<u64>((void*)r13, 0x8);
        At<u64>(loc10, 0xC0) = v91;
        u64 v92 = At<u64>((void*)v91, 0x20);
        u32 v93 = self->mUnk184;
        u32 v94 = (u32)self->mUnk1C;
        u32 v95 = At<u32>((void*)v92, 0x48);
        u64 v96 = At<u64>((void*)v92, 0x50);
        u64 v97 = At<u64>((void*)v92, 0x130);
        u32 v98 = At<u32>((void*)v92, 0x128);
        u64 m189;
        u32 m195;
        if (v93 < v95) {
            u64 t106 = (u64)(s32)v95;  // cold
            At<u32>(loc4, 0x4) = v98;  // cold
            u64 t107 = (u64)(t106 << 3);  // cold
            u64 r14 = Fn__ZnamPKcPv(t107, G_71013B3A56, 0x0);  // cold
            u64 v99 = self->mUnk188;  // cold
            u64 v100 = (u64)(s32)self->mUnk180;  // cold
            u64 m181;  // cold
            if ((u32)v100 == 0) {  // cold
                m181 = v99;  // cold
            } else {
                u64 t108 = (u64)(v100 << 3);  // cold
                u64 l5 = v99;  // cold
                u64 l6 = t108;  // cold
                u64 l7 = r14;  // cold
                for (;;) {  // cold
                    u64 v101 = At<u64>((void*)l5, 0x0);  // cold
                    u64 t109 = (u64)(l6 - 0x8ull);  // cold
                    At<u64>((void*)l5, 0x0) = 0x0;  // cold
                    At<u64>((void*)l7, 0x0) = v101;  // cold
                    if (l6 != 0x8ull) {  // cold
                        u64 nl5 = (u64)((u64)l5 + 0x8);  // cold
                        u64 nl6 = t109;  // cold
                        u64 nl7 = (u64)((u64)l7 + 0x8);  // cold
                        l5 = nl5;  // cold
                        l6 = nl6;  // cold
                        l7 = nl7;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v102 = self->mUnk188;  // cold
                u64 v103 = (u64)(s32)self->mUnk180;  // cold
                u64 m170;  // cold
                if ((u32)v103 == 0) {  // cold
                    m170 = v102;  // cold
                } else {
                    u64 t110 = (u64)(v103 << 3);  // cold
                    u64 l8 = v102;  // cold
                    u64 l9 = t110;  // cold
                    for (;;) {  // cold
                        u64 v104 = At<u64>((void*)l8, 0x0);  // cold
                        if (!(v104 == 0)) {  // cold
                            At<u64>((void*)l8, 0x0) = 0x0;  // cold
                            Fn_71001F3B80(v104);  // cold
                        }
                        u64 t111 = (u64)(l9 - 0x8ull);  // cold
                        if (l9 != 0x8ull) {  // cold
                            u64 nl8 = (u64)((u64)l8 + 0x8);  // cold
                            u64 nl9 = t111;  // cold
                            l8 = nl8;  // cold
                            l9 = nl9;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v105 = self->mUnk188;  // cold
                    m170 = v105;  // cold
                }
                m181 = m170;  // cold
            }
            u64 r16 = Fn_Free(m181);  // cold
            u32 v106 = At<u32>(loc4, 0x4);  // cold
            self->mUnk188 = r14;  // cold
            self->mUnk184 = v95;  // cold
            m189 = r16;  // cold
            m195 = v106;  // cold
        } else {
            m189 = r13;
            m195 = v98;
        }
        if (v95 != 0) {
            At<void*>(loc4, 0x4) = (u8*)self + 0x180;  // cold
            u32 t112 = (u32)(v94 & 0xF8u);  // cold
            At<u32>(loc4, 0x0) = t112;  // cold
            u64 l10 = m189;  // cold
            u64 l11 = v96;  // cold
            u64 l12 = v97;  // cold
            u64 l13 = (u64)(u64)G_7101874000;  // cold
            u64 l14 = (u64)v95;  // cold
            u64 l15 = (u64)m195;  // cold
            for (;;) {  // cold
                if ((u32)l15 == 0) {  // cold
                    At<u64>(loc10, 0xA0) = 0x0;  // cold
                    At<u64>(loc10, 0xA8) = 0xBF800000;  // cold
                } else {
                    u64 v107 = At<u64>((void*)l12, 0x0);  // cold
                    u64 v108 = At<u64>((void*)l12, 0x8);  // cold
                    At<u64>(loc10, 0xA0) = v107;  // cold
                    At<u64>(loc10, 0xA8) = v108;  // cold
                }
                u64 v109 = self->mUnk20;  // cold
                u64 v110 = At<u64>((void*)l13, 0xE00);  // cold
                u64 v111 = At<u64>((void*)v109, 0x90);  // cold
                new ((loc10 + 0x60)) Result(Fn_710053DBA0(l11, (u8*)v111 + 0x10));  // cold
                u64 v112 = At<u64>((void*)v110, 0x0);  // cold
                u64 v113 = At<u64>((void*)v112, 0x20);  // cold
                new ((loc10 + 0x30)) Result(((Result (*)(u64, void*))v113)(v110, (loc10 + 0x60)));  // cold
                Fn_AssetRef_C1ERKS_((loc10 + 0x90), (loc10 + 0x30));  // cold
                Fn_7100019F00((loc10 + 0x30));  // cold
                At<void*>(loc10, 0x30) = (G_7101784EC8 + 0x10);  // cold
                Fn_AssetEntry53DBCC_C2EPvRK8((loc10 + 0x60), (loc10 + 0x30), (loc10 + 0x90), (loc10 + 0xA0), 0x0);  // cold
                new ((loc10 + 0x30)) Result(Fn_Mtx34Mul5712F8((loc10 + 0x0), (u8*)l11 + 0x10));  // cold
                u64 v114 = self->mUnk30;  // cold
                u32 v115 = At<u32>((void*)v114, 0x40);  // cold
                void* m199;  // cold
                if (!(v115 == 0x1u)) {  // cold
                    goto tail2;  // cold
                }
                {
                    u32 v116 = At<u32>(a1, 0x8);  // cold
                    if (v116 == 0x1u) {  // cold
                        goto tail2;  // cold
                    }
                    u64 v117 = At<u64>(a1, 0x6F0280);  // cold
                    m199 = (u8*)v117 + 0x50;  // cold
                    goto tail3;  // cold
                }
                tail2:;
                {
                    u64 v118 = self->mUnk20;  // cold
                    u64 v119 = At<u64>((void*)v118, 0x90);  // cold
                    m199 = (u8*)v119 + 0x90;  // cold
                }
                tail3:;
                u32 v120 = At<u32>(loc4, 0x0);  // cold
                u32 t113 = (u32)((v120 == 0xD8u) ? 1 : 0);  // cold
                u64 v121 = At<u64>(G_7101826A68, 0);  // cold
                u64 r23 = ((u64 (*)(void*, void*, void*, u64))v121)(m199, (loc10 + 0x60), (loc10 + 0x30), (u64)t113);  // cold
                At<u64>(loc10, 0xD8) = r23;  // cold
                u64 v122 = At<u64>(loc4, 0x4);  // cold
                Fn_710053DC1C(v122, (loc10 + 0xD8));  // cold
                Fn_7100019F00((loc10 + 0x68));  // cold
                u64 r26 = Fn_7100019F00((loc10 + 0x90));  // cold
                u64 t114 = (u64)(l14 - 0x1ull);  // cold
                if (l14 == 0x1ull) {  // cold
                    break;
                } else {
                    u64 nl10 = r26;  // cold
                    u64 nl11 = (u64)((u64)l11 + 0x40);  // cold
                    u64 nl12 = (u64)((u64)l12 + 0x10);  // cold
                    u64 nl14 = t114;  // cold
                    u64 nl15 = (u64)(u32)l15;  // cold
                    l10 = nl10;  // cold
                    l11 = nl11;  // cold
                    l12 = nl12;  // cold
                    l14 = nl14;  // cold
                    l15 = nl15;  // cold
                    continue;
                }
            }
        }
        u64 r27 = Fn_7100019F00((loc10 + 0xB0));
        m232 = a1;
        m229 = r27;
    }
    u32 v123 = (u32)self->mUnk1C;
    u32 t115 = (u32)(v123 & 0xF8u);
    u64 m247;
    if (t115 != 0xD8u) {
        m247 = m229;
    } else {
        u64 v124 = self->mUnk20;
        u64 v125 = At<u64>((void*)v124, 0x90);
        u64 v126 = At<u64>((void*)v125, 0x88);
        u64 v127 = At<u64>((void*)v126, 0x38);
        u64 v128 = At<u64>((void*)v127, 0x90);
        u64 v129 = At<u64>((void*)v128, 0x0);
        u64 v130 = At<u64>((void*)v129, 0x30);
        u64 r28 = ((u64 (*)(u64, void*, void*, u32))v130)(v128, (u8*)m232 + 0x38, self, 0x0);
        self->mUnk160 = 0x1;
        m247 = r28;
    }
    return m247;
}
