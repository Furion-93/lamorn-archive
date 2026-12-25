// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

Result Fn_710028CBFC(void*, u64) __asm__("Fn_710028CBFC");
Result Fn_LookAt12CDEC(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj55147C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x78];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x2C];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x4];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x20];
    f32 mUnkFC;  // 0xFC
    f32 mUnk100;  // 0x100
    f32 mUnk104;  // 0x104
};

struct Ret55147C {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
};

Ret55147C Fn_710055147C(Obj55147C* self, u64 a1) __asm__("Fn_710055147C");

// 0x710055147C
Ret55147C Fn_710055147C(Obj55147C* self, u64 a1) {
    alignas(4) u8 loc24[0x3C];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 locC[0xC];
    Ret55147C ret;
    u32 v0 = self->mUnkD8;
    if (v0 == 0) {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0x38);
        Fn_memcpy(&ret, v2, 0x30);
        return ret;
    } else {
        u32 v3 = self->mUnkD0;
        if ((u32)(v3 + 0x1u) == 0) {
            new ((loc24 + 0xC)) Result(Fn_710028CBFC(self, a1));
            f32 v4 = self->mUnkFC;
            f32 v5 = self->mUnk100;
            f32 v6 = At<f32>(loc24, 0xC);
            f32 v7 = At<f32>(loc24, 0x10);
            f32 v8 = At<f32>(loc24, 0x1C);
            f32 v9 = At<f32>(loc24, 0x20);
            f32 v10 = At<f32>(loc24, 0x2C);
            f32 v11 = At<f32>(loc24, 0x30);
            f32 v12 = self->mUnk104;
            [[gnu::nodebug]] f32 t0 = v5 * v7;
            At<f32>(locC, 0x0) = v7;
            At<f32>(locC, 0x4) = v9;
            f32 v13 = At<f32>(loc24, 0x14);
            f32 v14 = At<f32>(loc24, 0x18);
            [[gnu::nodebug]] f32 t1 = __builtin_elementwise_fma(v6, v4, t0);
            [[gnu::nodebug]] f32 t2 = v5 * v9;
            [[gnu::nodebug]] f32 t3 = __builtin_elementwise_fma(v8, v4, t2);
            [[gnu::nodebug]] f32 t4 = v5 * v11;
            [[gnu::nodebug]] f32 t5 = __builtin_elementwise_fma(v10, v4, t4);
            f32 v15 = At<f32>(loc24, 0x24);
            f32 v16 = At<f32>(loc24, 0x28);
            At<f32>(locC, 0x8) = v11;
            [[gnu::nodebug]] f32 t6 = __builtin_elementwise_fma(v13, v12, t1);
            At<f32>(loc24, 0x0) = v14;
            At<f32>(loc24, 0x4) = v16;
            f32 v17 = At<f32>(loc24, 0x34);
            f32 v18 = At<f32>(loc24, 0x38);
            f32 t7 = __builtin_elementwise_fma(v15, v12, t3);
            At<f32>(loc24, 0x8) = v18;
            f32 t8 = __builtin_elementwise_fma(v17, v12, t5);
            f32 t9 = v14 + t6;
            f32 t10 = v16 + t7;
            f32 t11 = v18 + t8;
            At<f32>(loc18, 0x0) = t9;
            At<f32>(loc18, 0x4) = t10;
            At<f32>(loc18, 0x8) = t11;
            new (&ret) Result(Fn_LookAt12CDEC((loc24 + 0x0), (loc18 + 0x0), (locC + 0x0), 1.9073486328125e-06f, t10, t9, v7, t7, v9, v15));
        } else {
            u32 v19 = self->mUnkA0;
            EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v19, 0xBCA078F7u);
            if (!ent0) {
                new ((loc24 + 0xC)) Result(Fn_710028CBFC(self, a1));
                f32 v36 = self->mUnkFC;
                f32 v37 = self->mUnk100;
                f32 v38 = At<f32>(loc24, 0xC);
                f32 v39 = At<f32>(loc24, 0x10);
                f32 v40 = At<f32>(loc24, 0x1C);
                f32 v41 = At<f32>(loc24, 0x20);
                f32 v42 = At<f32>(loc24, 0x2C);
                f32 v43 = At<f32>(loc24, 0x30);
                f32 v44 = self->mUnk104;
                f32 t27 = v37 * v39;
                At<f32>(locC, 0x0) = v39;
                At<f32>(locC, 0x4) = v41;
                f32 v45 = At<f32>(loc24, 0x14);
                f32 v46 = At<f32>(loc24, 0x18);
                [[gnu::nodebug]] f32 t28 = __builtin_elementwise_fma(v38, v36, t27);
                [[gnu::nodebug]] f32 t29 = v37 * v41;
                [[gnu::nodebug]] f32 t30 = __builtin_elementwise_fma(v40, v36, t29);
                [[gnu::nodebug]] f32 t31 = v37 * v43;
                [[gnu::nodebug]] f32 t32 = __builtin_elementwise_fma(v42, v36, t31);
                f32 v47 = At<f32>(loc24, 0x24);
                f32 v48 = At<f32>(loc24, 0x28);
                At<f32>(locC, 0x8) = v43;
                [[gnu::nodebug]] f32 t33 = __builtin_elementwise_fma(v45, v44, t28);
                At<f32>(loc24, 0x0) = v46;
                At<f32>(loc24, 0x4) = v48;
                f32 v49 = At<f32>(loc24, 0x34);
                f32 v50 = At<f32>(loc24, 0x38);
                f32 t34 = __builtin_elementwise_fma(v47, v44, t30);
                At<f32>(loc24, 0x8) = v50;
                f32 t35 = __builtin_elementwise_fma(v49, v44, t32);
                f32 t36 = v46 + t33;
                f32 t37 = v48 + t34;
                f32 t38 = v50 + t35;
                At<f32>(loc18, 0x0) = t36;
                At<f32>(loc18, 0x4) = t37;
                At<f32>(loc18, 0x8) = t38;
                new (&ret) Result(Fn_LookAt12CDEC((loc24 + 0x0), (loc18 + 0x0), (locC + 0x0), 1.9073486328125e-06f, t37, t36, v39, t34, v41, v47));
            } else {
                u64 v35 = (u64)ent0;
                u64 v100 = At<u64>((void*)v35, 0x2E8);
                u32 v101 = self->mUnkD0;
                u64 v102 = At<u64>((void*)v100, 0x0);
                u64 v103 = At<u64>((void*)v102, 0x8);
                new (&ret) Result(Fn_NodeMatrixA7714(v103, (u64)v101));
                f32 v104 = ret.mUnk00;
                f32 v105 = ret.mUnk10;
                f32 v106 = ret.mUnk20;
                f32 t76 = -(v104);
                f32 t77 = -(v105);
                f32 t78 = -(v106);
                v4f t79 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t80 = vcombine_f32(vget_low_f32(vmulq_f32(t79, t79)), vdup_n_f32(0));
                v4f t81 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t76, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t82 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t76, vdupq_n_f32(0), 0), 1);
                v4f t83 = vcombine_f32(vget_low_f32(vmulq_f32(t82, t82)), vdup_n_f32(0));
                v4f t84 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), t81, 1);
                f32 v107 = ret.mUnk28;
                v4f t85 = vcombine_f32(vget_low_f32(vaddq_f32(t80, t83)), vdup_n_f32(0));
                v4f t86 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 0), t84, 2);
                f32 v108 = ret.mUnk18;
                v4f t87 = vcombine_f32(vpadd_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
                v4f t88 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t87)), vdup_n_f32(0));
                v4f t89 = vcombine_f32(vget_low_f32(vmulq_f32(t88, t88)), vdup_n_f32(0));
                v4f t90 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t87, t89)), vdup_n_f32(0));
                v4f t91 = vcombine_f32(vget_low_f32(vmulq_f32(t88, t90)), vdup_n_f32(0));
                v4f t92 = vcombine_f32(vget_low_f32(vmulq_f32(t91, t91)), vdup_n_f32(0));
                v4f t93 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t87, t92)), vdup_n_f32(0));
                f32 t94 = -(v108);
                v4f t95 = vcombine_f32(vget_low_f32(vmulq_f32(t91, t93)), vdup_n_f32(0));
                f32 v109 = ret.mUnk08;
                f32 t96 = -(v109);
                v4f t97 = vmulxq_laneq_f32(t86, t95, 0);
                f32 t98 = -(v107);
                f32 t99 = t98 * vgetq_lane_f32(t97, 0);
                f32 t100 = t94 * vgetq_lane_f32(t97, 2);
                f32 t101 = __builtin_elementwise_fma(v107, vgetq_lane_f32(t97, 1), t100);
                f32 t102 = t96 * vgetq_lane_f32(t97, 1);
                f32 t103 = __builtin_elementwise_fma(v108, vgetq_lane_f32(t97, 0), t102);
                f32 t104 = __builtin_elementwise_fma(v109, vgetq_lane_f32(t97, 2), t99);
                v4f t105 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t103, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t106 = vcombine_f32(vget_low_f32(vmulq_f32(t105, t105)), vdup_n_f32(0));
                v4f t107 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t101, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t108 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t104, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t101, vdupq_n_f32(0), 0), 1);
                v4f t109 = vcombine_f32(vget_low_f32(vmulq_f32(t108, t108)), vdup_n_f32(0));
                v4f t110 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t104, vdupq_n_f32(0), 0), 0), t107, 1);
                v4f t111 = vcombine_f32(vget_low_f32(vaddq_f32(t106, t109)), vdup_n_f32(0));
                v4f t112 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t103, vdupq_n_f32(0), 0), 0), t110, 2);
                v4f t113 = vcombine_f32(vpadd_f32(vget_low_f32(t111), vget_low_f32(t111)), vdup_n_f32(0));
                f32 t114 = vgetq_lane_f32(t97, 2);
                v4f t115 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t113)), vdup_n_f32(0));
                v4f t116 = vcombine_f32(vget_low_f32(vmulq_f32(t115, t115)), vdup_n_f32(0));
                v4f t117 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t113, t116)), vdup_n_f32(0));
                v4f t118 = vcombine_f32(vget_low_f32(vmulq_f32(t115, t117)), vdup_n_f32(0));
                v4f t119 = vcombine_f32(vget_low_f32(vmulq_f32(t118, t118)), vdup_n_f32(0));
                v4f t120 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t113, t119)), vdup_n_f32(0));
                f32 t121 = -(vgetq_lane_f32(t97, 0));
                f32 t122 = vgetq_lane_f32(t97, 1);
                f32 t123 = -(t122);
                v4f t124 = vcombine_f32(vget_low_f32(vmulq_f32(t118, t120)), vdup_n_f32(0));
                ret.mUnk10 = t123;
                v4f t125 = vmulxq_laneq_f32(t112, t124, 0);
                f32 t126 = -(t114);
                ret.mUnk20 = t126;
                f32 t127 = t126 * vgetq_lane_f32(t125, 0);
                f32 t128 = t123 * vgetq_lane_f32(t125, 2);
                f32 t129 = __builtin_elementwise_fma(t114, vgetq_lane_f32(t125, 1), t128);
                f32 t130 = t121 * vgetq_lane_f32(t125, 1);
                f32 t131 = __builtin_elementwise_fma(t122, vgetq_lane_f32(t125, 0), t130);
                ret.mUnk14 = vgetq_lane_f32(t125, 1);
                ret.mUnk00 = t121;
                ret.mUnk04 = vgetq_lane_f32(t125, 0);
                ret.mUnk24 = vgetq_lane_f32(t125, 2);
                f32 t132 = __builtin_elementwise_fma(vgetq_lane_f32(t97, 0), vgetq_lane_f32(t125, 2), t127);
                ret.mUnk08 = t129;
                ret.mUnk28 = t131;
                ret.mUnk18 = t132;
            }
        }
        return ret;
    }
}
