// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE8F8[] __asm__("g_71013BE8F8") __attribute__((aligned(8)));
extern u8 G_71013BEE50[] __asm__("g_71013BEE50") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
u64 Fn_7100105FB4(void*, u64, u64, void*, void*) __asm__("Fn_7100105FB4");
void Fn_710017316C(u64) __asm__("Fn_710017316C");
Floats4f Fn_71001EDDCC(void*, void*, void*, f32) __asm__("Fn_71001EDDCC");
u64 Fn_710024B670(u64, void*, u64, u64, void*, f32, f32, f32, f32, f32, f32) __asm__("Fn_710024B670");
Result Fn_71003B45D0() __asm__("Fn_71003B45D0");
void Fn_InitSoundSegment(void*, void*, void*) __asm__("_Z16InitSoundSegmentP12SoundSegmentPK9AudioVec3S3_");
f32 Fn_powf(f32, f32) __asm__("powf");

struct Obj24AFF0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x10];
    u64 mUnk68;  // 0x68
};

void Fn_710024AFF0(Obj24AFF0* self, u64 a1, u32 a2, u32 a3, f32 f0) __asm__("Fn_710024AFF0");

// 0x710024AFF0
void Fn_710024AFF0(Obj24AFF0* self, u64 a1, u32 a2, u32 a3, f32 f0) {
    alignas(16) u8 frame[0x160];
    u32 v0 = self->mUnk38;
    u64 m28;
    u64 m21;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0x7240E1B9u);
    if (!ent0) {
        m21 = 0x0;  // warm 1
    } else {
        u64 m14;
        u64 m7;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m7 = m0;
        m14 = m7;
        m21 = m14;
    }
    m28 = m21;
    u64 t4 = (u64)((u64)(u32)a2 & 0xFFFFull);
    u64 v6 = At<u64>((void*)m28, 0x1B8);
    u32 v7 = At<u32>((void*)m28, 0x190);
    u64 t5 = (u64)(t4 << 1);
    u64 t6 = (u64)(t5 + (u64)(u16)(u32)a2);
    At<u64>(frame, 0x28) = a1;
    u64 v8 = self->mUnk68;
    u64 t7 = (u64)(v6 + (t6 << 4));
    u64 t8 = (u64)(((s32)v7 > (s32)(u32)(u16)(u32)a2) ? t7 : (u64)(u64)G_71013C0168);
    u32 v9 = self->mUnk38;
    f32 v10 = At<f32>((void*)t8, 0x0);
    f32 v11 = At<f32>((void*)t8, 0x4);
    u64 t9 = (u64)((u64)v9 & 0x1FFFFull);
    f32 v12 = At<f32>((void*)t8, 0x10);
    f32 v13 = At<f32>((void*)t8, 0x14);
    u64 t10 = (u64)((Stride<16>*)(u64)a1 + t9);
    f32 v14 = At<f32>((void*)t8, 0x8);
    f32 v15 = At<f32>((void*)t8, 0xC);
    At<f32>(frame, 0x18) = v12;
    At<f32>(frame, 0x1C) = v10;
    f32 v16 = At<f32>((void*)t8, 0x18);
    f32 v17 = At<f32>((void*)t8, 0x1C);
    At<f32>(frame, 0xC) = v17;
    At<f32>(frame, 0x10) = v15;
    f32 v18 = At<f32>((void*)t8, 0x20);
    u64 t11 = (u64)((u8*)t10) + 0x570160ull;
    u64 v19 = At<u64>((void*)t11, 0x0);
    At<f32>(frame, 0x14) = v18;
    f32 v20 = At<f32>((void*)t8, 0x24);
    f32 v21 = At<f32>((void*)t8, 0x28);
    At<f32>(frame, 0x34) = v20;
    f32 v22 = At<f32>((void*)t8, 0x2C);
    u64 t12 = (u64)(t4 << 2);
    u64 t13 = (u64)(t12 + (u64)(u16)(u32)a2);
    u64 v23 = At<u64>((void*)v19, 0x0);
    u64 v24 = At<u64>((void*)v23, 0x10);
    At<f32>(frame, 0x8) = v22;
    ((void (*)(u64, f32, f32, f32))v24)(v19, v22, v10, v15);
    u64 v25 = At<u64>((void*)v19, 0x1B8);
    u64 t14 = (u64)(v25 + (t6 << 4));
    u32 v26 = At<u32>((void*)v19, 0x190);
    u64 t15 = (u64)(((s32)v26 > (s32)(u32)(u16)(u32)a2) ? t14 : (u64)(u64)G_71013C0168);
    u64 v27 = self->mUnk68;
    f32 v28 = At<f32>((void*)t15, 0xC);
    f32 v29 = At<f32>((void*)t15, 0x1C);
    f32 v30 = At<f32>((void*)t15, 0x2C);
    u64 t16 = (u64)&((f32*)(v27))[t13];
    u32 v31 = (u32)At<u8>((void*)t16, 0x10);
    f32 m43;
    if (v31 == 0) {
        u64 v32 = self->mUnk30;  // warm 1
        u32 v33 = (u32)At<u8>((void*)v32, 0x94);  // warm 1
        f32 m35;  // warm 1
        if (v33 != 0) {  // warm 1
            m35 = 0.0f;  // warm 1
        } else {
            f32 v34 = At<f32>((void*)t15, 0x4);  // warm 1
            f32 v35 = At<f32>((void*)t15, 0x14);  // warm 1
            f32 v36 = At<f32>((void*)t15, 0x24);  // warm 1
            f32 t17 = v34 * 6.0f;  // warm 1
            f32 t18 = v35 * 6.0f;  // warm 1
            f32 t19 = v36 * 6.0f;  // warm 1
            f32 t20 = v28 + t17;  // warm 1
            f32 t21 = v29 + t18;  // warm 1
            f32 t22 = v30 + t19;  // warm 1
            f32 t23 = v28 - t17;  // warm 1
            f32 t24 = v29 - t18;  // warm 1
            f32 t25 = v30 - t19;  // warm 1
            At<f32>(frame, 0xA8) = t20;  // warm 1
            At<f32>(frame, 0xAC) = t21;  // warm 1
            At<f32>(frame, 0xB0) = t22;  // warm 1
            At<f32>(frame, 0x9C) = t23;  // warm 1
            At<f32>(frame, 0xA0) = t24;  // warm 1
            At<f32>(frame, 0xA4) = t25;  // warm 1
            Fn_InitSoundSegment((frame + 0x68), (frame + 0xA8), (frame + 0x9C));  // warm 1
            new ((frame + 0x54)) Result(Fn_71003B45D0());  // warm 1
            At<u64>(frame, 0x38) = 0xFFFFFFFF00000000;  // warm 1
            At<u64>(frame, 0x40) = 0xFFFFFFFF;  // warm 1
            u64 v37 = At<u64>(G_71013BFA88, 0);  // warm 1
            u32 v38 = At<u32>(G_71013BFA88, 0x8);  // warm 1
            At<u64>(frame, 0x48) = v37;  // warm 1
            u64 v39 = At<u64>(frame, 0x28);  // warm 1
            At<u32>(frame, 0x50) = v38;  // warm 1
            u64 v40 = At<u64>((void*)v39, 0x6F02B8);  // warm 1
            u64 m29;  // warm 1
            if (v40 == 0) {  // warm 1
                u64 v41 = At<u64>(frame, 0x28);  // warm 1
                Fn_710017316C(v41);  // warm 1
                u64 v42 = At<u64>((void*)v39, 0x6F02B8);  // warm 1
                m29 = v42;  // warm 1
            } else {
                m29 = v40;  // warm 1
            }
            u64 v43 = self->mUnk50;  // warm 1
            u64 v44 = self->mUnk40;  // warm 1
            u64 r5 = Fn_710024B670(m29, (frame + 0x68), v43, v44, (frame + 0x38), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);  // warm 1
            f32 m32;  // warm 1
            if ((u32)r5 != 0x2u) {  // warm 1
                m32 = 0.0f;  // warm 1
            } else {
                f32 v45 = At<f32>(frame, 0x44);  // warm 1
                f32 t26 = v45 + -6.0f;  // warm 1
                u64 v46 = self->mUnk30;  // warm 1
                f32 v47 = At<f32>((void*)v46, 0x8C);  // warm 1
                f32 t27 = t26 - v47;  // warm 1
                m32 = t27;  // warm 1
            }
            m35 = m32;  // warm 1
        }
        m43 = m35;  // warm 1
    } else {
        u64 t28 = (u64)(v27 + (u64)(u64)(u32)(u32)t4 * (u64)(u64)(u32)0x14u);
        f32 v48 = At<f32>((void*)t28, 0x0);
        f32 v49 = At<f32>((void*)t28, 0x4);
        [[gnu::nodebug]] f32 t29 = v29 * v49;
        [[gnu::nodebug]] f32 t30 = __builtin_elementwise_fma(v48, v28, t29);
        f32 v50 = At<f32>((void*)t28, 0x8);
        f32 v51 = At<f32>((void*)t28, 0xC);
        f32 t31 = __builtin_elementwise_fma(v50, v30, t30);
        f32 t32 = t31 - v51;
        u64 v52 = self->mUnk30;
        f32 v53 = At<f32>((void*)v52, 0x8C);
        f32 t33 = t32 - v53;
        m43 = t33;
    }
    At<f32>(frame, 0x4) = f0;
    f32 m51;
    if ((u32)a3 == 0x1u) {
        m51 = 0.0f;  // warm 1
    } else {
        f32 v54 = At<f32>(G_71013BEE50, 0);
        f32 t34 = f0 / v54;
        f32 v55 = At<f32>(G_71013BE8F8, 0);
        f32 r6 = Fn_powf(v55, t34);
        f32 t35 = 1.0f - r6;
        f32 t36 = 0.0f - m43;
        f32 t37 = __builtin_elementwise_fma(t36, t35, m43);
        m51 = t37;
    }
    f32 v56 = At<f32>(frame, 0x34);
    At<f32>(frame, 0x20) = v16;
    At<f32>(frame, 0x24) = v14;
    u64 t38 = (u64)(v8 + (u64)(u64)(u32)(u32)t4 * (u64)(u64)(u32)0x14u);
    u32 v57 = (u32)At<u8>((void*)t38, 0x10);
    f32 m57;
    f32 m58;
    f32 m56;
    if (v57 != 0) {
        u64 t39 = (u64)(v8 + (t13 << 2));  // warm 1
        f32 v58 = At<f32>((void*)t39, 0x0);  // warm 1
        f32 v59 = At<f32>((void*)t39, 0x4);  // warm 1
        f32 v60 = At<f32>((void*)t39, 0x8);  // warm 1
        u64 v61 = At<u64>((void*)t39, 0x0);  // warm 1
        u32 v62 = At<u32>((void*)t39, 0x8);  // warm 1
        At<u32>(frame, 0xB0) = v62;  // warm 1
        At<u64>(frame, 0xA8) = v61;  // warm 1
        m57 = v58;  // warm 1
        m58 = v59;  // warm 1
        m56 = v60;  // warm 1
    } else {
        u64 v63 = self->mUnk30;
        u32 v64 = (u32)At<u8>((void*)v63, 0x94);
        if (v64 != 0) {
            At<f32>(frame, 0xA8) = v14;  // warm 1
            At<f32>(frame, 0xAC) = v16;  // warm 1
            At<f32>(frame, 0xB0) = v21;  // warm 1
        } else {
            At<f32>(frame, 0xA8) = v11;
            At<f32>(frame, 0xAC) = v13;
            At<f32>(frame, 0xB0) = v56;
        }
        m57 = v11;
        m58 = v13;
        m56 = v56;
    }
    u64 v65 = At<u64>(frame, 0x28);
    u32 t40 = (u32)((u32)a2 & 0xFFFFu);
    At<u32>(frame, 0x9C) = 0x40490FDB;
    f32 m80;
    if ((u32)a3 == 0x1u) {
        m80 = v56;
    } else {
        u32 v66 = (u32)At<u8>((void*)t38, 0x10);
        u64 v67 = self->mUnk30;
        f32 m73;
        if (v66 == 0) {
            u32 v68 = (u32)At<u8>((void*)v67, 0x94);  // warm 1
            f32 m66;  // warm 1
            if (v68 == 0) {  // warm 1
                m66 = v56;  // warm 1
            } else {
                u64 v69 = At<u64>((void*)m28, 0x1D8);  // warm 1
                u64 v70 = At<u64>((void*)v69, 0x0);  // warm 1
                u64 v71 = At<u64>((void*)v70, 0x50);  // warm 1
                f32 r7 = ((f32 (*)(u64, f32, f32, f32, f32))v71)(v69, 0.0f, 0.0f, 0.0f, v56);  // warm 1
                u64 v72 = At<u64>((void*)m28, 0x30);  // warm 1
                f32 v73 = At<f32>(frame, 0x34);  // warm 1
                f32 v74 = At<f32>((void*)v72, 0x5C);  // warm 1
                if (!(!(v74 > 0.0f))) {  // warm 1
                    v4f t41 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 1
                    v4f t42 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v74, vdupq_n_f32(0), 0), 0), t41, 0);  // warm 1
                    v4f t43 = vcombine_f32(vrecpe_f32(vget_low_f32(t42)), vdup_n_f32(0));  // warm 1
                    f32 t44 = r7 * vgetq_lane_f32(t43, 0);  // warm 1
                    f32 v75 = At<f32>(frame, 0x4);  // warm 1
                    f32 t45 = t44 * v75;  // warm 1
                    At<f32>(frame, 0x9C) = t45;  // warm 1
                }
                m66 = v73;  // warm 1
            }
            m73 = m66;  // warm 1
        } else {
            f32 v76 = At<f32>((void*)v67, 0x90);
            f32 v77 = At<f32>(frame, 0x4);
            f32 t46 = v76 * v77;
            f32 v78 = At<f32>(G_71013BEF24, 0);
            f32 t47 = t46 * v78;
            At<f32>(frame, 0x9C) = t47;
            m73 = v56;
        }
        m80 = m73;
    }
    At<f32>(frame, 0x68) = v11;
    At<f32>(frame, 0x6C) = v13;
    At<f32>(frame, 0x70) = m80;
    Floats4f r8 = Fn_71001EDDCC((frame + 0x68), (frame + 0xA8), (frame + 0x9C), 0.0f);
    u32 v79 = At<u32>((void*)m28, 0x190);
    if (!((s32)v79 <= (s32)t40)) {
        f32 t48 = m51 - m43;
        f32 v80 = At<f32>(frame, 0x10);
        f32 t49 = r8.f2 + r8.f2;
        f32 t50 = r8.f3 + r8.f3;
        f32 v81 = At<f32>(frame, 0x14);
        f32 v82 = At<f32>(frame, 0x18);
        f32 v83 = At<f32>(frame, 0x1C);
        u64 v84 = At<u64>((void*)m28, 0x1B8);
        u64 t51 = (u64)(v84 + (u64)(u64)(u32)(u32)t4 * (u64)(u64)(u32)0x30u);
        f32 t52 = t48 * m57;
        f32 t53 = r8.f2 * t49;
        f32 t54 = t48 * m58;
        f32 t55 = r8.f0 * t49;
        f32 t56 = r8.f3 * t50;
        f32 t57 = r8.f0 * t50;
        f32 t58 = t48 * m56;
        u64 t59 = (u64)(t51 + 0x14ull);
        f32 t60 = v80 + t52;
        f32 t61 = r8.f1 + r8.f1;
        f32 v85 = At<f32>(frame, 0xC);
        f32 t62 = 1.0f - t53;
        f32 t63 = r8.f1 * t61;
        f32 t64 = r8.f3 * t61;
        f32 t65 = r8.f2 * t61;
        f32 t66 = r8.f3 * t49;
        f32 t67 = r8.f0 * t61;
        f32 t68 = v85 + t54;
        f32 t69 = t62 - t56;
        f32 v86 = At<f32>(frame, 0x8);
        f32 t70 = 1.0f - t63;
        f32 t71 = t64 + t55;
        f32 t72 = t65 - t57;
        f32 t73 = t65 + t57;
        f32 t74 = t66 - t67;
        f32 t75 = t64 - t55;
        f32 t76 = t67 + t66;
        f32 t77 = v86 + t58;
        f32 t78 = t70 - t56;
        f32 t79 = t70 - t53;
        f32 t80 = v82 * t72;
        f32 t81 = __builtin_elementwise_fma(t69, v83, t80);
        f32 t82 = v82 * t76;
        f32 t83 = __builtin_elementwise_fma(t75, v83, t82);
        f32 t84 = __builtin_elementwise_fma(-(t71), v81, -(t81));
        f32 t85 = v82 * t78;
        f32 t86 = __builtin_elementwise_fma(t73, v83, t85);
        f32 t87 = __builtin_elementwise_fma(-(t79), v81, -(t83));
        f32 t88 = t60 + 0.0f;
        f32 t89 = __builtin_elementwise_fma(-(t74), v81, -(t86));
        v4f t90 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t84, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t91 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t87, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t91)), vdup_n_f32(0));
        v4f t93 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t89, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t84, vdupq_n_f32(0), 0), 1);
        v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t93)), vdup_n_f32(0));
        v4f t95 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t89, vdupq_n_f32(0), 0), 0), t90, 1);
        v4f t96 = vcombine_f32(vget_low_f32(vaddq_f32(t92, t94)), vdup_n_f32(0));
        v4f t97 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t87, vdupq_n_f32(0), 0), 0), t95, 2);
        v4f t98 = vcombine_f32(vpadd_f32(vget_low_f32(t96), vget_low_f32(t96)), vdup_n_f32(0));
        f32 v87 = At<f32>(frame, 0x20);
        f32 v88 = At<f32>(frame, 0x24);
        v4f t99 = vcombine_f32(vrsqrte_f32(vget_low_f32(t98)), vdup_n_f32(0));
        v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t99)), vdup_n_f32(0));
        v4f t101 = vcombine_f32(vrsqrts_f32(vget_low_f32(t98), vget_low_f32(t100)), vdup_n_f32(0));
        v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t101)), vdup_n_f32(0));
        v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t102)), vdup_n_f32(0));
        v4f t104 = vcombine_f32(vrsqrts_f32(vget_low_f32(t98), vget_low_f32(t103)), vdup_n_f32(0));
        f32 t105 = v87 * t76;
        f32 t106 = __builtin_elementwise_fma(t75, v88, t105);
        f32 t107 = v87 * t78;
        f32 t108 = __builtin_elementwise_fma(t73, v88, t107);
        f32 t109 = __builtin_elementwise_fma(-(t74), v21, -(t108));
        f32 t110 = __builtin_elementwise_fma(t74, v21, t108);
        v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t104)), vdup_n_f32(0));
        f32 t112 = __builtin_elementwise_fma(t79, v21, t106);
        v4f t113 = vmulxq_laneq_f32(t97, t111, 0);
        f32 t114 = t68 + 0.0f;
        f32 t115 = t109 * vgetq_lane_f32(t113, 2);
        f32 t116 = __builtin_elementwise_fma(t112, vgetq_lane_f32(t113, 1), t115);
        f32 t117 = v87 * t72;
        f32 t118 = __builtin_elementwise_fma(t69, v88, t117);
        f32 t119 = __builtin_elementwise_fma(-(t79), v21, -(t106));
        f32 t120 = vgetq_lane_f32(t113, 2);
        f32 t121 = __builtin_elementwise_fma(t71, v21, t118);
        f32 t122 = vgetq_lane_f32(t113, 1);
        f32 t123 = t119 * vgetq_lane_f32(t113, 0);
        f32 t124 = __builtin_elementwise_fma(-(t71), v21, -(t118));
        v4f t125 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t116, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f32 t126 = -(vgetq_lane_f32(t113, 0));
        f32 t127 = __builtin_elementwise_fma(t121, vgetq_lane_f32(t113, 2), t123);
        f32 t128 = t124 * vgetq_lane_f32(t113, 1);
        f32 t129 = __builtin_elementwise_fma(t110, vgetq_lane_f32(t113, 0), t128);
        f32 t130 = t77 + 0.0f;
        v4f t131 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t127, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t116, vdupq_n_f32(0), 0), 1);
        v4f t132 = vcombine_f32(vmul_f32(vget_low_f32(t131), vget_low_f32(t131)), vdup_n_f32(0));
        v4f t133 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t129, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t134 = vcombine_f32(vmul_f32(vget_low_f32(t133), vget_low_f32(t133)), vdup_n_f32(0));
        v4f t135 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t127, vdupq_n_f32(0), 0), 0), t125, 1);
        f32 t136 = -(t120);
        v4f t137 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t129, vdupq_n_f32(0), 0), 0), t135, 2);
        v4f t138 = vcombine_f32(vget_low_f32(vaddq_f32(t134, t132)), vdup_n_f32(0));
        v4f t139 = vcombine_f32(vpadd_f32(vget_low_f32(t138), vget_low_f32(t138)), vdup_n_f32(0));
        v4f t140 = vcombine_f32(vrsqrte_f32(vget_low_f32(t139)), vdup_n_f32(0));
        v4f t141 = vcombine_f32(vmul_f32(vget_low_f32(t140), vget_low_f32(t140)), vdup_n_f32(0));
        v4f t142 = vcombine_f32(vrsqrts_f32(vget_low_f32(t139), vget_low_f32(t141)), vdup_n_f32(0));
        v4f t143 = vcombine_f32(vmul_f32(vget_low_f32(t140), vget_low_f32(t142)), vdup_n_f32(0));
        v4f t144 = vcombine_f32(vmul_f32(vget_low_f32(t143), vget_low_f32(t143)), vdup_n_f32(0));
        v4f t145 = vcombine_f32(vrsqrts_f32(vget_low_f32(t139), vget_low_f32(t144)), vdup_n_f32(0));
        f32 v89 = At<f32>((void*)t51, 0xC);
        v4f t146 = vcombine_f32(vmul_f32(vget_low_f32(t143), vget_low_f32(t145)), vdup_n_f32(0));
        f32 v90 = At<f32>((void*)t51, 0x1C);
        v4f t147 = vmulxq_laneq_f32(t137, t146, 0);
        f32 v91 = At<f32>((void*)t51, 0x2C);
        At<f32>(frame, 0x68) = v89;
        At<f32>(frame, 0x6C) = v90;
        At<f32>(frame, 0x38) = t88;
        At<f32>(frame, 0x3C) = t114;
        At<f32>(frame, 0x40) = t130;
        f32 t148 = t136 * vgetq_lane_f32(t147, 0);
        f32 t149 = t126 * vgetq_lane_f32(t147, 1);
        f32 t150 = __builtin_elementwise_fma(t122, vgetq_lane_f32(t147, 0), t149);
        f32 t151 = -(t122);
        At<f32>(frame, 0x70) = v91;
        At<f32>((void*)t59, 0x0) = vgetq_lane_f32(t147, 1);
        u64 t152 = (u64)(t51 + 0x24ull);
        At<f32>((void*)t51, 0x0) = t126;
        At<f32>((void*)t51, 0x4) = vgetq_lane_f32(t147, 0);
        At<f32>((void*)t51, 0x20) = t136;
        At<f32>((void*)t152, 0x0) = vgetq_lane_f32(t147, 2);
        At<f32>((void*)t51, 0x10) = t151;
        f32 t153 = __builtin_elementwise_fma(vgetq_lane_f32(t113, 0), vgetq_lane_f32(t147, 2), t148);
        f32 t154 = t151 * vgetq_lane_f32(t147, 2);
        f32 t155 = __builtin_elementwise_fma(t120, vgetq_lane_f32(t147, 1), t154);
        At<f32>((void*)t51, 0x28) = t150;
        At<f32>((void*)t51, 0x2C) = t130;
        At<f32>((void*)t51, 0x8) = t155;
        At<f32>((void*)t51, 0xC) = t88;
        At<f32>((void*)t51, 0x18) = t153;
        At<f32>((void*)t51, 0x1C) = t114;
        u64 v92 = At<u64>((void*)m28, 0x198);
        u64 t156 = (u64)((u8*)v92) + (t4 << 2);
        u32 v93 = At<u32>((void*)t156, 0x0);
        if (!(v93 != 0x1u)) {
            if (!(v89 == t88)) {
                Fn_7100105FB4((u8*)m28 + 0xC0, v65, (u64)(u32)a2, (frame + 0x68), (frame + 0x38));
            } else {
                if (!(v90 == t114)) {
                    Fn_7100105FB4((u8*)m28 + 0xC0, v65, (u64)(u32)a2, (frame + 0x68), (frame + 0x38));
                } else {
                    if (!(v91 == t130)) {
                        Fn_7100105FB4((u8*)m28 + 0xC0, v65, (u64)(u32)a2, (frame + 0x68), (frame + 0x38));
                    }
                }
            }
        }
    }
}
