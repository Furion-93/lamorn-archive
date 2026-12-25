// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE1F0[] __asm__("g_71013BE1F0") __attribute__((aligned(8)));
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BED94[] __asm__("g_71013BED94") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC");
extern u8 G_71013CE3D4[] __asm__("g_71013CE3D4") __attribute__((aligned(4)));
extern u8 G_7101826D70[] __asm__("g_7101826D70") __attribute__((aligned(8)));
u32 Fn_7100065570(void*, void*, u64, u64) __asm__("Fn_7100065570");
Floats4f Fn_7100152420(void*, void*, void*) __asm__("Fn_7100152420") NOCAPTURE;
Result Fn_7100193D20(u64) __asm__("Fn_7100193D20") NOCAPTURE;
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
Floats3f Fn_7100259D64(u64, u64, void*) __asm__("Fn_7100259D64");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u32 Fn_Get259590(void*, u64, void*) __asm__("_Z9Get259590P9Obj259590PhS1_");
void Fn_Init2599D0(u64, void*, void*, void*, f32, f32) __asm__("_Z10Init2599D0P9Obj2599D0PhS1_S1_ff") NOCAPTURE;
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34") NOCAPTURE;
u64 Fn_LockWeakView(void*, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z12LockWeakViewP12SharedHandlePv8WeakView") NOCAPTURE;
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj") NOCAPTURE;
Floats4f Fn_QuatSlerp(void*, void*, f32, f32, f32, f32) __asm__("_Z9QuatSlerpfPK5Quat4S1_") NOCAPTURE;
f64 Fn_acos(f64) __asm__("acos");
Floats4f Fn_acosf(f32) __asm__("acosf");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;
u64 Fn_nn_os(u64) __asm__("_ZN2nn2os11SleepThreadENS_8TimeSpanE");
u64 Fn_nn_os_2() __asm__("_ZN2nn2os11YieldThreadEv");
f32 Fn_powf(f32, f32) __asm__("powf");
f64 Fn_sin(f64) __asm__("sin");

// the spin lock of a shared control block (util/SharedHandle.h SpinLock::Lock): spin count at +8, lock at +0xC
[[gnu::always_inline]] inline void LockCtl2581D8(u8* ctl) {
    for (s32 i = 0;; i++) {
        s32 expected = 0;
        if (__atomic_compare_exchange_n((s32*)(ctl + 0xC), &expected, 1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE))
            break;
        s32 n = *(volatile s32*)(ctl + 0x8);
        if (n == 0) {
            if (i >= 10000)  // cold
                Fn_nn_os_2();  // cold
        } else if (i < (n >> 2)) {
        } else if (i < (n >> 1)) {
            __builtin_arm_yield();
        } else if (i < n) {
            Fn_nn_os_2();
        } else {
            Fn_nn_os(1000000);  // warm 1
        }
    }
}

struct Obj2581D8 {
u8 mPad0[0x1C];
u8 mUnk1C;  // 0x1C
u8 mPad1D[0x3];
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u64 mUnk30;  // 0x30
u8 mPad38[0x28];
u64 mUnk60;  // 0x60
u64 mUnk68;  // 0x68
u8 mPad70[0x8];
u64 mUnk78;  // 0x78
u8 mPad80[0xB4];
u32 mUnk134;  // 0x134
u32 mUnk138;  // 0x138
u32 mUnk13C;  // 0x13C
u32 mUnk140;  // 0x140
u8 mPad144[0x8];
u32 mUnk14C;  // 0x14C
};

u32 Get2581D8(Obj2581D8* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71002581D8
u32 Get2581D8(Obj2581D8* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
// frame: entry sp - 0x240
alignas(16) u8 frame[0x1B0];
if ((u64)(u64)self == 0) {
goto tail0;
}
{
u64 v0 = self->mUnk60;
u64 v1 = self->mUnk68;
u64 r0 = Fn_LockWeakView((frame + 0x180), 0x0, v0, v1, f0, f1, f2, f3, f4, f5, f6, f7);
u64 v2 = At<u64>(frame, 0x180);
u64 v3 = At<u64>(frame, 0x188);
LockCtl2581D8((u8*)v2);  // inline LockCtl2581D8
u64 v5 = At<u64>(frame, 0x180);
u32 v6 = At<u32>((void*)v5, 0x14);
At<u32>((void*)v5, 0x14) = (u32)(v6 - 0x1u);
u64 m2;
if (v6 == 0x1u) {
At<u64>(frame, 0x188) = 0x0;
__atomic_store_n((u32*)((u8*)v5 + 0xC), 0x0, __ATOMIC_RELEASE);
u64 v7 = At<u64>((void*)v5, 0x0);
u64 v8 = At<u64>((void*)v7, 0x10);
((void (*)(u64))v8)(v5);
m2 = At<u64>(frame, 0x180);
} else {
__atomic_store_n((u32*)((u8*)v5 + 0xC), 0x0, __ATOMIC_RELEASE);
m2 = v5;
}
LockCtl2581D8((u8*)m2);  // inline LockCtl2581D8
{
{
{
{
tail8:;
u64 v12 = At<u64>(frame, 0x180);
u32 v13 = At<u32>((void*)v12, 0x10);
u32 t27 = (u32)(v13 - 0x1u);
At<u32>((void*)v12, 0x10) = t27;
if (v13 == 0x1u) {
u64 v14 = At<u64>((void*)v12, 0x0);
u64 v15 = At<u64>((void*)v14, 0x8);
((void (*)(u64))v15)(v12);
} else {
u32 t28 = (__atomic_store_n((u32*)((u8*)v12 + 0xC), 0x0, __ATOMIC_RELEASE), 0u);
}
if (v3 == 0) {
goto tail11;
}
{
u32 v16 = (u32)self->mUnk1C;
u32 t29 = (u32)(v16 & 0xF8u);
if (t29 != 0xD8u) {
goto tail12;
}
{
u32 v17 = self->mUnk134;
if ((s32)v17 < (s32)0x1u) {
goto tail12;
}
u32 v18 = self->mUnk138;
if ((s32)v18 > (s32)0x0u) {
goto tail12;
}
u64 v19 = self->mUnk30;
u32 r9 = Fn_7100065570(self, (u8*)v3 + 0x38, 0x640E91F1, 0x528C1159);
u64 m22;
if ((u32)(r9 + 0x1u) == 0) {
goto tail15;
}
{
u32 t30 = (u32)(r9 & 0x1FFFFu);
u64 t31 = (u64)&((Stride<16>*)(v3))[(u64)(u32)t30];
u64 t32 = (u64)((u8*)t31) + 0x570160ull;
u64 v20 = At<u64>((void*)t32, 0x0);
if (v20 == 0) {
goto tail15;
}
u32 v21 = At<u32>((void*)v20, 0x18);
if (v21 != r9) {
goto tail15;
}
u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
u32 t33 = (u32)(v22 & 0x6u);
if (t33 != 0x2u) {
goto tail15;
}
u64 v23 = At<u64>((void*)v20, 0x0);
u64 v24 = At<u64>((void*)v23, 0x10);
u32 r10 = ((u32 (*)(u64))v24)(v20);
if (r10 != 0x528C1159u) {
goto tail15;
}
m22 = (u64)((u64)v20 + 0x38);
goto tail17;
}
tail15:;
{
u64 r11 = Fn_71001CFE90();
m22 = r11;
}
tail17:;
u64 v25 = At<u64>((void*)v19, 0x478);
u64 v26 = (u64)(s32)At<u32>((void*)v19, 0x3D8);
u64 t34 = (u64)&((f32*)(v25))[v26];
u32 v27 = At<u32>((void*)m22, 0x0);
u64 m31;
if ((s32)(u32)v26 < (s32)0x1u) {
m31 = v25;
} else {
u64 t35 = (u64)(v26 & 0x3FFFFFFFFFFFFFFFull);
u64 m25;
u64 l7 = v25;
u64 l8 = t35;
for (;;) {
u64 t36 = (u64)(l8 >> 1);
u64 t37 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
u64 t38 = (u64)(l8 + t37);
u64 t39 = (u64)&((f32*)(l7))[t36];
u32 v28 = At<u32>((void*)t39, 0x0);
u64 t40 = (u64)((v28 < v27) ? t38 : t36);
u64 t41 = (u64)((v28 < v27) ? (u64)((u64)t39 + 0x4) : l7);
if ((s64)t40 > (s64)0x0ull) {
u64 nl7 = t41;
u64 nl8 = t40;
l7 = nl7;
l8 = nl8;
continue;
} else {
m25 = t41;
break;
}
}
m31 = m25;
}
if ((u8*)t34 == (u8*)m31) {
goto tail18;
} else {
u32 v29 = At<u32>((void*)m31, 0x0);
if (v29 <= v27) {
u64 v30 = At<u64>((void*)v19, 0x4C0);
if (v30 == 0) {
goto tail18;
} else {
u64 t42 = (u64)(m31 - v25);
u64 t43 = (u64)((s64)t42 >> 2);
u64 t44 = (u64)((u8*)v30) + t43;
u32 v31 = (u32)At<u8>((void*)t44, 0x0);
if (v31 == 0) {
goto tail18;
} else {
goto tail12;
}
}
} else {
goto tail18;
}
}
tail18:;
{
u64 v32 = self->mUnk20;
u64 v33 = At<u64>(a1, 0x40);
At<u8>(frame, 0x40) = 0x0;
u64 v34 = At<u64>((void*)v32, 0xF0);
u64 v35 = (u64)(s32)At<u32>((void*)v32, 0xE8);
u64 m38;
u64 m43;
if ((u32)v35 == 0) {
m38 = v34;
goto tail23;
}
{
u64 t45 = (u64)(v35 << 2);
u64 l9 = v34;
u64 l10 = t45;
for (;;) {
u32 v36 = At<u32>((void*)l9, 0x0);
if (v36 == 0x23766EB1u) {
m38 = l9;
goto tail23;
} else {
u64 t46 = (u64)(l10 - 0x4ull);
if (l10 != 0x4ull) {
u64 nl9 = (u64)((u64)l9 + 0x4);
u64 nl10 = t46;
l9 = nl9;
l10 = nl10;
continue;
} else {
break;
}
}
}
m43 = (u64)(u64)G_71013CE3C0;
goto tail24;
}
tail23:;
{
u64 t47 = (u64)&((f32*)(v34))[v35];
u64 m39;
if ((u8*)m38 == (u8*)t47) {
m39 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v37 = At<u64>((void*)v32, 0xB0);
u64 t48 = (u64)(m38 - v34);
u64 t49 = (u64)(v37 + t48);
m39 = t49;
}
m43 = m39;
}
tail24:;
u32 v38 = At<u32>((void*)m43, 0x0);
if ((u32)(v38 + 0x1u) == 0) {
goto tail25;
}
{
u64 t50 = (u64)((u64)v38 & 0x1FFFFull);
u64 t52 = (u64)&((Elem10*)((u8*)v3 + 0x570160))[t50];
u64 v39 = At<u64>((void*)t52, 0x0);
if (v39 == 0) {
goto tail25;
}
u32 v40 = At<u32>((void*)v39, 0x18);
if (v40 != v38) {
goto tail25;
}
u32 v41 = (u32)At<u8>((void*)v39, 0x1C);
u32 t53 = (u32)(v41 & 0x6u);
if (t53 != 0x2u) {
goto tail25;
}
u64 v42 = At<u64>((void*)v39, 0x0);
u64 v43 = At<u64>((void*)v42, 0x10);
u32 r12 = ((u32 (*)(u64))v43)(v39);
if (r12 != 0x23766EB1u) {
goto tail25;
}
u64 v44 = At<u64>((void*)v39, 0x0);
u64 v45 = At<u64>((void*)v44, 0x10);
u32 r13 = ((u32 (*)(u64))v45)(v39);
if (r13 != 0x23766EB1u) {
goto tail25;
}
new ((frame + 0x180)) Result(Fn_7100193D20(v3));
f32 v46 = At<f32>(frame, 0x18C);
f32 v47 = At<f32>(frame, 0x19C);
f32 v48 = At<f32>(frame, 0x1AC);
u32 v49 = (u32)At<u8>((void*)v39, 0x138);
f32 m47;
f32 m48;
f32 m49;
if (v49 != 0) {
Floats3f r15 = Fn_7100259D64(v39, v3, (u8*)v39 + 0x12C);
f32 v50 = At<f32>((void*)v39, 0x12C);
f32 t54 = v50 + r15.f0;
f32 v51 = At<f32>((void*)v39, 0x130);
f32 t55 = v51 + r15.f1;
f32 v52 = At<f32>((void*)v39, 0x134);
f32 t56 = r15.f2 + v52;
m47 = t54;
m48 = t55;
m49 = t56;
} else {
f32 v53 = At<f32>((void*)v39, 0x118);
f32 v54 = At<f32>((void*)v39, 0x11C);
f32 v55 = At<f32>((void*)v39, 0x120);
m47 = v53;
m48 = v54;
m49 = v55;
}
f32 t57 = m47 - v46;
f32 t58 = m48 - v47;
u64 v56 = self->mUnk30;
f32 t59 = m49 - v48;
f32 v57 = At<f32>((void*)v56, 0x58C);
f32 t60 = t58 * t58;
f32 t61 = __builtin_elementwise_fma(t57, t57, t60);
f32 t62 = __builtin_elementwise_fma(t59, t59, t61);
if (!(v57 > 0.0f)) {
goto tail31;
} else {
f32 t63 = v57 * v57;
if (!(t62 > t63)) {
goto tail31;
} else {
goto tail25;
}
}
tail31:;
{
f32 v58 = At<f32>((void*)v56, 0x588);
f32 t64 = v58 * v58;
if (t62 < t64) {
u32 t65 = __builtin_bit_cast(u32, t57);
f32 m56;
f32 m55;
v4f m54;
if ((u32)(0x7F800000u & (u32)~t65) == 0) {
goto tail34;
}
{
u32 t66 = __builtin_bit_cast(u32, t58);
if ((u32)(0x7F800000u & (u32)~t66) == 0) {
goto tail34;
}
u32 t67 = __builtin_bit_cast(u32, t59);
if ((u32)(0x7F800000u & (u32)~t67) == 0) {
goto tail34;
}
f32 v59 = At<f32>(G_71013BE960, 0);
if (!(t62 >= v59)) {
goto tail34;
}
v4f t68 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 1);
v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t59, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t68)), vdup_n_f32(0));
v4f t71 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t69), 0), vreinterpretq_u64_f32(t68), 1));
v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t69)), vdup_n_f32(0));
v4f t73 = vcombine_f32(vget_low_f32(vaddq_f32(t72, t70)), vdup_n_f32(0));
v4f t74 = vcombine_f32(vpadd_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
v4f t75 = vcombine_f32(vrsqrte_f32(vget_low_f32(t74)), vdup_n_f32(0));
v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t75)), vdup_n_f32(0));
v4f t77 = vcombine_f32(vrsqrts_f32(vget_low_f32(t74), vget_low_f32(t76)), vdup_n_f32(0));
v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t77)), vdup_n_f32(0));
v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t78)), vdup_n_f32(0));
v4f t80 = vcombine_f32(vrsqrts_f32(vget_low_f32(t74), vget_low_f32(t79)), vdup_n_f32(0));
v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t80)), vdup_n_f32(0));
v4f t82 = vmulxq_laneq_f32(t71, t81, 0);
f32 t83 = vgetq_lane_f32(t82, 2);
f32 t84 = vgetq_lane_f32(t82, 1);
m56 = t83;
m55 = t84;
m54 = t82;
goto tail37;
}
tail34:;
{
f32 v60 = At<f32>(frame, 0x188);
f32 v61 = At<f32>(frame, 0x198);
f32 v62 = At<f32>(frame, 0x1A8);
m56 = v62;
m55 = v61;
m54 = vsetq_lane_f32(v60, vdupq_n_f32(0), 0);
}
tail37:;
f32 t85 = v58 * m56;
f32 t86 = v58 * m55;
f32 t87 = v58 * vgetq_lane_f32(m54, 0);
f32 t88 = v47 + t86;
f32 t89 = v46 + t87;
f32 t90 = v48 + t85;
v4f t91 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t88, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t89, vdupq_n_f32(0), 0), 1);
At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t91), 0);
At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t91), 1);
At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, t90);
At<u64>(frame, 0x28) = 0x0;
} else {
v4f t92 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m48, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m47, vdupq_n_f32(0), 0), 1);
At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t92), 0);
At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t92), 1);
At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, m49);
At<u64>(frame, 0x28) = 0x0;
}
u32 v63 = self->mUnk13C;
new ((frame + 0x150)) Result(Fn_NodeMatrixA7714(v33, (u64)v63));
u32 v64 = self->mUnk13C;
u64 m70;
if ((u32)(v64 + 0x1u) == 0) {
m70 = (u64)(u64)G_71013C0168;
} else {
u32 t93 = (u32)(v64 & 0xE00000u);
u64 m67;
if (t93 != (0x600u << 12)) {
m67 = (u64)(u64)G_71013C0168;
} else {
u32 v65 = (u32)At<u16>((void*)v33, 0x16);
u64 t94 = (u64)((u64)v64 & 0x3Full);
u32 t95 = (u32)((v64 >> 6) & 0x3FF);
u64 t96 = (u64)(v33 + (u64)v65);
u64 v66 = At<u64>((void*)t96, 0x48);
u64 t97 = (u64)&((u64*)(v66))[t94];
u64 v67 = At<u64>((void*)t97, 0x0);
u64 t98 = (u64)&((u64*)(v67))[(u64)(u32)t95];
u64 t99 = (u64)(t98 + 0x4ull);
m67 = t99;
}
m70 = m67;
}
Fn_memcpy((frame + 0x120), m70, 0x30);
u32 v68 = self->mUnk140;
new ((frame + 0xF0)) Result(Fn_NodeMatrixA7714(v33, (u64)v68));
u32 v69 = (u32)At<u16>((void*)v33, 0x16);
u64 t100 = (u64)(v33 + (u64)v69);
u64 v70 = (u64)(s16)At<u16>((void*)t100, 0x28);
u64 t101 = (u64)(t100 + v70);
u64 v71 = At<u64>((void*)t101, 0x10);
f32 v72 = At<f32>((void*)v71, 0x30);
f32 v73 = At<f32>((void*)v71, 0x34);
u64 v74 = At<u64>((void*)v71, 0x0);
u64 v75 = At<u64>((void*)v71, 0x8);
u64 v76 = At<u64>((void*)v71, 0x10);
u64 v77 = At<u64>((void*)v71, 0x18);
f32 v78 = At<f32>((void*)v71, 0x38);
f32 t102 = v73 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), 1);
f32 t103 = v72 * __builtin_bit_cast(f32, (u32)v76);
f32 t104 = v72 * __builtin_bit_cast(f32, (u32)v74);
f32 t105 = v73 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), 1);
f32 t106 = v78 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), 2);
v4f t107 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t103, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), 0);
v4f t108 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t104, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), 0);
v4f t109 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t102, vdupq_n_f32(0), 0), 0), t107, 1);
f32 t110 = v78 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), 2);
v4f t111 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t105, vdupq_n_f32(0), 0), 0), t108, 1);
v4f t112 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t110, vdupq_n_f32(0), 0), 0), t109, 2);
v4f t113 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t106, vdupq_n_f32(0), 0), 0), t111, 2);
u64 v79 = At<u64>((void*)v71, 0x20);
u64 v80 = At<u64>((void*)v71, 0x28);
u32 v81 = (u32)At<u8>((void*)t100, 0x25);
f32 t114 = v72 * __builtin_bit_cast(f32, (u32)v79);
f32 t115 = v78 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v79), vcreate_u64(v80))), 2);
v4f t116 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t114, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v79), vcreate_u64(v80))), 0);
f32 t117 = v73 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v79), vcreate_u64(v80))), 1);
v4f t118 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t117, vdupq_n_f32(0), 0), 0), t116, 1);
v4f t119 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t115, vdupq_n_f32(0), 0), 0), t118, 2);
if (v81 == 0) {
At<u64>(frame, 0xC0) = vgetq_lane_u64(vreinterpretq_u64_f32(t113), 0);
At<u64>(frame, 0xC8) = vgetq_lane_u64(vreinterpretq_u64_f32(t113), 1);
At<u64>(frame, 0xD0) = vgetq_lane_u64(vreinterpretq_u64_f32(t112), 0);
At<u64>(frame, 0xD8) = vgetq_lane_u64(vreinterpretq_u64_f32(t112), 1);
At<u64>(frame, 0xE0) = vgetq_lane_u64(vreinterpretq_u64_f32(t119), 0);
At<u64>(frame, 0xE8) = vgetq_lane_u64(vreinterpretq_u64_f32(t119), 1);
} else {
u64 v82 = (u64)(s16)At<u16>((void*)t101, 0x2C);
v4f t120 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), 3);
v4f t121 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), 3);
v4f t122 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v79), vcreate_u64(v80))), 3);
u64 t123 = (u64)(t100 + v82);
f32 v83 = At<f32>((void*)t123, 0x8);
f32 v84 = At<f32>((void*)t123, 0xC);
f32 v85 = At<f32>((void*)t123, 0x18);
f32 v86 = At<f32>((void*)t123, 0x0);
f32 v87 = At<f32>((void*)t123, 0x4);
u64 t124 = (u64)(t123 + 0x1Cull);
f32 t125 = v87 + v87;
f32 t126 = v84 + v84;
f32 t127 = v83 + v83;
f32 t128 = v87 * t125;
f32 t129 = v86 * t126;
f32 t130 = v84 * t126;
f32 t131 = v86 * t125;
f32 t132 = v83 * t127;
f32 t133 = t125 * v83;
f32 t134 = v86 * t127;
f32 t135 = t125 * v84;
f32 t136 = t127 * v84;
f32 v88 = At<f32>((void*)t123, 0x10);
f32 v89 = At<f32>((void*)t123, 0x14);
f32 t137 = 1.0f - t128;
f32 t138 = 1.0f - t132;
f32 t139 = t133 - t129;
f32 t140 = t133 + t129;
f32 t141 = t131 + t136;
f32 t142 = t136 - t131;
f32 t143 = t138 - t130;
f32 t144 = t137 - t130;
f32 t145 = v89 * t139;
f32 t146 = t135 - t134;
f32 t147 = t135 + t134;
f32 t148 = v88 * t140;
f32 t149 = t137 - t132;
f32 t150 = v88 * t143;
f32 t151 = v89 * t144;
f32 t152 = t147 * v85;
f32 t153 = v88 * t146;
f32 t154 = t141 * v89;
v4f t155 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t145, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t150, vdupq_n_f32(0), 0), 1);
v4f t156 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t151, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t148, vdupq_n_f32(0), 0), 1);
v4f t157 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t154, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t153, vdupq_n_f32(0), 0), 1);
v4f t158 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t152, vdupq_n_f32(0), 0), 0), t155, 2);
f32 t159 = t142 * v85;
v4f t160 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t159, vdupq_n_f32(0), 0), 0), t156, 2);
f32 t161 = t149 * v85;
f32 v90 = At<f32>((void*)t124, 0x0);
v4f t162 = vsetq_lane_f32(v90, t158, 3);
u64 t163 = (u64)(t123 + 0x20ull);
u64 t164 = (u64)(t123 + 0x24ull);
v4f t165 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t161, vdupq_n_f32(0), 0), 0), t157, 2);
f32 v91 = At<f32>((void*)t163, 0x0);
v4f t166 = vsetq_lane_f32(v91, t160, 3);
v4f t167 = vmulq_laneq_f32(t162, t108, 0);
v4f t168 = vfmaq_laneq_f32(t167, t166, t111, 1);
f32 v92 = At<f32>((void*)t164, 0x0);
v4f t169 = vsetq_lane_f32(v92, t165, 3);
v4f t170 = vfmaq_laneq_f32(t168, t169, t113, 2);
v4f t171 = vmulq_laneq_f32(t162, t107, 0);
v4f t172 = vfmaq_laneq_f32(t171, t166, t109, 1);
v4f t173 = vmulq_laneq_f32(t162, t116, 0);
v4f t174 = vsetq_lane_f32(vgetq_lane_f32(t120, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t175 = vfmaq_laneq_f32(t172, t169, t112, 2);
v4f t176 = vfmaq_laneq_f32(t173, t166, t118, 1);
v4f t177 = vfmaq_laneq_f32(t176, t169, t119, 2);
v4f t178 = vsetq_lane_f32(vgetq_lane_f32(t121, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t179 = vsetq_lane_f32(vgetq_lane_f32(t122, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t180 = vaddq_f32(t174, t170);
v4f t181 = vaddq_f32(t178, t175);
At<u64>(frame, 0xC0) = vgetq_lane_u64(vreinterpretq_u64_f32(t180), 0);
At<u64>(frame, 0xC8) = vgetq_lane_u64(vreinterpretq_u64_f32(t180), 1);
At<u64>(frame, 0xD0) = vgetq_lane_u64(vreinterpretq_u64_f32(t181), 0);
At<u64>(frame, 0xD8) = vgetq_lane_u64(vreinterpretq_u64_f32(t181), 1);
v4f t182 = vaddq_f32(t179, t177);
At<u64>(frame, 0xE0) = vgetq_lane_u64(vreinterpretq_u64_f32(t182), 0);
At<u64>(frame, 0xE8) = vgetq_lane_u64(vreinterpretq_u64_f32(t182), 1);
}
new ((frame + 0x90)) Result(Fn_InvertMatrix34((frame + 0xC0)));
new ((frame + 0x60)) Result(Fn_InvertMatrix34((frame + 0x120)));
u64 v93 = At<u64>(frame, 0x60);
u64 v94 = At<u64>(frame, 0x68);
u64 v95 = At<u64>(frame, 0x70);
u64 v96 = At<u64>(frame, 0x78);
u64 v97 = At<u64>(frame, 0xB0);
u64 v98 = At<u64>(frame, 0xB8);
u64 v99 = At<u64>(frame, 0x90);
u64 v100 = At<u64>(frame, 0x98);
u64 v101 = At<u64>(frame, 0xA0);
u64 v102 = At<u64>(frame, 0xA8);
v4f t183 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v99), vcreate_u64(v100))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94))), 0);
v4f t184 = vfmaq_laneq_f32(t183, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94))), 1);
v4f t185 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94))), 3);
u32 v103 = At<u32>(frame, 0x17C);
v4f t186 = vfmaq_laneq_f32(t184, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94))), 2);
v4f t187 = vsetq_lane_f32(vgetq_lane_f32(t185, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t188 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v95), vcreate_u64(v96))), 3);
v4f t189 = vaddq_f32(t187, t186);
v4f t190 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v99), vcreate_u64(v100))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v95), vcreate_u64(v96))), 0);
v4f t191 = vfmaq_laneq_f32(t190, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v95), vcreate_u64(v96))), 1);
v4f t192 = vsetq_lane_f32(vgetq_lane_f32(t188, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t193 = vfmaq_laneq_f32(t191, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v95), vcreate_u64(v96))), 2);
v4f t194 = vaddq_f32(t192, t193);
u64 v104 = At<u64>(frame, 0x80);
u64 v105 = At<u64>(frame, 0x88);
v4f t195 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v99), vcreate_u64(v100))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v104), vcreate_u64(v105))), 0);
v4f t196 = vfmaq_laneq_f32(t195, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v104), vcreate_u64(v105))), 1);
v4f t197 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v104), vcreate_u64(v105))), 3);
v4f t198 = vfmaq_laneq_f32(t196, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v104), vcreate_u64(v105))), 2);
v4f t199 = vsetq_lane_f32(vgetq_lane_f32(t197, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
f64 v106 = At<f64>(frame, 0x15C);
v4f t200 = vzip2q_f32(t194, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t201 = vaddq_f32(t199, t198);
u64 v107 = At<u64>(frame, 0x16C);
u64 v108 = At<u64>(frame, 0x174);
v4f t202 = vzip1q_f32(t189, t201);
v4f t203 = vzip2q_f32(t189, t201);
v4f t204 = vzip1q_f32(t194, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t205 = vzip1q_f32(t202, t204);
v4f t206 = vzip2q_f32(t202, t204);
v4f t207 = vzip1q_f32(t203, t200);
v4f t208 = vzip2q_f32(t203, t200);
v4f t209 = vmulq_laneq_f32(t205, vreinterpretq_f32_f64(vsetq_lane_f64(v106, vdupq_n_f64(0), 0)), 0);
f64 t210 = __builtin_bit_cast(f64, (u64)v103);
v4f t211 = vfmaq_laneq_f32(t209, t206, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v107), vcreate_u64(v108))), 0);
u64 v109 = At<u64>(frame, 0x10C);
u64 v110 = At<u64>(frame, 0x114);
u32 v111 = At<u32>(frame, 0x11C);
v4f t212 = vfmaq_laneq_f32(t211, t207, vreinterpretq_f32_f64(vsetq_lane_f64(t210, vdupq_n_f64(0), 0)), 0);
v4f t213 = vaddq_f32(t208, t212);
f64 v112 = At<f64>(frame, 0xFC);
v4f t214 = vmulq_laneq_f32(t205, vreinterpretq_f32_f64(vsetq_lane_f64(v112, vdupq_n_f64(0), 0)), 0);
v4f t215 = vfmaq_laneq_f32(t214, t206, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110))), 0);
f64 t216 = __builtin_bit_cast(f64, (u64)v111);
v4f t217 = vfmaq_laneq_f32(t215, t207, vreinterpretq_f32_f64(vsetq_lane_f64(t216, vdupq_n_f64(0), 0)), 0);
v4f t218 = vaddq_f32(t208, t217);
v4f t219 = vsubq_f32(t218, t213);
u32 t220 = __builtin_bit_cast(u32, vgetq_lane_f32(t219, 0));
if (!((u32)(0x7F800000u & (u32)~t220) == 0)) {
f32 t221 = vgetq_lane_f32(t219, 1);
u32 t222 = __builtin_bit_cast(u32, t221);
if (!((u32)(0x7F800000u & (u32)~t222) == 0)) {
f32 t223 = vgetq_lane_f32(t219, 2);
u32 t224 = __builtin_bit_cast(u32, t223);
if (!((u32)(0x7F800000u & (u32)~t224) == 0)) {
f32 t225 = t221 * t221;
f32 t226 = __builtin_elementwise_fma(vgetq_lane_f32(t219, 0), vgetq_lane_f32(t219, 0), t225);
f32 v113 = At<f32>(G_71013BE960, 0);
f32 t227 = __builtin_elementwise_fma(t223, t223, t226);
if (!(!(t227 >= v113))) {
u64 v114 = At<u64>(frame, 0x10);
u64 v115 = At<u64>(frame, 0x18);
v4f t228 = vmulq_laneq_f32(t205, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))), 0);
v4f t229 = vfmaq_laneq_f32(t228, t206, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))), 1);
u64 v116 = At<u64>(frame, 0x20);
u64 v117 = At<u64>(frame, 0x28);
v4f t230 = vfmaq_laneq_f32(t229, t207, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v116), vcreate_u64(v117))), 0);
v4f t231 = vaddq_f32(t208, t230);
v4f t232 = vsubq_f32(t231, t213);
u32 t233 = __builtin_bit_cast(u32, vgetq_lane_f32(t232, 0));
if (!((u32)(0x7F800000u & (u32)~t233) == 0)) {
f32 t234 = vgetq_lane_f32(t232, 1);
u32 t235 = __builtin_bit_cast(u32, t234);
if (!((u32)(0x7F800000u & (u32)~t235) == 0)) {
f32 t236 = vgetq_lane_f32(t232, 2);
u32 t237 = __builtin_bit_cast(u32, t236);
if (!((u32)(0x7F800000u & (u32)~t237) == 0)) {
f32 t238 = t234 * t234;
f32 t239 = __builtin_elementwise_fma(vgetq_lane_f32(t232, 0), vgetq_lane_f32(t232, 0), t238);
f32 t240 = __builtin_elementwise_fma(t236, t236, t239);
if (!(!(t240 >= v113))) {
f64 t241 = __builtin_bit_cast(f64, (u64)t224);
v4f t242 = vcombine_f32(vmul_f32(vget_low_f32(t219), vget_low_f32(t219)), vdup_n_f32(0));
v4f t243 = vcombine_f32(vmul_f32(vget_low_f32(t232), vget_low_f32(t232)), vdup_n_f32(0));
f64 t244 = __builtin_bit_cast(f64, (u64)t237);
v4f t245 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t241, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t241, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t246 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t244, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t244, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t247 = vcombine_f32(vget_low_f32(vaddq_f32(t245, t242)), vdup_n_f32(0));
v4f t248 = vcombine_f32(vget_low_f32(vaddq_f32(t246, t243)), vdup_n_f32(0));
v4f t249 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t241, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t219), 1));
v4f t250 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t244, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t232), 1));
v4f t251 = vcombine_f32(vpadd_f32(vget_low_f32(t247), vget_low_f32(t247)), vdup_n_f32(0));
v4f t252 = vcombine_f32(vpadd_f32(vget_low_f32(t248), vget_low_f32(t248)), vdup_n_f32(0));
v4f t253 = vcombine_f32(vrsqrte_f32(vget_low_f32(t251)), vdup_n_f32(0));
v4f t254 = vcombine_f32(vrsqrte_f32(vget_low_f32(t252)), vdup_n_f32(0));
v4f t255 = vcombine_f32(vmul_f32(vget_low_f32(t253), vget_low_f32(t253)), vdup_n_f32(0));
v4f t256 = vcombine_f32(vrsqrts_f32(vget_low_f32(t251), vget_low_f32(t255)), vdup_n_f32(0));
v4f t257 = vcombine_f32(vmul_f32(vget_low_f32(t253), vget_low_f32(t256)), vdup_n_f32(0));
v4f t258 = vcombine_f32(vmul_f32(vget_low_f32(t254), vget_low_f32(t254)), vdup_n_f32(0));
v4f t259 = vcombine_f32(vrsqrts_f32(vget_low_f32(t252), vget_low_f32(t258)), vdup_n_f32(0));
v4f t260 = vcombine_f32(vmul_f32(vget_low_f32(t254), vget_low_f32(t259)), vdup_n_f32(0));
v4f t261 = vcombine_f32(vmul_f32(vget_low_f32(t257), vget_low_f32(t257)), vdup_n_f32(0));
v4f t262 = vcombine_f32(vrsqrts_f32(vget_low_f32(t251), vget_low_f32(t261)), vdup_n_f32(0));
v4f t263 = vcombine_f32(vmul_f32(vget_low_f32(t260), vget_low_f32(t260)), vdup_n_f32(0));
v4f t264 = vcombine_f32(vrsqrts_f32(vget_low_f32(t252), vget_low_f32(t263)), vdup_n_f32(0));
v4f t265 = vcombine_f32(vmul_f32(vget_low_f32(t257), vget_low_f32(t262)), vdup_n_f32(0));
v4f t266 = vcombine_f32(vmul_f32(vget_low_f32(t260), vget_low_f32(t264)), vdup_n_f32(0));
v4f t267 = vmulxq_laneq_f32(t249, t265, 0);
At<f64>(frame, 0x54) = vgetq_lane_f64(vreinterpretq_f64_f32(t267), 0);
At<f32>(frame, 0x5C) = vgetq_lane_f32(t267, 2);
v4f t268 = vmulxq_laneq_f32(t250, t266, 0);
At<f32>(frame, 0x50) = vgetq_lane_f32(t268, 2);
At<f64>(frame, 0x48) = vgetq_lane_f64(vreinterpretq_f64_f32(t268), 0);
At<u32>(frame, 0x44) = 0x40C90FDB;
Floats4f r21 = Fn_7100152420((frame + 0x54), (frame + 0x48), (frame + 0x44));
u32 v118 = (u32)At<u8>(frame, 0x40);
At<f32>(frame, 0x30) = r21.f0;
At<f32>(frame, 0x34) = r21.f1;
At<f32>(frame, 0x38) = r21.f2;
At<f32>(frame, 0x3C) = r21.f3;
if (!(v118 != 0)) {
At<u8>(frame, 0x40) = 0x1;
}
}
}
}
}
}
}
}
}
u32 v119 = (u32)At<u8>(frame, 0x40);
if (v119 == 0) {
goto tail25;
}
u64 v120 = self->mUnk30;
f32 v121 = At<f32>(G_71013BED94, 0);
v4f t269 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f32 v122 = At<f32>(G_71013BE478, 0);
f32 v123 = At<f32>(G_71013BEEAC, 0);
f32 v124 = At<f32>((void*)v120, 0x590);
f32 t270 = v124 * v121;
At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t269), 0);
At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t269), 1);
f32 t271 = t270 * v122;
f32 t272 = __builtin_fabsf(t271);
if (t272 < v123) {
goto tail39;
} else {
f32 v125 = At<f32>((void*)v120, 0x594);
f32 t273 = v124 + v125;
f32 t274 = t273 * v121;
f32 v126 = At<f32>(frame, 0x30);
f32 v127 = At<f32>(frame, 0x34);
f32 t275 = t274 * v122;
f32 v128 = At<f32>(frame, 0x38);
f32 v129 = At<f32>(frame, 0x3C);
f32 t276 = v128 * 0.0f;
f32 t277 = __builtin_elementwise_fma(v127, 0.0f, t276);
f32 t278 = __builtin_elementwise_fma(v126, 0.0f, v128);
f32 t279 = __builtin_elementwise_fma(v129, -0.0f, t278);
f32 t280 = v127 * 0.0f;
f32 t281 = v129 + t277;
f32 t282 = v129 * 0.0f;
f32 t283 = __builtin_elementwise_fma(v126, 0.0f, t282);
f32 t284 = v129 * t281;
f32 t285 = t283 - v127;
f32 t286 = t280 + v126;
f32 t287 = __builtin_elementwise_fma(v128, -0.0f, t286);
f32 t288 = v127 * t281;
f32 t289 = __builtin_elementwise_fma(t279, v126, t288);
f32 t290 = v128 * t281;
f32 t291 = __builtin_elementwise_fma(t285, v126, t290);
f32 t292 = __builtin_elementwise_fma(-(t285), v129, t289);
f32 t293 = __builtin_elementwise_fma(-(t287), v127, t291);
f32 t294 = __builtin_elementwise_fma(t287, v126, t284);
f32 t295 = __builtin_elementwise_fma(v128, t287, t292);
f32 t296 = __builtin_elementwise_fma(v129, t279, t293);
f32 t297 = __builtin_elementwise_fma(-(t279), v128, t294);
f32 t298 = __builtin_elementwise_fma(v127, t285, t297);
f32 t299 = t295 * t295;
f32 t300 = __builtin_elementwise_fma(t296, t296, t299);
f32 t301 = __builtin_elementwise_fma(t298, t298, t300);
f32 m135;
f32 m136;
f32 m137;
f32 m138;
if (!(t301 > 0.0f)) {
m135 = 0.0f;
m136 = t295;
m137 = t296;
m138 = t298;
} else {
v4f t302 = vcombine_f32(vrsqrte_f32(vget_low_f32(t269)), vdup_n_f32(0));
v4f t303 = vcombine_f32(vmul_f32(vget_low_f32(t302), vget_low_f32(t302)), vdup_n_f32(0));
v4f t304 = vcombine_f32(vrsqrts_f32(vget_low_f32(t269), vget_low_f32(t303)), vdup_n_f32(0));
v4f t305 = vcombine_f32(vmul_f32(vget_low_f32(t302), vget_low_f32(t304)), vdup_n_f32(0));
v4f t306 = vcombine_f32(vmul_f32(vget_low_f32(t305), vget_low_f32(t305)), vdup_n_f32(0));
v4f t307 = vcombine_f32(vrsqrts_f32(vget_low_f32(t269), vget_low_f32(t306)), vdup_n_f32(0));
v4f t308 = vcombine_f32(vmul_f32(vget_low_f32(t305), vget_low_f32(t307)), vdup_n_f32(0));
f32 m131;
f32 m132;
f32 m133;
f32 m134;
if (!(vgetq_lane_f32(t308, 0) > 1.1920928955078125e-07f)) {
m131 = 0.0f;
m132 = t295;
m133 = t296;
m134 = t298;
} else {
f64 v130 = At<f64>(G_71013BF2E0, 0);
v4f t309 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t301, vdupq_n_f32(0), 0), 0), t269, 0);
v4f t310 = vcombine_f32(vget_low_f32(vmaxq_f32(t309, vreinterpretq_f32_f64(vsetq_lane_f64(v130, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t311 = vcombine_f32(vrsqrte_f32(vget_low_f32(t310)), vdup_n_f32(0));
v4f t312 = vcombine_f32(vmul_f32(vget_low_f32(t311), vget_low_f32(t311)), vdup_n_f32(0));
v4f t313 = vcombine_f32(vrsqrts_f32(vget_low_f32(t310), vget_low_f32(t312)), vdup_n_f32(0));
v4f t314 = vcombine_f32(vmul_f32(vget_low_f32(t311), vget_low_f32(t313)), vdup_n_f32(0));
v4f t315 = vcombine_f32(vmul_f32(vget_low_f32(t314), vget_low_f32(t314)), vdup_n_f32(0));
v4f t316 = vcombine_f32(vrsqrts_f32(vget_low_f32(t310), vget_low_f32(t315)), vdup_n_f32(0));
v4f t317 = vcombine_f32(vmul_f32(vget_low_f32(t314), vget_low_f32(t316)), vdup_n_f32(0));
f32 t318 = t301 * vgetq_lane_f32(t317, 0);
f32 m127;
f32 m128;
f32 m129;
f32 m130;
if (!(t318 > 1.1920928955078125e-07f)) {
m127 = 0.0f;
m128 = t295;
m129 = t296;
m130 = t298;
} else {
f32 t319 = t296 * 0.0f;
f32 t320 = __builtin_elementwise_fma(t295, 0.0f, t319);
f32 t321 = vgetq_lane_f32(t308, 0) * t318;
f32 t322 = t298 + t320;
f32 t323 = t322 / t321;
f32 t324 = -1.0f - t323;
f32 t325 = (t324 >= 0.0f) ? -1.0f : t323;
f32 t326 = t325 + -1.0f;
f32 t327 = (t326 >= 0.0f) ? 1.0f : t325;
Floats4f r22 = Fn_acosf(t327);
m127 = r22.f0;
m128 = r22.f1;
m129 = r22.f2;
m130 = r22.f3;
}
m131 = m127;
m132 = m128;
m133 = m129;
m134 = m130;
}
m135 = m131;
m136 = m132;
m137 = m133;
m138 = m134;
}
if (m135 >= t275) {
goto tail25;
} else {
if (m135 >= t271) {
f32 t328 = t271 / m135;
u64 v131 = At<u64>(frame, 0x30);
u64 v132 = At<u64>(frame, 0x38);
At<u64>(frame, 0x180) = v131;
At<u64>(frame, 0x188) = v132;
Floats4f r23 = Fn_QuatSlerp(G_71013CE3CC, (frame + 0x180), t328, m136, m137, m138);
u32 v133 = (u32)At<u8>(frame, 0x40);
At<f32>(frame, 0x30) = r23.f0;
At<f32>(frame, 0x34) = r23.f1;
At<f32>(frame, 0x38) = r23.f2;
At<f32>(frame, 0x3C) = r23.f3;
if (!(v133 != 0)) {
At<u8>(frame, 0x40) = 0x1;
}
goto tail39;
} else {
u32 v134 = (u32)At<u8>(frame, 0x40);
if (v134 == 0) {
goto tail25;
} else {
goto tail39;
}
}
}
}
tail39:;
{
u64 v135 = self->mUnk20;
u64 v136 = At<u64>((void*)v135, 0xF0);
u64 v137 = (u64)(s32)At<u32>((void*)v135, 0xE8);
u64 m147;
u64 m152;
if ((u32)v137 == 0) {
m147 = v136;
goto tail43;
}
{
u64 t329 = (u64)(v137 << 2);
u64 l11 = v136;
u64 l12 = t329;
for (;;) {
u32 v138 = At<u32>((void*)l11, 0x0);
if (v138 == 0x5148C30Eu) {
m147 = l11;
goto tail43;
} else {
u64 t330 = (u64)(l12 - 0x4ull);
if (l12 != 0x4ull) {
u64 nl11 = (u64)((u64)l11 + 0x4);
u64 nl12 = t330;
l11 = nl11;
l12 = nl12;
continue;
} else {
break;
}
}
}
m152 = (u64)(u64)G_71013CE3C0;
goto tail44;
}
tail43:;
{
u64 t331 = (u64)&((f32*)(v136))[v137];
u64 m148;
if ((u8*)m147 == (u8*)t331) {
m148 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v139 = At<u64>((void*)v135, 0xB0);
u64 t332 = (u64)(m147 - v136);
u64 t333 = (u64)(v139 + t332);
m148 = t333;
}
m152 = m148;
}
tail44:;
u32 v140 = At<u32>((void*)m152, 0x0);
f32 m165;
if ((u32)(v140 + 0x1u) == 0) {
m165 = 0.0f;
} else {
u64 t334 = (u64)((u64)v140 & 0x1FFFFull);
u64 t336 = (u64)&((Elem10*)((u8*)v3 + 0x570160))[t334];
u64 v141 = At<u64>((void*)t336, 0x0);
f32 m164;
if (v141 == 0) {
m164 = 0.0f;
} else {
u32 v142 = At<u32>((void*)v141, 0x18);
f32 m163;
if (v142 != v140) {
m163 = 0.0f;
} else {
u32 v143 = (u32)At<u8>((void*)v141, 0x1C);
u32 t337 = (u32)(v143 & 0x6u);
f32 m162;
if (t337 != 0x2u) {
m162 = 0.0f;
} else {
u64 v144 = At<u64>((void*)v141, 0x0);
u64 v145 = At<u64>((void*)v144, 0x10);
u32 r24 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v145)(v141, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
f32 m159;
if (r24 != 0x5148C30Eu) {
m159 = 0.0f;
} else {
u64 v146 = At<u64>((void*)v141, 0x0);
u64 v147 = At<u64>((void*)v146, 0x10);
u32 r25 = ((u32 (*)(u64))v147)(v141);
f32 m156;
if (r25 != 0x5148C30Eu) {
m156 = 0.0f;
} else {
u64 v148 = At<u64>((void*)v141, 0x350);
u64 v149 = At<u64>((void*)v148, 0x0);
u64 v150 = At<u64>((void*)v149, 0x50);
f32 r26 = ((f32 (*)(u64))v150)(v148);
f32 t338 = __builtin_fabsf(r26);
f32 t339 = -1.0f - t338;
f32 t340 = (t339 >= 0.0f) ? -1.0f : t338;
f32 t341 = t340 + -1.0f;
f32 t342 = (t341 >= 0.0f) ? 1.0f : t340;
m156 = t342;
}
m159 = m156;
}
m162 = m159;
}
m163 = m162;
}
m164 = m163;
}
m165 = m164;
}
u64 v151 = self->mUnk30;
f32 r27 = Fn_EvaluateCurveRaw((u8*)v151 + 0x4E0, 0x0, m165, JUNK_S(1), JUNK_S(2));
u32 v152 = (u32)(s8)At<u8>((void*)v151, 0x50A);
f32 m183;
if (v152 == 0x1u) {
f32 v153 = At<f32>((void*)v151, 0x500);
f32 t343 = v153 - r27;
f32 v154 = At<f32>((void*)v151, 0x504);
f32 t344 = (t343 >= 0.0f) ? v153 : r27;
f32 t345 = t344 - v154;
f32 t346 = (t345 >= 0.0f) ? v154 : t344;
m183 = t346;
} else {
f32 m178;
if (v152 == 0x2u) {
f32 v155 = At<f32>((void*)v151, 0x504);  // warm 1
f32 v156 = At<f32>((void*)v151, 0x500);  // warm 1
f32 t347 = v155 - v156;  // warm 1
f32 m174;  // warm 1
if (!(t347 > 0.0f)) {  // warm 1
m174 = v156;  // warm 1
} else {
f32 t348 = v155 + 1.1920928955078125e-07f;  // warm 1
f32 m170;  // warm 1
if (r27 > t348) {  // warm 1
f32 t349 = r27 - v155;  // warm 1
f32 t350 = t349 / t347;  // warm 1
u32 t351 = (u32)(t350 != t350 ? 0 : t350 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t350 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t350);  // warm 1
u32 t352 = (u32)(t351 + 0x1u);  // warm 1
f32 t353 = (f32)(s32)t352;  // warm 1
f32 t354 = __builtin_elementwise_fma(-(t347), t353, r27);  // warm 1
m170 = t354;  // warm 1
} else {
f32 t355 = v156 + -1.1920928955078125e-07f;  // warm 1
f32 m167;  // warm 1
if (!(r27 < t355)) {  // warm 1
m167 = r27;  // warm 1
} else {
f32 t356 = r27 - v156;  // warm 1
f32 t357 = t356 / t347;  // warm 1
u32 t358 = (u32)(t357 != t357 ? 0 : t357 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t357 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t357);  // warm 1
u32 t359 = (u32)(((s32)(t358 - 0x0u) < 0) ? -t358 : t358);  // warm 1
u32 t360 = (u32)(t359 + 0x1u);  // warm 1
f32 t361 = (f32)(s32)t360;  // warm 1
f32 t362 = __builtin_elementwise_fma(t347, t361, r27);  // warm 1
m167 = t362;  // warm 1
}
m170 = m167;  // warm 1
}
m174 = m170;  // warm 1
}
m178 = m174;  // warm 1
} else {
m178 = r27;
}
m183 = m178;
}
f32 t363 = 1.0f - m183;
u32 v157 = At<u32>(G_7101826D70, 0);
f32 t364 = (v157 == 0x0u) ? 2.0f : 1.0f;
f32 r28 = Fn_powf(t363, t364);
f32 t365 = 1.0f - r28;
f32 v158 = At<f32>(frame, 0x30);
f32 v159 = At<f32>(frame, 0x34);
f32 v160 = At<f32>(frame, 0x38);
f32 v161 = At<f32>(frame, 0x3C);
f32 t366 = v159 * 0.0f;
f32 t367 = v158 + t366;
f32 t368 = __builtin_elementwise_fma(v160, 0.0f, t367);
f32 t369 = __builtin_elementwise_fma(v161, 0.0f, t368);
f32 t370 = 1.0f - t365;
f32 t371 = __builtin_fabsf(t369);
f32 m188;
f32 m190;
if (t371 < 0.9921875f) {
f64 t372 = (f64)t371;
At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t370);
At<u64>(frame, 0x18) = 0x0;
f64 t373 = -1.0 - t372;
f64 t374 = (t373 >= 0.0) ? -1.0 : t372;
f64 t375 = t374 + -1.0;
f64 t376 = (t375 >= 0.0) ? 1.0 : t374;
f64 r29 = Fn_acos(t376);
f64 r30 = Fn_sin(r29);
f64 t377 = (f64)t365;
f64 t378 = r29 * t377;
f64 r31 = Fn_sin(t378);
f32 t379 = (f32)r31;
u64 v162 = At<u64>(frame, 0x10);
u64 v163 = At<u64>(frame, 0x18);
f64 t380 = (f64)__builtin_bit_cast(f32, (u32)v162);
f64 t381 = r29 * t380;
f64 r32 = Fn_sin(t381);
f64 t382 = 1.0 / r30;
f32 t383 = (f32)r32;
f64 t384 = (f64)t383;
f64 t385 = t382 * t384;
f32 t386 = (f32)t385;
f64 t387 = (f64)t379;
f64 t388 = t382 * t387;
f32 t389 = (f32)t388;
m188 = t389;
m190 = t386;
} else {
m188 = t365;
m190 = t370;
}
f32 t390 = -(m188);
u64 v164 = At<u64>(frame, 0x30);
u64 v165 = At<u64>(frame, 0x38);
u64 v166 = At<u64>(G_71013BE1F0, 0);
u64 v167 = At<u64>(G_71013BE1F0, 0x8);
f32 t391 = (t369 >= 0.0f) ? m188 : t390;
u32 v168 = (u32)At<u8>(frame, 0x40);
v4f t392 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v166), vcreate_u64(v167))), vsetq_lane_f32(m190, vdupq_n_f32(0), 0), 0);
v4f t393 = vfmaq_laneq_f32(t392, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v164), vcreate_u64(v165))), vsetq_lane_f32(t391, vdupq_n_f32(0), 0), 0);
v4f t394 = vmulq_f32(t393, t393);
v4f t395 = vextq_f32(t394, t394, 2);
v4f t396 = vcombine_f32(vget_low_f32(vaddq_f32(t395, t394)), vdup_n_f32(0));
v4f t397 = vcombine_f32(vpadd_f32(vget_low_f32(t396), vget_low_f32(t396)), vdup_n_f32(0));
v4f t398 = vcombine_f32(vrsqrte_f32(vget_low_f32(t397)), vdup_n_f32(0));
v4f t399 = vcombine_f32(vmul_f32(vget_low_f32(t398), vget_low_f32(t398)), vdup_n_f32(0));
v4f t400 = vcombine_f32(vrsqrts_f32(vget_low_f32(t397), vget_low_f32(t399)), vdup_n_f32(0));
v4f t401 = vcombine_f32(vmul_f32(vget_low_f32(t398), vget_low_f32(t400)), vdup_n_f32(0));
v4f t402 = vcombine_f32(vmul_f32(vget_low_f32(t401), vget_low_f32(t401)), vdup_n_f32(0));
v4f t403 = vcombine_f32(vrsqrts_f32(vget_low_f32(t397), vget_low_f32(t402)), vdup_n_f32(0));
v4f t404 = vcombine_f32(vmul_f32(vget_low_f32(t401), vget_low_f32(t403)), vdup_n_f32(0));
v4f t405 = vmulxq_laneq_f32(t393, t404, 0);
v4f t406 = vextq_f32(t405, t405, 2);
At<f64>(frame, 0x30) = vgetq_lane_f64(vreinterpretq_f64_f32(t405), 0);
At<f64>(frame, 0x38) = vgetq_lane_f64(vreinterpretq_f64_f32(t406), 0);
if (!(v168 != 0)) {
At<u8>(frame, 0x40) = 0x1;
}
u64 v169 = self->mUnk78;
if (v169 == 0) {
u64 v170 = At<u64>(frame, 0x30);
u64 v171 = At<u64>(frame, 0x38);
At<u64>(self, 0x80) = v170;
At<u64>(self, 0x88) = v171;
} else {
u64 v172 = At<u64>(G_71013CE3CC, 0);
u64 v173 = At<u64>(G_71013CE3D4, 0);
At<u64>(frame, 0x180) = v172;
At<u64>(frame, 0x188) = v173;
u64 t407 = (u64)((u8*)v3) + 0x6F02E0ull;
u64 v174 = At<u64>((void*)t407, 0x0);
f32 v175 = At<f32>((void*)v174, 0x0);
f32 v176 = At<f32>((void*)v174, 0x4);
f32 t408 = v176 * v175;
Fn_Init2599D0(v169, (u8*)self + 0x80, (frame + 0x30), (frame + 0x180), t408, v123);
f32 v177 = At<f32>(frame, 0x188);
f32 v178 = At<f32>(frame, 0x18C);
u32 v179 = (u32)At<u8>(frame, 0x40);
f32 v180 = At<f32>(self, 0x88);
f32 v181 = At<f32>(self, 0x8C);
f32 t409 = v177 * v180;
f32 v182 = At<f32>(frame, 0x180);
f32 v183 = At<f32>(frame, 0x184);
f32 v184 = At<f32>(self, 0x80);
f32 v185 = At<f32>(self, 0x84);
f32 t410 = __builtin_elementwise_fma(v183, v185, t409);
f32 t411 = v183 * v184;
f32 t412 = __builtin_elementwise_fma(v182, v185, t411);
f32 t413 = v177 * v184;
f32 t414 = __builtin_elementwise_fma(v182, v180, t413);
f32 t415 = v178 * v184;
f32 t416 = __builtin_elementwise_fma(v178, v181, t410);
f32 t417 = __builtin_elementwise_fma(v177, v181, t412);
f32 t418 = __builtin_elementwise_fma(v178, v185, t414);
f32 t419 = __builtin_elementwise_fma(v182, v184, -(t416));
f32 t420 = __builtin_elementwise_fma(v182, v181, t415);
f32 t421 = __builtin_elementwise_fma(-(v180), v178, t417);
f32 t422 = __builtin_elementwise_fma(-(v181), v183, t418);
f32 t423 = __builtin_elementwise_fma(v183, v180, t420);
f32 t424 = __builtin_elementwise_fma(-(v185), v177, t423);
u64 v186 = At<u64>(frame, 0x20);
u64 v187 = At<u64>(frame, 0x28);
f32 t425 = t422 * t422;
f32 t426 = __builtin_elementwise_fma(t421, t421, t425);
f32 t427 = __builtin_elementwise_fma(t424, t424, t426);
f32 t428 = __builtin_elementwise_fma(t419, t419, t427);
v4f t429 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t428, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v186), vcreate_u64(v187))), 0);
f64 v188 = At<f64>(G_71013BF2E0, 0);
v4f t430 = vcombine_f32(vget_low_f32(vmaxq_f32(t429, vreinterpretq_f32_f64(vsetq_lane_f64(v188, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t431 = vcombine_f32(vrsqrte_f32(vget_low_f32(t430)), vdup_n_f32(0));
v4f t432 = vcombine_f32(vmul_f32(vget_low_f32(t431), vget_low_f32(t431)), vdup_n_f32(0));
v4f t433 = vcombine_f32(vrsqrts_f32(vget_low_f32(t430), vget_low_f32(t432)), vdup_n_f32(0));
v4f t434 = vcombine_f32(vmul_f32(vget_low_f32(t431), vget_low_f32(t433)), vdup_n_f32(0));
v4f t435 = vcombine_f32(vmul_f32(vget_low_f32(t434), vget_low_f32(t434)), vdup_n_f32(0));
v4f t436 = vcombine_f32(vrsqrts_f32(vget_low_f32(t430), vget_low_f32(t435)), vdup_n_f32(0));
v4f t437 = vcombine_f32(vmul_f32(vget_low_f32(t434), vget_low_f32(t436)), vdup_n_f32(0));
f32 t438 = t419 * vgetq_lane_f32(t437, 0);
f32 t439 = t421 * vgetq_lane_f32(t437, 0);
f32 t440 = t422 * vgetq_lane_f32(t437, 0);
f32 t441 = t424 * vgetq_lane_f32(t437, 0);
At<f32>(self, 0x80) = t438;
At<f32>(self, 0x84) = t439;
At<f32>(self, 0x88) = t440;
At<f32>(self, 0x8C) = t441;
u64 v189 = At<u64>(self, 0x80);
u64 v190 = At<u64>(self, 0x88);
At<u64>(frame, 0x30) = v189;
At<u64>(frame, 0x38) = v190;
if (!(v179 != 0)) {
At<u8>(frame, 0x40) = 0x1;
}
}
u32 v191 = self->mUnk14C;
u64 v192 = At<u64>(a1, 0x40);
u64 m207;
if ((u32)(v191 + 0x1u) == 0) {
m207 = (u64)(u64)G_71013C0168;
} else {
u32 t442 = (u32)(v191 & 0xE00000u);
u64 m205;
if (t442 != (0x600u << 12)) {
m205 = (u64)(u64)G_71013C0168;
} else {
u32 v193 = (u32)At<u16>((void*)v192, 0x16);
u64 t443 = (u64)((u64)v191 & 0x3Full);
u32 t444 = (u32)((v191 >> 6) & 0x3FF);
u64 t445 = (u64)(v192 + (u64)v193);
u64 v194 = At<u64>((void*)t445, 0x48);
u64 t446 = (u64)&((u64*)(v194))[t443];
u64 v195 = At<u64>((void*)t446, 0x0);
u64 t447 = (u64)&((u64*)(v195))[(u64)(u32)t444];
u64 t448 = (u64)(t447 + 0x4ull);
m205 = t448;
}
m207 = m205;
}
u32 v196 = self->mUnk13C;
u64 m212;
if ((u32)(v196 + 0x1u) == 0) {
m212 = (u64)(u64)G_71013C0168;
} else {
u32 t449 = (u32)(v196 & 0xE00000u);
u64 m208;
if (t449 != (0x600u << 12)) {
m208 = (u64)(u64)G_71013C0168;
} else {
u32 v197 = (u32)At<u16>((void*)v192, 0x16);
u64 t450 = (u64)(v192 + (u64)v197);
u64 t451 = (u64)((u64)v196 & 0x3Full);
u32 t452 = (u32)((v196 >> 6) & 0x3FF);
u64 v198 = At<u64>((void*)t450, 0x48);
u64 t453 = (u64)&((u64*)(v198))[t451];
u64 v199 = At<u64>((void*)t453, 0x0);
u64 t454 = (u64)&((u64*)(v199))[(u64)(u32)t452];
u64 t455 = (u64)(t454 + 0x4ull);
m208 = t455;
}
m212 = m208;
}
u64 v200 = At<u64>((void*)m207, 0x0);
u64 v201 = At<u64>((void*)m207, 0x8);
u64 v202 = At<u64>((void*)m207, 0x10);
u64 v203 = At<u64>((void*)m207, 0x18);
f32 v204 = At<f32>(frame, 0x38);
f32 v205 = At<f32>(frame, 0x3C);
At<u64>(frame, 0x0) = v200;
At<u64>(frame, 0x8) = v201;
At<u64>(frame, 0x10) = v202;
At<u64>(frame, 0x18) = v203;
u64 v206 = At<u64>((void*)m207, 0x20);
u64 v207 = At<u64>((void*)m207, 0x28);
f32 v208 = At<f32>(frame, 0x30);
f32 v209 = At<f32>(frame, 0x34);
At<u64>(frame, 0x20) = v206;
At<u64>(frame, 0x28) = v207;
Fn_memcpy((frame + 0x180), m212, 0x30);
new ((frame + 0x150)) Result(Fn_InvertMatrix34((frame + 0x180)));
u64 v210 = At<u64>(frame, 0x150);
u64 v211 = At<u64>(frame, 0x158);
u64 v212 = At<u64>(frame, 0x160);
u64 v213 = At<u64>(frame, 0x168);
u64 v214 = At<u64>(frame, 0x170);
u64 v215 = At<u64>(frame, 0x178);
u64 v216 = At<u64>(frame, 0x180);
u64 v217 = At<u64>(frame, 0x188);
u64 v218 = At<u64>(frame, 0x190);
u64 v219 = At<u64>(frame, 0x198);
u32 v220 = self->mUnk14C;
At<u8>(a1, 0x71) = 0x1;
u32 v221 = (u32)At<u8>(a1, 0x72);
u32 v222 = (u32)At<u8>(a1, 0x70);
u32 t456 = (u32)(v221 | v222);
u64 v223 = At<u64>(frame, 0x1A0);
u64 v224 = At<u64>(frame, 0x1A8);
if (!(t456 != 0)) {
u64 v225 = At<u64>(a1, 0x48);
u32 v226 = At<u32>((void*)v225, 0x30);
if (!((s32)v226 < (s32)0x1u)) {
u64 v227 = At<u64>(frame, 0x0);
u64 v228 = At<u64>(frame, 0x8);
u64 v229 = At<u64>(frame, 0x10);
u64 v230 = At<u64>(frame, 0x18);
f32 t457 = v204 + v204;
f32 t458 = v209 + v209;
v4f t459 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v210), vcreate_u64(v211))), 3);
v4f t460 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v212), vcreate_u64(v213))), 3);
f32 t461 = v205 + v205;
u64 v231 = At<u64>((void*)v225, 0x38);
u64 v232 = At<u64>((void*)v225, 0x28);
f32 t462 = t458 * v204;
f32 t463 = t458 * v205;
v4f t464 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v227), vcreate_u64(v228))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v210), vcreate_u64(v211))), 0);
v4f t465 = vfmaq_laneq_f32(t464, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v229), vcreate_u64(v230))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v210), vcreate_u64(v211))), 1);
v4f t466 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v227), vcreate_u64(v228))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v212), vcreate_u64(v213))), 0);
v4f t467 = vfmaq_laneq_f32(t466, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v229), vcreate_u64(v230))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v212), vcreate_u64(v213))), 1);
v4f t468 = vsetq_lane_f32(vgetq_lane_f32(t459, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t469 = vsetq_lane_f32(vgetq_lane_f32(t460, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t470 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v214), vcreate_u64(v215))), 3);
v4f t471 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v227), vcreate_u64(v228))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v214), vcreate_u64(v215))), 0);
v4f t472 = vfmaq_laneq_f32(t471, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v229), vcreate_u64(v230))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v214), vcreate_u64(v215))), 1);
u64 v233 = At<u64>(frame, 0x20);
u64 v234 = At<u64>(frame, 0x28);
v4f t473 = vfmaq_laneq_f32(t465, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v233), vcreate_u64(v234))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v210), vcreate_u64(v211))), 2);
f32 t474 = v204 * t457;
f32 t475 = 1.0f - t474;
v4f t476 = vfmaq_laneq_f32(t467, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v233), vcreate_u64(v234))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v212), vcreate_u64(v213))), 2);
f32 t477 = v209 * t458;
v4f t478 = vfmaq_laneq_f32(t472, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v233), vcreate_u64(v234))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v214), vcreate_u64(v215))), 2);
v4f t479 = vsetq_lane_f32(vgetq_lane_f32(t470, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
f32 t480 = v208 * t461;
f32 t481 = v205 * t461;
f32 t482 = 1.0f - t477;
f32 t483 = v208 * t457;
f32 t484 = v208 * t458;
f32 t485 = t457 * v205;
f32 t486 = t462 + t480;
f32 t487 = t482 - t474;
v4f t488 = vaddq_f32(t468, t473);
f32 t489 = t462 - t480;
f32 t490 = t463 - t483;
f32 t491 = t463 + t483;
v4f t492 = vaddq_f32(t469, t476);
f32 t493 = t475 - t481;
f32 t494 = t482 - t481;
v4f t495 = vaddq_f32(t479, t478);
f32 t496 = t485 - t484;
f32 t497 = t484 + t485;
v4f t498 = vmulq_laneq_f32(t488, vsetq_lane_f32(t486, vdupq_n_f32(0), 0), 0);
v4f t499 = vfmaq_laneq_f32(t498, t492, vsetq_lane_f32(t494, vdupq_n_f32(0), 0), 0);
v4f t500 = vmulq_laneq_f32(t488, vsetq_lane_f32(t493, vdupq_n_f32(0), 0), 0);
v4f t501 = vfmaq_laneq_f32(t500, t492, vsetq_lane_f32(t489, vdupq_n_f32(0), 0), 0);
v4f t502 = vmulq_laneq_f32(t488, vsetq_lane_f32(t490, vdupq_n_f32(0), 0), 0);
v4f t503 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v218), vcreate_u64(v219))), 3);
v4f t504 = vfmaq_laneq_f32(t502, t492, vsetq_lane_f32(t497, vdupq_n_f32(0), 0), 0);
v4f t505 = vfmaq_laneq_f32(t501, t495, vsetq_lane_f32(t491, vdupq_n_f32(0), 0), 0);
v4f t506 = vfmaq_laneq_f32(t499, t495, vsetq_lane_f32(t496, vdupq_n_f32(0), 0), 0);
v4f t507 = vfmaq_laneq_f32(t504, t495, vsetq_lane_f32(t487, vdupq_n_f32(0), 0), 0);
v4f t508 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v216), vcreate_u64(v217))), 3);
v4f t509 = vaddq_f32(t505, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t510 = vaddq_f32(t506, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t511 = vaddq_f32(t507, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t512 = vsetq_lane_f32(vgetq_lane_f32(t508, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t513 = vmulq_laneq_f32(t509, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v218), vcreate_u64(v219))), 0);
v4f t514 = vfmaq_laneq_f32(t513, t510, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v218), vcreate_u64(v219))), 1);
v4f t515 = vsetq_lane_f32(vgetq_lane_f32(t503, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t516 = vfmaq_laneq_f32(t514, t511, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v218), vcreate_u64(v219))), 2);
v4f t517 = vmulq_laneq_f32(t509, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v216), vcreate_u64(v217))), 0);
v4f t518 = vfmaq_laneq_f32(t517, t510, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v216), vcreate_u64(v217))), 1);
v4f t519 = vfmaq_laneq_f32(t518, t511, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v216), vcreate_u64(v217))), 2);
v4f t520 = vaddq_f32(t515, t516);
v4f t521 = vmulq_laneq_f32(t509, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v223), vcreate_u64(v224))), 0);
v4f t522 = vfmaq_laneq_f32(t521, t510, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v223), vcreate_u64(v224))), 1);
v4f t523 = vaddq_f32(t512, t519);
v4f t524 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v223), vcreate_u64(v224))), 3);
v4f t525 = vfmaq_laneq_f32(t522, t511, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v223), vcreate_u64(v224))), 2);
v4f t526 = vsetq_lane_f32(vgetq_lane_f32(t524, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t527 = vaddq_f32(t526, t525);
u64 l13 = 0x10;
u64 l14 = 0x0;
for (;;) {
u64 t528 = (u64)&((f32*)(v231))[l14];
u64 v235 = (u64)(s32)At<u32>((void*)t528, 0x0);
u64 t529 = (u64)(v232 + (v235 << 5));
u32 v236 = At<u32>((void*)t529, 0x10);
if (v236 != v220) {
if ((u64)v226 != (u64)((u64)l14 + 0x1)) {
u64 nl13 = (u64)((u64)l13 + 0x30);
u64 nl14 = (u64)((u64)l14 + 0x1);
l13 = nl13;
l14 = nl14;
continue;
} else {
break;
}
} else {
u64 v237 = At<u64>(a1, 0x68);
u64 t530 = (u64)(v237 + l13);
At<u64>((void*)t530, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t520), 0);
At<u64>((void*)t530, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t520), 1);
At<u64>((void*)t530, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t527), 0);
At<u64>((void*)t530, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t527), 1);
At<u64>((void*)t530, -0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t523), 0);
At<u64>((void*)t530, -0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t523), 1);
u64 v238 = At<u64>(a1, 0x60);
u32 t531 = (u32)(0x1u << ((u32)l14 & 31));
u64 t532 = (u64)((l14 >> 5) & 0x7FFFFFF);
u64 t533 = (u64)&((f32*)(v238))[t532];
u32 v239 = At<u32>((void*)t533, 0x0);
u32 t534 = (u32)(v239 | t531);
u64 t535 = (u64)&((f32*)(v238))[t532];
At<u32>((void*)t535, 0x0) = t534;
u32 v240 = (u32)At<u8>(a1, 0x88);
if (v240 != 0) {
break;
} else {
u64 v241 = At<u64>(a1, 0x40);
u32 v242 = (u32)At<u16>((void*)v241, 0x16);
u64 t536 = (u64)(v241 + (u64)v242);
u32 v243 = At<u32>((void*)t536, 0x4);
u32 v244 = At<u32>((void*)t536, 0x8);
u32 t537 = (u32)(v244 & 0x100u);
u32 t538 = (u32)(v243 | t537);
At<u32>((void*)t536, 0x4) = t538;
break;
}
}
}
}
}
}
}
goto tail45;
}
tail25:;
{
u32 r36 = Fn_Get259590(self, v3, a1);
if (!(((r36 >> 0) & 1) != 0)) {
u64 v245 = self->mUnk78;
if (!(v245 == 0)) {
u64 v246 = At<u64>((void*)v245, 0x0);
u64 v247 = At<u64>((void*)v246, 0x60);
((void (*)(u64, f32))v247)(v245, 0.0f);
}
u64 v248 = At<u64>(G_71013CE3CC, 0);
u64 v249 = At<u64>(G_71013CE3D4, 0);
At<u64>(self, 0x80) = v248;
At<u64>(self, 0x88) = v249;
u64 v250 = At<u64>(a1, 0x48);
u32 v251 = At<u32>((void*)v250, 0x30);
u32 t539 = (u32)(v251 + 0x1Fu);
if (!((s32)t539 < (s32)0x20u)) {
u32 t540 = (u32)(t539 >> 5);
u64 t541 = (u64)(((u64)t540 & 0xFFFFFFFF) << 2);
u64 l15 = 0x0;
for (;;) {
u64 v252 = At<u64>(a1, 0x60);
u64 t542 = (u64)((u8*)v252) + l15;
At<u32>((void*)t542, 0x0) = 0x0;
if (t541 != (u64)((u64)l15 + 0x4)) {
l15 = (u64)((u64)l15 + 0x4);
continue;
} else {
break;
}
}
}
At<u16>(a1, 0x70) = 0x0;
At<u8>(a1, 0x72) = 0x0;
}
}
tail45:;
}
goto tail46;
}
tail12:;
{
u32 r38 = Fn_Get259590(self, v3, a1);
if (!(((r38 >> 0) & 1) != 0)) {
goto tail11;
}
}
tail46:;
goto tail47;
}
tail11:;
{
u64 v253 = self->mUnk78;
if (!(v253 == 0)) {
u64 v254 = At<u64>((void*)v253, 0x0);
u64 v255 = At<u64>((void*)v254, 0x60);
((void (*)(u64, f32))v255)(v253, 0.0f);
}
u64 v256 = At<u64>(G_71013CE3CC, 0);
u64 v257 = At<u64>(G_71013CE3D4, 0);
At<u64>(self, 0x80) = v256;
At<u64>(self, 0x88) = v257;
goto tail0;
}
tail47:;
return 0x1;
}
}
}
}
}
tail0:;
{
u64 v511 = At<u64>(a1, 0x48);
u32 v512 = At<u32>((void*)v511, 0x30);
u32 t1077 = (u32)(v512 + 0x1Fu);
if (!((s32)t1077 < (s32)0x20u)) {
u32 t1078 = (u32)(t1077 >> 5);
u64 t1079 = (u64)(((u64)t1078 & 0xFFFFFFFF) << 2);
u64 l33 = 0x0;
for (;;) {
u64 v513 = At<u64>(a1, 0x60);
u64 t1080 = (u64)((u8*)v513) + l33;
At<u32>((void*)t1080, 0x0) = 0x0;
if (t1079 != (u64)((u64)l33 + 0x4)) {
l33 = (u64)((u64)l33 + 0x4);
continue;
} else {
break;
}
}
}
At<u16>(a1, 0x70) = 0x0;
At<u8>(a1, 0x72) = 0x0;
}
tail91:;
return 0x1;
}
