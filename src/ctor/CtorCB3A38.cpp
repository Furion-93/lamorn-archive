// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern const f32 G_71013BE734 __asm__("g_71013BE734");
extern const f32 G_71013BE964 __asm__("g_71013BE964");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0");
extern const f64 G_71013BF360 __asm__("g_71013BF360");
extern u8 G_71013BF4F8[] __asm__("g_71013BF4F8");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013CE3EC[] __asm__("g_71013CE3EC");
void Fn_71003BF0A0(u64, u64, void*, void*, f32) __asm__("Fn_71003BF0A0");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
f64 Fn_acos(f64) __asm__("acos");
f64 Fn_sin(f64) __asm__("sin");

struct ObjCB3A38 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xF4];
    f32 mUnk11C;  // 0x11C
    f32 mUnk120;  // 0x120
    f32 mUnk124;  // 0x124
    u8 mPad128[0x94];
    u8 mUnk1BC;  // 0x1BC
};

void InitCB3A38(ObjCB3A38* self, u64 a1, u8* a2, f32 f0);

// 0x7100CB3A38
void InitCB3A38(ObjCB3A38* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x90];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m9;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // cold
        u64 m0;  // cold
        if ((u8*)v1 == (u8*)t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;
        } else {  // cold
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m9 = m0;  // cold
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m3;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x9E4D5A1Bu) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if ((u8*)l0 == (u8*)t4) {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m3 = t6;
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
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v6 = At<u32>((void*)m9, 0x0);
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0x9E4D5A1Bu);
    if (ent0) {
        u64 v7 = (u64)ent0;
        u64 v14 = At<u64>((void*)v7, 0x30);
        Fn_71003BF0A0(a1, v0, (u8*)v14 + 0x8, a2, f0);
    }
    u64 v15 = self->mUnk20;
    u64 v16 = At<u64>((void*)v15, 0xF0);
    u64 v17 = (u64)(s32)At<u32>((void*)v15, 0xE8);
    u64 m60;
    if ((u32)v17 == 0) {
        u64 t12 = (u64)(v16 + (v17 << 2));
        u64 m49;
        if ((u8*)v16 == (u8*)t12) {
            m49 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v18 = At<u64>((void*)v15, 0xB0);
            u64 t13 = (u64)(v16 - v16);
            u64 t14 = (u64)(v18 + t13);
            m49 = t14;
        }
        m60 = m49;
    } else {
        u64 t15 = (u64)(v17 << 2);
        u64 m53;
        u64 l2 = v16;
        u64 l3 = t15;
        for (;;) {
            u32 v19 = At<u32>((void*)l2, 0x0);
            if (v19 == 0x5148C30Eu) {
                u64 t16 = (u64)(v16 + (v17 << 2));
                if ((u8*)l2 == (u8*)t16) {
                    m53 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v20 = At<u64>((void*)v15, 0xB0);
                    u64 t17 = (u64)(l2 - v16);
                    u64 t18 = (u64)(v20 + t17);
                    m53 = t18;
                    break;
                }
            } else {
                u64 t19 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t19;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m53 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m60 = m53;
    }
    u32 v21 = At<u32>((void*)m60, 0x0);
    void* m103;
    void* m96;
    EntityBase* ent1 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v21, 0x5148C30Eu);
    if (!ent1) {
        m96 = a2;
    } else {
        void* m89;
        void* m82;
        void* m75;
        void* m68;
        u64 v22 = (u64)ent1;
        f32 v29 = self->mUnk11C;
        f32 t24 = v29 * 12.0f;
        f32 v30 = self->mUnk120;
        f32 v31 = self->mUnk124;
        f32 v32 = At<f32>(a2, 0x4);
        f32 t25 = v30 * 12.0f;
        f32 t26 = v31 * 12.0f;
        f32 t27 = v32 * 0.0f;
        f32 t28 = t25 + v32;
        f32 t29 = t24 + t27;
        At<f32>(a2, 0x0) = t29;
        At<f32>(a2, 0x4) = t28;
        f32 t30 = t26 + t27;
        At<f32>(a2, 0x8) = t30;
        m68 = a2;
        m75 = m68;
        m82 = m75;
        m89 = m82;
        m96 = m89;
    }
    m103 = m96;
    u32 v33 = (u32)self->mUnk1BC;
    if (!(v33 == 0)) {
        u64 v34 = self->mUnk20;
        f32 v35 = self->mUnk11C;
        u64 v36 = At<u64>((void*)v34, 0x38);
        f32 v37 = At<f32>((void*)v36, 0x3C);
        f32 v38 = At<f32>((void*)v36, 0x40);
        f32 t31 = v37 + v35;
        f32 v39 = self->mUnk120;
        f32 v40 = At<f32>((void*)v36, 0x44);
        f32 t32 = v38 + v39;
        f32 v41 = self->mUnk124;
        At<f32>(frame, 0x84) = t31;
        At<f32>(frame, 0x88) = t32;
        f32 t33 = v40 + v41;
        At<f32>(frame, 0x8C) = t33;
        new ((frame + 0x24)) Result(Fn_LookAt12CDEC((u8*)v36 + 0x3C, (frame + 0x84), G_71013BFA88, 1.9073486328125e-06f));
        u64 v42 = self->mUnk20;
        v4f t34 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 v43 = At<f32>(frame, 0x24);
        f32 v44 = At<f32>(frame, 0x28);
        At<u32>(frame, 0x60) = 0x0;
        f32 v45 = At<f32>(frame, 0x2C);
        At<u32>(frame, 0x70) = 0x0;
        At<u32>(frame, 0x80) = 0x0;
        f32 v46 = At<f32>(frame, 0x34);
        f32 v47 = At<f32>(frame, 0x38);
        At<f32>(frame, 0x54) = v43;
        At<f32>(frame, 0x58) = v44;
        u64 v48 = At<u64>((void*)v42, 0x38);
        f32 v49 = At<f32>(frame, 0x3C);
        At<f32>(frame, 0x5C) = v45;
        At<f32>(frame, 0x64) = v46;
        At<f32>(frame, 0x68) = v47;
        At<f32>(frame, 0x6C) = v49;
        f32 v50 = At<f32>(frame, 0x4C);
        f32 v51 = At<f32>(frame, 0x44);
        f32 v52 = At<f32>(frame, 0x48);
        At<f32>(frame, 0x74) = v51;
        At<f32>(frame, 0x78) = v52;
        At<f32>(frame, 0x7C) = v50;
        f32 v53 = At<f32>((void*)v48, 0x0);
        f32 v54 = At<f32>((void*)v48, 0x4);
        f32 v55 = At<f32>((void*)v48, 0x10);
        f32 v56 = At<f32>((void*)v48, 0x14);
        f32 t35 = v53 + v56;
        f32 v57 = At<f32>((void*)v48, 0x28);
        f32 v58 = At<f32>((void*)v48, 0x8);
        f32 v59 = At<f32>((void*)v48, 0x18);
        f32 v60 = At<f32>((void*)v48, 0x20);
        f32 v61 = At<f32>((void*)v48, 0x24);
        At<f32>(frame, 0x24) = v53;
        At<f32>(frame, 0x28) = v54;
        At<f32>(frame, 0x2C) = v58;
        At<u32>(frame, 0x30) = 0x0;
        At<f32>(frame, 0x34) = v55;
        At<f32>(frame, 0x38) = v56;
        At<f32>(frame, 0x3C) = v59;
        At<u32>(frame, 0x40) = 0x0;
        f32 t36 = t35 + v57;
        At<f32>(frame, 0x44) = v60;
        At<f32>(frame, 0x48) = v61;
        At<f32>(frame, 0x4C) = v57;
        At<u32>(frame, 0x50) = 0x0;
        f32 m106;
        f32 m105;
        f32 m107;
        f32 m108;
        if (!(t36 > 0.0f)) {
            u64 t37 = (u64)((v56 > v53) ? 0x14ull : 0x0ull);
            u32 t38 = (u32)((v56 > v53) ? 1 : 0);
            u64 t39 = (u64)((frame + 0x24)) + t37;
            f32 v62 = At<f32>((void*)t39, 0x0);
            u32 t40 = (u32)((v57 > v62) ? 0x2u : t38);
            u64 t41 = (u64)(G_71013CE3EC) + ((u64)(u32)t40 << 2);
            u64 v63 = (u64)(s32)At<u32>((void*)t41, 0x0);
            u32 t42 = (u32)(t40 | (t40 << 2));
            u64 t43 = (u64)((frame + 0x24)) + ((u64)(u32)t42 << 2);
            f32 v64 = At<f32>((void*)t43, 0x0);
            u32 t44 = (u32)((u32)v63 + ((u32)v63 << 2));
            u64 t45 = (u64)(G_71013CE3EC) + (v63 << 2);
            u64 v65 = (u64)(s32)At<u32>((void*)t45, 0x0);
            u64 t46 = (u64)((frame + 0x24)) + ((u64)(s32)t44 << 2);
            f32 v66 = At<f32>((void*)t46, 0x0);
            u32 t47 = (u32)((u32)v65 + ((u32)v65 << 2));
            u64 t48 = (u64)((frame + 0x24)) + ((u64)(s32)t47 << 2);
            f32 v67 = At<f32>((void*)t48, 0x0);
            u32 t49 = (u32)((t40 & ~((u32)0x3FFFFFFF << 2)) | (((u32)v63 & 0x3FFFFFFF) << 2));
            f32 t50 = v66 + v67;
            f64 v68 = At<f64>(G_71013BF2E0, 0);
            f32 t51 = v64 - t50;
            f32 t52 = t51 + 1.0f;
            v4f t53 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t52, vdupq_n_f32(0), 0), 0), t34, 0);
            v4f t54 = vcombine_f32(vget_low_f32(vmaxq_f32(t53, vreinterpretq_f32_f64(vsetq_lane_f64(v68, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t55 = vcombine_f32(vrsqrte_f32(vget_low_f32(t54)), vdup_n_f32(0));
            v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t55)), vdup_n_f32(0));
            v4f t57 = vcombine_f32(vrsqrts_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
            v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t57)), vdup_n_f32(0));
            v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t58)), vdup_n_f32(0));
            v4f t60 = vcombine_f32(vrsqrts_f32(vget_low_f32(t54), vget_low_f32(t59)), vdup_n_f32(0));
            v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t60)), vdup_n_f32(0));
            f32 t62 = t52 * vgetq_lane_f32(t61, 0);
            f32 t63 = 0.5f * vgetq_lane_f32(t61, 0);
            f32 t64 = t62 * 0.5f;
            u64 t65 = (u64)((frame + 0x84)) + ((u64)(u32)t40 << 2);
            At<f32>((void*)t65, 0x0) = t64;
            u64 t66 = (u64)((frame + 0x24)) + ((u64)(s32)t49 << 2);
            f32 v69 = At<f32>((void*)t66, 0x0);
            u32 t67 = (u32)((u32)v63 + (t40 << 2));
            u64 t68 = (u64)((frame + 0x24)) + ((u64)(s32)t67 << 2);
            f32 v70 = At<f32>((void*)t68, 0x0);
            u32 t69 = (u32)((u32)v65 + (t40 << 2));
            u32 t70 = (u32)((t40 & ~((u32)0x3FFFFFFF << 2)) | (((u32)v65 & 0x3FFFFFFF) << 2));
            f32 t71 = v69 + v70;
            u64 t72 = (u64)((frame + 0x24)) + ((u64)(s32)t69 << 2);
            f32 v71 = At<f32>((void*)t72, 0x0);
            f32 t73 = t63 * t71;
            u64 t74 = (u64)((frame + 0x24)) + ((u64)(s32)t70 << 2);
            f32 v72 = At<f32>((void*)t74, 0x0);
            u32 t75 = (u32)((u32)v63 + ((u32)v65 << 2));
            f32 t76 = v72 + v71;
            f32 t77 = t63 * t76;
            u64 t78 = (u64)((frame + 0x84)) + (v63 << 2);
            At<f32>((void*)t78, 0x0) = t73;
            u64 t79 = (u64)((frame + 0x84)) + (v65 << 2);
            At<f32>((void*)t79, 0x0) = t77;
            u64 t80 = (u64)((frame + 0x24)) + ((u64)(s32)t75 << 2);
            f32 v73 = At<f32>((void*)t80, 0x0);
            u32 t81 = (u32)((u32)v65 + ((u32)v63 << 2));
            f32 v74 = At<f32>(frame, 0x8C);
            u64 t82 = (u64)((frame + 0x24)) + ((u64)(s32)t81 << 2);
            f32 v75 = At<f32>((void*)t82, 0x0);
            f32 t83 = v73 - v75;
            f32 t84 = t63 * t83;
            f32 v76 = At<f32>(frame, 0x84);
            f32 v77 = At<f32>(frame, 0x88);
            m106 = v76;
            m105 = t84;
            m107 = v77;
            m108 = v74;
        } else {
            f32 t85 = t36 + 1.0f;
            f64 v78 = At<f64>(G_71013BF2E0, 0);
            f32 t86 = v61 - v59;
            f32 t87 = v58 - v60;
            f32 t88 = v55 - v54;
            v4f t89 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t85, vdupq_n_f32(0), 0), 0), t34, 0);
            v4f t90 = vcombine_f32(vget_low_f32(vmaxq_f32(t89, vreinterpretq_f32_f64(vsetq_lane_f64(v78, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t91 = vcombine_f32(vrsqrte_f32(vget_low_f32(t90)), vdup_n_f32(0));
            v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t91)), vdup_n_f32(0));
            v4f t93 = vcombine_f32(vrsqrts_f32(vget_low_f32(t90), vget_low_f32(t92)), vdup_n_f32(0));
            v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t93)), vdup_n_f32(0));
            v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t94)), vdup_n_f32(0));
            v4f t96 = vcombine_f32(vrsqrts_f32(vget_low_f32(t90), vget_low_f32(t95)), vdup_n_f32(0));
            v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t96)), vdup_n_f32(0));
            f32 t98 = t85 * vgetq_lane_f32(t97, 0);
            f32 t99 = 0.5f * vgetq_lane_f32(t97, 0);
            f32 t100 = t98 * 0.5f;
            f32 t101 = t86 * t99;
            f32 t102 = t87 * t99;
            f32 t103 = t88 * t99;
            m106 = t101;
            m105 = t100;
            m107 = t102;
            m108 = t103;
        }
        f32 t104 = v43 + v47;
        f32 t105 = t104 + v50;
        v4f t106 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m106, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m105, vdupq_n_f32(0), 0), 1);
        v4f t107 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m107, vdupq_n_f32(0), 0), 0), t106, 2);
        f32 m119;
        f32 m120;
        f32 m117;
        f32 m112;
        if (!(t105 > 0.0f)) {
            u64 t108 = (u64)((v47 > v43) ? 0x14ull : 0x0ull);
            u32 t109 = (u32)((v47 > v43) ? 1 : 0);
            u64 t110 = (u64)((frame + 0x54)) + t108;
            f32 v79 = At<f32>((void*)t110, 0x0);
            u32 t111 = (u32)((v50 > v79) ? 0x2u : t109);
            u32 t112 = (u32)(t111 | (t111 << 2));
            u64 t113 = (u64)(G_71013CE3EC) + ((u64)(u32)t111 << 2);
            u64 v80 = (u64)(s32)At<u32>((void*)t113, 0x0);
            u64 t114 = (u64)((frame + 0x54)) + ((u64)(u32)t112 << 2);
            f32 v81 = At<f32>((void*)t114, 0x0);
            u64 t115 = (u64)(G_71013CE3EC) + (v80 << 2);
            u64 v82 = (u64)(s32)At<u32>((void*)t115, 0x0);
            u32 t116 = (u32)((u32)v80 + ((u32)v80 << 2));
            u64 t117 = (u64)((frame + 0x54)) + ((u64)(s32)t116 << 2);
            f32 v83 = At<f32>((void*)t117, 0x0);
            u32 t118 = (u32)((u32)v82 + ((u32)v82 << 2));
            u64 t119 = (u64)((frame + 0x54)) + ((u64)(s32)t118 << 2);
            f32 v84 = At<f32>((void*)t119, 0x0);
            u32 t120 = (u32)((t111 & ~((u32)0x3FFFFFFF << 2)) | (((u32)v80 & 0x3FFFFFFF) << 2));
            f32 t121 = v83 + v84;
            f32 t122 = v81 - t121;
            f64 v85 = At<f64>(G_71013BF2E0, 0);
            f32 t123 = t122 + 1.0f;
            v4f t124 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t123, vdupq_n_f32(0), 0), 0), t34, 0);
            v4f t125 = vcombine_f32(vget_low_f32(vmaxq_f32(t124, vreinterpretq_f32_f64(vsetq_lane_f64(v85, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t126 = vcombine_f32(vrsqrte_f32(vget_low_f32(t125)), vdup_n_f32(0));
            v4f t127 = vcombine_f32(vmul_f32(vget_low_f32(t126), vget_low_f32(t126)), vdup_n_f32(0));
            v4f t128 = vcombine_f32(vrsqrts_f32(vget_low_f32(t125), vget_low_f32(t127)), vdup_n_f32(0));
            v4f t129 = vcombine_f32(vmul_f32(vget_low_f32(t126), vget_low_f32(t128)), vdup_n_f32(0));
            v4f t130 = vcombine_f32(vmul_f32(vget_low_f32(t129), vget_low_f32(t129)), vdup_n_f32(0));
            v4f t131 = vcombine_f32(vrsqrts_f32(vget_low_f32(t125), vget_low_f32(t130)), vdup_n_f32(0));
            v4f t132 = vcombine_f32(vmul_f32(vget_low_f32(t129), vget_low_f32(t131)), vdup_n_f32(0));
            f32 t133 = t123 * vgetq_lane_f32(t132, 0);
            f32 t134 = 0.5f * vgetq_lane_f32(t132, 0);
            f32 t135 = t133 * 0.5f;
            u64 t136 = (u64)((frame + 0x84)) + ((u64)(u32)t111 << 2);
            At<f32>((void*)t136, 0x0) = t135;
            u64 t137 = (u64)((frame + 0x54)) + ((u64)(s32)t120 << 2);
            f32 v86 = At<f32>((void*)t137, 0x0);
            u32 t138 = (u32)((u32)v80 + (t111 << 2));
            u64 t139 = (u64)((frame + 0x54)) + ((u64)(s32)t138 << 2);
            f32 v87 = At<f32>((void*)t139, 0x0);
            u32 t140 = (u32)((u32)v82 + (t111 << 2));
            u32 t141 = (u32)((t111 & ~((u32)0x3FFFFFFF << 2)) | (((u32)v82 & 0x3FFFFFFF) << 2));
            f32 t142 = v86 + v87;
            u64 t143 = (u64)((frame + 0x54)) + ((u64)(s32)t140 << 2);
            f32 v88 = At<f32>((void*)t143, 0x0);
            f32 t144 = t134 * t142;
            u64 t145 = (u64)((frame + 0x54)) + ((u64)(s32)t141 << 2);
            f32 v89 = At<f32>((void*)t145, 0x0);
            f32 t146 = v89 + v88;
            u64 t147 = (u64)((frame + 0x84)) + (v80 << 2);
            At<f32>((void*)t147, 0x0) = t144;
            f32 t148 = t134 * t146;
            u64 t149 = (u64)((frame + 0x84)) + (v82 << 2);
            At<f32>((void*)t149, 0x0) = t148;
            u32 t150 = (u32)((u32)v80 + ((u32)v82 << 2));
            u64 t151 = (u64)((frame + 0x54)) + ((u64)(s32)t150 << 2);
            f32 v90 = At<f32>((void*)t151, 0x0);
            u32 t152 = (u32)((u32)v82 + ((u32)v80 << 2));
            u64 t153 = (u64)((frame + 0x54)) + ((u64)(s32)t152 << 2);
            f32 v91 = At<f32>((void*)t153, 0x0);
            f32 t154 = v90 - v91;
            f32 v92 = At<f32>(frame, 0x84);
            f32 v93 = At<f32>(frame, 0x88);
            f32 t155 = t134 * t154;
            f32 v94 = At<f32>(frame, 0x8C);
            m119 = v92;
            m120 = t155;
            m117 = v93;
            m112 = v94;
        } else {
            f32 t156 = t105 + 1.0f;
            f64 v95 = At<f64>(G_71013BF2E0, 0);
            f32 t157 = v52 - v49;
            f32 t158 = v45 - v51;
            f32 t159 = v46 - v44;
            v4f t160 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t156, vdupq_n_f32(0), 0), 0), t34, 0);
            v4f t161 = vcombine_f32(vget_low_f32(vmaxq_f32(t160, vreinterpretq_f32_f64(vsetq_lane_f64(v95, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t162 = vcombine_f32(vrsqrte_f32(vget_low_f32(t161)), vdup_n_f32(0));
            v4f t163 = vcombine_f32(vmul_f32(vget_low_f32(t162), vget_low_f32(t162)), vdup_n_f32(0));
            v4f t164 = vcombine_f32(vrsqrts_f32(vget_low_f32(t161), vget_low_f32(t163)), vdup_n_f32(0));
            v4f t165 = vcombine_f32(vmul_f32(vget_low_f32(t162), vget_low_f32(t164)), vdup_n_f32(0));
            v4f t166 = vcombine_f32(vmul_f32(vget_low_f32(t165), vget_low_f32(t165)), vdup_n_f32(0));
            v4f t167 = vcombine_f32(vrsqrts_f32(vget_low_f32(t161), vget_low_f32(t166)), vdup_n_f32(0));
            v4f t168 = vcombine_f32(vmul_f32(vget_low_f32(t165), vget_low_f32(t167)), vdup_n_f32(0));
            f32 t169 = t156 * vgetq_lane_f32(t168, 0);
            f32 t170 = 0.5f * vgetq_lane_f32(t168, 0);
            f32 t171 = t169 * 0.5f;
            f32 t172 = t157 * t170;
            f32 t173 = t158 * t170;
            f32 t174 = t159 * t170;
            m119 = t172;
            m120 = t171;
            m117 = t173;
            m112 = t174;
        }
        f32 t175 = m106 * m119;
        f32 t176 = __builtin_elementwise_fma(m105, m120, t175);
        v4f t177 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m108, vdupq_n_f32(0), 0), 0), t107, 3);
        v4f t178 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m119, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m120, vdupq_n_f32(0), 0), 1);
        f32 t179 = __builtin_elementwise_fma(m107, m117, t176);
        f32 t180 = __builtin_elementwise_fma(m108, m112, t179);
        v4f t181 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m117, vdupq_n_f32(0), 0), 0), t178, 2);
        v4f t182 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m112, vdupq_n_f32(0), 0), 0), t181, 3);
        f32 t183 = __builtin_fabsf(t180);
        f32 m124;
        v4f m125;
        f32 m123;
        v4f m126;
        if (t183 < 0.9921875f) {
            f64 t184 = (f64)t183;
            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t182), 0);
            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t182), 1);
            At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t177), 0);
            At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t177), 1);
            f64 t185 = -1.0 - t184;
            f64 t186 = (t185 >= 0.0) ? -1.0 : t184;
            f64 t187 = t186 + -1.0;
            f64 t188 = (t187 >= 0.0) ? 1.0 : t186;
            f64 r6 = Fn_acos(t188);
            f64 r7 = Fn_sin(r6);
            f64 v96 = At<f64>(G_71013BF4F8, 0);
            f64 t189 = r6 * v96;
            f64 r8 = Fn_sin(t189);
            f32 t190 = (f32)r8;
            f64 v97 = G_71013BF360;
            f64 t191 = r6 * v97;
            f64 r9 = Fn_sin(t191);
            f64 t192 = 1.0 / r7;
            f32 t193 = (f32)r9;
            f64 t194 = (f64)t190;
            u64 v98 = At<u64>(frame, 0x0);
            u64 v99 = At<u64>(frame, 0x8);
            u64 v100 = At<u64>(frame, 0x10);
            u64 v101 = At<u64>(frame, 0x18);
            f64 t195 = (f64)t193;
            f64 t196 = t192 * t195;
            f64 t197 = t192 * t194;
            f32 t198 = (f32)t196;
            f32 t199 = (f32)t197;
            m124 = t199;
            m125 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v100), vcreate_u64(v101)));
            m123 = t198;
            m126 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v98), vcreate_u64(v99)));
        } else {
            f32 v102 = G_71013BE734;
            f32 v103 = G_71013BE964;
            m124 = v103;
            m125 = t177;
            m123 = v102;
            m126 = t182;
        }
        f32 t200 = -(m124);
        At<u32>((void*)m103, 0x18) = 0x0;
        v4f t201 = vmulq_laneq_f32(m125, vsetq_lane_f32(m123, vdupq_n_f32(0), 0), 0);
        At<u32>((void*)m103, 0x28) = 0x0;
        At<u32>((void*)m103, 0x38) = 0x0;
        f32 t202 = (t180 >= 0.0f) ? m124 : t200;
        v4f t203 = vfmaq_laneq_f32(t201, m126, vsetq_lane_f32(t202, vdupq_n_f32(0), 0), 0);
        v4f t204 = vmulq_f32(t203, t203);
        v4f t205 = vextq_f32(t204, t204, 2);
        v4f t206 = vcombine_f32(vget_low_f32(vaddq_f32(t205, t204)), vdup_n_f32(0));
        v4f t207 = vcombine_f32(vpadd_f32(vget_low_f32(t206), vget_low_f32(t206)), vdup_n_f32(0));
        v4f t208 = vcombine_f32(vrsqrte_f32(vget_low_f32(t207)), vdup_n_f32(0));
        v4f t209 = vcombine_f32(vmul_f32(vget_low_f32(t208), vget_low_f32(t208)), vdup_n_f32(0));
        v4f t210 = vcombine_f32(vrsqrts_f32(vget_low_f32(t207), vget_low_f32(t209)), vdup_n_f32(0));
        v4f t211 = vcombine_f32(vmul_f32(vget_low_f32(t208), vget_low_f32(t210)), vdup_n_f32(0));
        v4f t212 = vcombine_f32(vmul_f32(vget_low_f32(t211), vget_low_f32(t211)), vdup_n_f32(0));
        v4f t213 = vcombine_f32(vrsqrts_f32(vget_low_f32(t207), vget_low_f32(t212)), vdup_n_f32(0));
        v4f t214 = vcombine_f32(vmul_f32(vget_low_f32(t211), vget_low_f32(t213)), vdup_n_f32(0));
        v4f t215 = vmulxq_laneq_f32(t203, t214, 0);
        f32 t216 = vgetq_lane_f32(t215, 1);
        f32 t217 = t216 + t216;
        f32 t218 = vgetq_lane_f32(t215, 2);
        f32 t219 = t218 + t218;
        f32 t220 = vgetq_lane_f32(t215, 3);
        f32 t221 = t220 + t220;
        f32 t222 = t217 * vgetq_lane_f32(t215, 1);
        f32 t223 = t219 * vgetq_lane_f32(t215, 2);
        f32 t224 = t217 * vgetq_lane_f32(t215, 0);
        f32 t225 = t219 * vgetq_lane_f32(t215, 0);
        f32 t226 = t217 * vgetq_lane_f32(t215, 2);
        f32 t227 = t217 * vgetq_lane_f32(t215, 3);
        f32 t228 = t219 * vgetq_lane_f32(t215, 3);
        f32 t229 = t221 * vgetq_lane_f32(t215, 0);
        f32 t230 = t221 * vgetq_lane_f32(t215, 3);
        f32 t231 = t227 + t225;
        f32 t232 = t228 - t224;
        f32 t233 = t227 - t225;
        f32 t234 = t224 + t228;
        f32 t235 = 1.0f - t223;
        At<f32>((void*)m103, 0x2C) = t233;
        At<f32>((void*)m103, 0x30) = t234;
        f32 t236 = 1.0f - t222;
        f32 t237 = t235 - t230;
        f32 t238 = t226 - t229;
        f32 t239 = t226 + t229;
        f32 t240 = t236 - t230;
        At<f32>((void*)m103, 0xC) = t237;
        At<f32>((void*)m103, 0x10) = t238;
        At<f32>((void*)m103, 0x14) = t231;
        At<f32>((void*)m103, 0x1C) = t239;
        At<f32>((void*)m103, 0x20) = t240;
        At<f32>((void*)m103, 0x24) = t232;
        f32 t241 = t236 - t223;
        At<f32>((void*)m103, 0x34) = t241;
    }
}
