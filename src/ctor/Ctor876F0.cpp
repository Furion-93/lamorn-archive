// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: tools/synth/Fn876F0.py (1500 states; STRICT_BYTES + ARITY + native helpers, see the spec): no
// difference, 67 % / 68 % covered; --mutate 24: 12 caught, 9 not executed. Regenerated with the JZE set + EXCLANY /
// SPINLOCK / RETUSE / SPLOOP / QCOPY / QPHI; one indirect call fixed by hand to return Floats4f (its s2 is read).
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
u64 x, y;
};

struct Floats2f {
f32 f0, f1;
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

extern const u32 G_71013BE928 __asm__("g_71013BE928");
extern u8 G_71013BEA98[] __asm__("g_71013BEA98");
extern u8 G_71013BEAEC[] __asm__("g_71013BEAEC");
extern u8 G_71013BEB50[] __asm__("g_71013BEB50");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017C7638[] __asm__("g_71017C7638");
extern u8 G_71017C7738[] __asm__("g_71017C7738");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_710008930C(u64, void*) __asm__("Fn_710008930C");
u64 Fn_71000895C0(u64, u64) __asm__("Fn_71000895C0");
Floats4f Fn_71000897A8(u64, u64) __asm__("Fn_71000897A8");
void Fn_7100089910(void*, void*, f32, f32, f32) __asm__("Fn_7100089910");
u64 Fn_7100089D3C(u64, u64, void*) __asm__("Fn_7100089D3C");
u64 Fn_7100089D98(u64, u64, void*) __asm__("Fn_7100089D98");
void Fn_7100089E38(u64, u64, void*) __asm__("Fn_7100089E38");
u64 Fn_7100089F60(u64, u64, void*) __asm__("Fn_7100089F60");
u64 Fn_7100092874(u64, void*, u64) __asm__("Fn_7100092874");
void Fn_710026DFF8(void*, u64) __asm__("Fn_710026DFF8");
void Fn_710026E1E0(void*, u64) __asm__("Fn_710026E1E0");
u64 Fn_7100373D10(u64, u64, void*) __asm__("Fn_7100373D10");
void Fn_7100526B90(u64, u64, void*) __asm__("Fn_7100526B90");
void Fn_AddRecordMotion22DA8C(u64, u64, void*) __asm__("_Z21AddRecordMotion22DA8CP10EntityBaseP11EntityWorldPK7RecPos3");
void Fn_CEntityComponent_SendState(u64, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
Result Fn_DecomposeTransform(void*) __asm__("_Z18DecomposeTransformPK8Matrix34");
void Fn_FireConnection(u64, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");
Floats4f Fn_Normalized2856D8(void*) __asm__("_Z16Normalized2856D8RK10Quat2856D8");
Floats4f Fn_RotationToQuat(u64) __asm__("_Z14RotationToQuatRK8Matrix34");
u64 Fn_SetAttachTransform216650(u64, u64, void*, u64, u64, u64) __asm__("_Z24SetAttachTransform216650P16Attachment216650P11World216650PK9Mtx216650jj13OptF32_216650");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj876F0 {
u8 mPad0[0x1C];
u8 mUnk1C;  // 0x1C
u8 mPad1D[0x13];
u64 mUnk30;  // 0x30
u8 mPad38[0x90];
u64 mUnkC8;  // 0xC8
u8 mPadD0[0xA0];
u32 mUnk170;  // 0x170
u8 mPad174[0x2EC];
u64 mUnk460;  // 0x460
u8 mPad468[0x8];
u64 mUnk470;  // 0x470
f32 mUnk478;  // 0x478
u32 mUnk47C;  // 0x47C
};

void Fn_71000876F0(Obj876F0* self, u64 a1, u8* a2, u64 a3, f32 f0) __asm__("Fn_71000876F0");

// 0x71000876F0
void Fn_71000876F0(Obj876F0* self, u64 a1, u8* a2, u64 a3, f32 f0) {
// frame: entry sp - 0x270
alignas(16) u8 frame[0x1D0];
u32 v0 = (u32)self->mUnk1C;
At<u64>(frame, 0x68) = a1;
u32 t0 = (u32)(v0 & 0xF8u);
f32 m467;
u64 m468;
u64 m469;
if (t0 != 0xD8u) {
m467 = f0;
m468 = (u64)(u64)a2;
m469 = (u64)(u32)a3;
} else {
u64 v1 = At<u64>(frame, 0x68);
u64 v2 = self->mUnk470;
At<void*>(frame, 0x80) = self;
At<void*>(frame, 0x88) = (u8*)self + 0xE0;
At<void*>(frame, 0x70) = G_71017C7638;
At<u64>(frame, 0x78) = v1;
u64 v3 = At<u64>((void*)v2, 0x0);
u64 v4 = At<u64>((void*)v3, 0x20);
u64 r0 = ((u64 (*)(u64))v4)(v2);
u64 v5 = At<u64>((void*)r0, 0x0);
u64 v6 = At<u64>((void*)v5, 0xD8);
u64 r1 = ((u64 (*)(u64))v6)(r0);
At<u64>(frame, 0x90) = r1;
u64 v7 = self->mUnk470;
u64 v8 = At<u64>((void*)v7, 0x0);
u64 v9 = At<u64>((void*)v8, 0x20);
u64 r2 = ((u64 (*)(u64))v9)(v7);
u64 v10 = At<u64>((void*)r2, 0x0);
u64 v11 = At<u64>((void*)v10, 0xB8);
u64 r3 = ((u64 (*)(u64))v11)(r2);
u32 t1 = (u32)((u32)r3 & 0x1u);
u64 v12 = self->mUnk470;
At<u8>(frame, 0x99) = 0x0;
At<u8>(frame, 0x98) = (u8)t1;
u32 v13 = self->mUnk47C;
u32 t2 = (u32)(((u32)(v13 + 0x1u) == 0) ? 0x0u : v13);
u32 t3 = (u32)(((u32)((u32)a3 + 0x1u) == 0) ? t2 : (u32)a3);
u64 v14 = At<u64>((void*)v12, 0x0);
u64 v15 = At<u64>((void*)v14, 0x20);
u64 r4 = ((u64 (*)(u64))v15)(v12);
u64 v16 = At<u64>((void*)r4, 0x0);
u64 v17 = At<u64>((void*)v16, 0xC0);
f32 r5 = ((f32 (*)(u64))v17)(r4);
u64 v18 = self->mUnk30;
u32 v19 = (u32)At<u8>((void*)v18, 0x24);
f32 m0;
if (v19 == 0) {
u64 v20 = At<u64>(frame, 0x68);
u64 t4 = (u64)((u8*)v20) + 0x6F02E0ull;
u64 v21 = At<u64>((void*)t4, 0x0);
f32 v22 = At<f32>((void*)v21, 0x4);
m0 = v22;
} else {
m0 = f0;
}
f32 v23 = self->mUnk478;
u64 v24 = (u64)(s32)self->mUnk170;
if (!((u32)v24 == 0)) {
u64 v25 = self->mUnk460;
u64 t5 = (u64)&((u64*)(v24))[v24];
u64 t6 = (u64)(t5 << 4);
u8* l1 = (u8*)v25 + 0x48;
u8* e0 = (u8*)((u64)(l1 + (t6)));
for (;;) {
f64 v26 = At<f64>(l1, -0x20);
f64 v27 = At<f64>(l1, -0x18);
At<u8>(l1, 0x42) = 0x0;
f64 v28 = At<f64>(l1, -0x10);
f64 v29 = At<f64>(l1, -0x8);
At<u16>(l1, 0x40) = 0x0;
At<f64>(l1, 0x8) = v26;
At<f64>(l1, 0x10) = v27;
f64 v30 = At<f64>(l1, 0x0);
At<f64>(l1, 0x18) = v28;
At<f64>(l1, 0x20) = v29;
At<f64>(l1, 0x28) = v30;
u8* nl1 = l1 + 0x90;
if (nl1 != e0) {
l1 = nl1;
continue;
} else {
break;
}
}
}
f32 t8 = m0 * v23;
u64 v31 = (u64)(s32)At<u32>(a2, 0x0);
if ((u32)v31 != 0) {
u64 v32 = At<u64>(a2, 0x2F0);
u64 t9 = (u64)(v32 + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0x90u);
u64 l2 = v32;
for (;;) {
u64 v33 = self->mUnk460;
u64 v34 = (u64)(s32)self->mUnk170;
u64 m10;
if ((u32)v34 == 0) {
m10 = v33;
goto tail0;
}
{
u32 v35 = At<u32>((void*)l2, 0x78);
u64 t10 = (u64)&((u64*)(v34))[v34];
u64 t11 = (u64)(t10 << 4);
u64 l3 = v33;
u64 l4 = t11;
for (;;) {
u32 v36 = At<u32>((void*)l3, 0x78);
if (v36 == v35) {
m10 = l3;
goto tail0;
} else {
u64 t12 = (u64)(l4 - 0x90ull);
if (l4 != 0x90ull) {
u64 nl3 = (u64)((u64)l3 + 0x90);
u64 nl4 = t12;
l3 = nl3;
l4 = nl4;
continue;
} else {
break;
}
}
}
goto tail1;
}
tail0:;
{
u64 t13 = (u64)(v33 + (u64)(s64)(s32)(u32)v34 * (u64)(s64)(s32)0x90u);
if (!(m10 == t13)) {
u32 v37 = (u32)At<u8>((void*)l2, 0x88);
At<u8>((void*)m10, 0x88) = (u8)v37;
if (!(v37 == 0)) {
u64 v38 = At<u64>((void*)l2, 0x50);
u64 v39 = At<u64>((void*)l2, 0x58);
At<u64>((void*)m10, 0x50) = v38;
At<u64>((void*)m10, 0x58) = v39;
}
u32 v40 = (u32)At<u8>((void*)l2, 0x89);
At<u8>((void*)m10, 0x89) = (u8)v40;
if (v40 != 0) {
u64 v41 = At<u64>((void*)l2, 0x60);
u32 v42 = At<u32>((void*)l2, 0x68);
At<u32>((void*)m10, 0x68) = v42;
At<u64>((void*)m10, 0x60) = v41;
}
u32 v43 = (u32)At<u8>((void*)l2, 0x8A);
At<u8>((void*)m10, 0x8A) = (u8)v43;
if (!(v43 == 0)) {
u64 v44 = At<u64>((void*)l2, 0x6C);
u32 v45 = At<u32>((void*)l2, 0x74);
At<u32>((void*)m10, 0x74) = v45;
At<u64>((void*)m10, 0x6C) = v44;
}
}
}
tail1:;
if ((u64)((u64)l2 + 0x90) == t9) {
break;
} else {
l2 = (u64)((u64)l2 + 0x90);
continue;
}
}
}
u64 v46 = self->mUnk470;
u64 v47 = At<u64>((void*)v46, 0x0);
u64 v48 = At<u64>((void*)v47, 0x18);
u64 r6 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v48)(v46, m0, v23, JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
u64 v49 = At<u64>((void*)r6, 0x0);
u64 v50 = At<u64>((void*)v49, 0x20);
u64 r7 = ((u64 (*)(u64, void*, u64, f32))v50)(r6, (frame + 0x70), (u64)t3, t8);
u64 v51 = (u64)(s32)self->mUnk170;
At<void*>(frame, 0x60) = a2;
u32 m41;
u64 m39;
if ((u32)v51 == 0) {
m41 = 0x0;
m39 = r7;
} else {
u64 v52 = self->mUnk460;
u64 t14 = (u64)&((u64*)(v51))[v51];
u64 t15 = (u64)(t14 << 4);
u32 m33;
u64 m31;
u64 l5 = 0x0;
u8* l7 = (u8*)(v52);
u8* e6 = (u8*)((u64)(l7 + (t15)));
for (;;) {
u64 v53 = self->mUnk470;
u64 v54 = At<u64>((void*)v53, 0x0);
u64 v55 = At<u64>((void*)v54, 0x18);
u64 r8 = ((u64 (*)(u64))v55)(v53);
u64 v56 = At<u64>((void*)r8, 0x0);
u64 v57 = At<u64>((void*)v56, 0x28);
u64 r9 = ((u64 (*)(u64, void*, u64, u64))v57)(r8, (frame + 0x70), (u64)t3, (u64)l7);
u32 t16 = (u32)((u32)l5 | (u32)r9);
u8* nl7 = l7 + 0x90;
if (nl7 != e6) {
u64 nl5 = (u64)t16;
l5 = nl5;
l7 = nl7;
continue;
} else {
m33 = t16;
m31 = r9;
break;
}
}
m41 = m33;
m39 = m31;
}
u64 v58 = At<u64>(frame, 0x60);
u64 m48;
if ((((u32)r7 >> 0) & 1) != 0) {
u64 v59 = self->mUnk470;
u64 v60 = At<u64>((void*)v59, 0x0);
u64 v61 = At<u64>((void*)v60, 0x20);
u64 r10 = ((u64 (*)(u64))v61)(v59);
u64 v62 = At<u64>((void*)r10, 0x0);
u64 v63 = At<u64>((void*)v62, 0xC0);
f32 r11 = ((f32 (*)(u64))v63)(r10);
u64 v64 = At<u64>(frame, 0x68);
u64 v65 = self->mUnk470;
At<void*>(frame, 0xF0) = self;
At<void*>(frame, 0xE0) = G_71017C7738;
At<u64>(frame, 0xE8) = v64;
u64 v66 = At<u64>((void*)v65, 0x0);
u64 v67 = At<u64>((void*)v66, 0x20);
u64 r12 = ((u64 (*)(u64))v67)(v65);
u64 v68 = At<u64>((void*)r12, 0x0);
u64 v69 = At<u64>((void*)v68, 0xD0);
f32 r13 = ((f32 (*)(u64))v69)(r12);
u64 v70 = self->mUnk470;
u64 v71 = At<u64>((void*)v70, 0x0);
u64 v72 = At<u64>((void*)v71, 0x20);
u64 r14 = ((u64 (*)(u64))v72)(v70);
u64 v73 = At<u64>((void*)r14, 0x0);
u64 v74 = At<u64>((void*)v73, 0xD8);
u64 r15 = ((u64 (*)(u64))v74)(r14);
At<u64>(frame, 0x190) = r15;
Fn_7100089910((frame + 0x190), (frame + 0xE0), r5, r11, r13);
u64 v75 = self->mUnk470;
u64 v76 = At<u64>((void*)v75, 0x0);
u64 v77 = At<u64>((void*)v76, 0x18);
u64 r17 = ((u64 (*)(u64))v77)(v75);
u64 v78 = At<u64>((void*)r17, 0x0);
u64 v79 = At<u64>((void*)v78, 0x30);
u64 r18 = ((u64 (*)(u64, void*, u64))v79)(r17, (frame + 0x70), (u64)t3);
m48 = r18;
} else {
m48 = m39;
}
f32 m379;
u64 m382;
u64 m381;
if (((m41 >> 0) & 1) != 0) {
u32 v80 = self->mUnk170;
u64 m323;
u64 m321;
f32 m319;
u64 m324;
if (v80 == 0) {
m323 = v58;
m321 = 0x0;
m319 = f0;
m324 = (u64)(u32)a3;
} else {
u64 v81 = At<u64>(frame, 0x68);
v4f t18 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
u64 v82 = self->mUnk460;
At<f32>(frame, 0x54) = f0;
At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t18), 0);
At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t18), 1);
At<void*>(frame, 0x8) = (u8*)self + 0x170;
At<void*>(frame, 0x10) = (u8*)v81 + 0x570160;
At<void*>(frame, 0x18) = (frame + 0xEC);
At<void*>(frame, 0x20) = (frame + 0x170);
f64 v83 = At<f64>(G_71013BF2E0, 0);
At<f64>(frame, 0x38) = v83;
u64 m315;
u64 m313;
f32 m311;
u64 m316;
f64 l8 = v83;
f32 l9 = f0;
u64 l10 = m48;
u64 l11 = (u64)m41;
u64 l12 = v58;
u64 l13 = (u64)(u32)a3;
u64 l14 = v82;
for (;;) {
u32 v84 = At<u32>((void*)l14, 0x78);
u64 v85 = At<u64>(frame, 0x68);
u64 r19 = Fn_71000895C0((u64)v84, v85);
u64 m310;
f32 m304;
u64 m305;
u64 m307;
u64 m308;
u64 m309;
if (r19 == 0) {
u64 v86 = At<u64>(frame, 0x8);
u64 r20 = Fn_7100089F60(v86, l14, (u8*)l14 + 0x90);
m310 = r20;
m304 = l9;
m305 = r20;
m307 = l11;
m308 = l12;
m309 = l13;
} else {
u32 v87 = (u32)At<u8>((void*)r19, 0x1C);
u32 t19 = (u32)(v87 & 0xF8u);
f32 m298;
u64 m299;
u64 m301;
u64 m302;
u64 m303;
if (t19 != 0xD8u) {
m298 = l9;
m299 = r19;
m301 = l11;
m302 = l12;
m303 = l13;
} else {
u32 v88 = (u32)At<u8>((void*)l14, 0x88);
f32 m50;
f32 m51;
f32 m52;
f32 m53;
if (v88 != 0) {
Floats4f r21 = Fn_Normalized2856D8((u8*)l14 + 0x50);
m50 = r21.f0;
m51 = r21.f1;
m52 = r21.f2;
m53 = r21.f3;
} else {
u64 v89 = At<u64>((void*)r19, 0x38);
Floats4f r22 = Fn_RotationToQuat(v89);
f32 t20 = r22.f2 * r22.f2;
f32 t21 = __builtin_elementwise_fma(r22.f1, r22.f1, t20);
u64 v90 = At<u64>(frame, 0x40);
u64 v91 = At<u64>(frame, 0x48);
f32 t22 = __builtin_elementwise_fma(r22.f3, r22.f3, t21);
f32 t23 = __builtin_elementwise_fma(r22.f0, r22.f0, t22);
v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v90), vcreate_u64(v91))), 0);
f64 v92 = At<f64>(frame, 0x38);
v4f t25 = vcombine_f32(vget_low_f32(vmaxq_f32(t24, vreinterpretq_f32_f64(vsetq_lane_f64(v92, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t26 = vcombine_f32(vrsqrte_f32(vget_low_f32(t25)), vdup_n_f32(0));
v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
v4f t31 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t30)), vdup_n_f32(0));
v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
f32 t33 = r22.f0 * vgetq_lane_f32(t32, 0);
f32 t34 = r22.f1 * vgetq_lane_f32(t32, 0);
f32 t35 = r22.f2 * vgetq_lane_f32(t32, 0);
f32 t36 = r22.f3 * vgetq_lane_f32(t32, 0);
m50 = t33;
m51 = t34;
m52 = t35;
m53 = t36;
}
u32 v93 = (u32)At<u8>((void*)l14, 0x89);
At<f32>(frame, 0xD0) = m50;
At<f32>(frame, 0xD4) = m51;
At<f32>(frame, 0xD8) = m52;
At<f32>(frame, 0xDC) = m53;
void* m56;
if (v93 != 0) {
m56 = (u8*)l14 + 0x60;
} else {
u64 v94 = At<u64>((void*)r19, 0x38);
m56 = (u8*)v94 + 0x30;
}
At<void*>(frame, 0x58) = m56;
u32 v95 = (u32)At<u8>((void*)l14, 0x8A);
void* m57;
if (v95 != 0) {
m57 = (u8*)l14 + 0x6C;
} else {
u64 v96 = At<u64>((void*)r19, 0x38);
m57 = (u8*)v96 + 0x3C;
}
f32 t37 = m51 + m51;
f32 t38 = m52 + m52;
f32 v97 = At<f32>((void*)m57, 0x8);
f32 t39 = m53 + m53;
u64 v98 = At<u64>((void*)r19, 0xF0);
f32 v99 = At<f32>((void*)m57, 0x0);
f32 v100 = At<f32>((void*)m57, 0x4);
f32 t40 = m51 * t37;
f32 t41 = m52 * t38;
f32 t42 = m50 * t37;
f32 t43 = m50 * t38;
f32 t44 = m50 * t39;
f32 t45 = m52 * t37;
f32 t46 = m53 * t37;
f32 t47 = m53 * t38;
u64 v101 = (u64)(s32)At<u32>((void*)r19, 0xE8);
f32 t48 = m53 * t39;
f32 t49 = 1.0f - t41;
f32 t50 = 1.0f - t40;
f32 t51 = t46 + t43;
f32 t52 = t46 - t43;
f32 t53 = t47 - t42;
f32 t54 = t42 + t47;
f32 t55 = t45 - t44;
f32 t56 = t45 + t44;
f32 t57 = t49 - t48;
f32 t58 = t50 - t48;
f32 t59 = t50 - t41;
At<f32>(frame, 0xA8) = t51;
At<f32>(frame, 0xAC) = v99;
At<f32>(frame, 0xB8) = t53;
At<f32>(frame, 0xBC) = v100;
At<f32>(frame, 0x30) = t54;
At<f32>(frame, 0x34) = v100;
At<f32>(frame, 0xC0) = t52;
At<f32>(frame, 0xC4) = t54;
At<f32>(frame, 0xA0) = t57;
At<f32>(frame, 0xA4) = t55;
At<f32>(frame, 0xB0) = t56;
At<f32>(frame, 0xB4) = t58;
At<f32>(frame, 0x28) = v97;
At<f32>(frame, 0x2C) = t59;
At<f32>(frame, 0xC8) = t59;
At<f32>(frame, 0xCC) = v97;
u64 m61;
u64 m65;
u64 t60 = (u64)(v101 << 2);
u8* e16 = (u8*)((u64)((u8*)v98 + (t60)));
if ((u8*)v98 == e16) {
m61 = v98;
goto tail2;
}
{
u8* l15 = (u8*)(v98);
for (;;) {
u32 v102 = At<u32>(l15, 0x0);
if (v102 == 0xA60A6693u) {
m61 = (u64)l15;
goto tail2;
} else {
u8* nl15 = l15 + 0x4;
if (nl15 != e16) {
l15 = nl15;
continue;
} else {
break;
}
}
}
m65 = (u64)(u64)G_71013CE3C0;
goto tail3;
}
tail2:;
{
u64 t62 = (u64)&((f32*)(v98))[v101];
u64 m62;
if (m61 == t62) {
m62 = (u64)(u64)G_71013CE3C0;
} else {
u64 v103 = At<u64>((void*)r19, 0xB0);
u64 t63 = (u64)(m61 - v98);
u64 t64 = (u64)(v103 + t63);
m62 = t64;
}
m65 = m62;
}
tail3:;
u32 v104 = At<u32>((void*)m65, 0x0);
f32 m291;
u64 m292;
u64 m294;
u64 m295;
u64 m296;
if (!((u32)(v104 + 0x1u) != 0)) {
goto tail4;
}
{
u64 v105 = At<u64>(frame, 0x10);
u64 t65 = (u64)((u64)v104 & 0x1FFFFull);
u64 t66 = (u64)(t65 << 4);
u64 t67 = (u64)((u8*)v105) + t66;
u64 v106 = At<u64>((void*)t67, 0x0);
if (v106 == 0) {
goto tail4;
}
u32 v107 = At<u32>((void*)v106, 0x18);
if (v107 != v104) {
goto tail4;
}
u32 v108 = (u32)At<u8>((void*)v106, 0x1C);
u32 t68 = (u32)(v108 & 0x6u);
if (t68 != 0x2u) {
goto tail4;
}
u64 v109 = At<u64>((void*)v106, 0x0);
u64 v110 = At<u64>((void*)v109, 0x10);
u64 r23 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v110)(v106, t59, t50, t45, t48, t54, t47, t49, t41);
if ((u32)r23 != 0xA60A6693u) {
goto tail4;
}
u64 v111 = self->mUnk30;
u32 v112 = (u32)At<u8>((void*)v111, 0x25);
u64 m71;
u64 m73;
if (v112 == 0) {
u64 v113 = At<u64>(frame, 0x68);
Fn_7100089E38(v106, v113, m57);
u64 r25 = Fn_7100089D3C(v106, v113, (frame + 0xD0));
m71 = r25;
m73 = v113;
} else {
u64 v114 = At<u64>(frame, 0x68);
u64 r26 = Fn_SetAttachTransform216650(v106, v114, (frame + 0xA0), 0x1, 0x0, 0x0);
m71 = r26;
m73 = l11;
}
u64 v115 = At<u64>(frame, 0x58);
u64 v116 = At<u64>((void*)r19, 0x38);
f32 v117 = At<f32>((void*)v115, 0x0);
f32 v118 = At<f32>(frame, 0x54);
f32 v119 = At<f32>((void*)v116, 0x30);
f32 t69 = __builtin_fabsf(v117 - v119);
f32 m74;
f32 m75;
u64 m96;
u64 m98;
if (!(t69 < 1.1920928955078125e-07f)) {
m74 = t69;
m75 = v117;
goto tail8;
}
{
f32 v120 = At<f32>((void*)v115, 0x4);
f32 v121 = At<f32>((void*)v116, 0x34);
f32 t70 = __builtin_fabsf(v120 - v121);
if (!(t70 < 1.1920928955078125e-07f)) {
m74 = t70;
m75 = v121;
goto tail8;
}
f32 v122 = At<f32>((void*)v115, 0x8);
f32 v123 = At<f32>((void*)v116, 0x38);
f32 t71 = __builtin_fabsf(v122 - v123);
if (!(t71 < 1.1920928955078125e-07f)) {
m74 = t71;
m75 = v123;
goto tail8;
}
m96 = m71;
m98 = m73;
goto tail10;
}
tail8:;
{
u64 v124 = At<u64>((void*)v115, 0x0);
u32 v125 = At<u32>((void*)v115, 0x8);
At<u32>((void*)v116, 0x38) = v125;
At<u64>((void*)v116, 0x30) = v124;
u64 v126 = At<u64>((void*)r19, 0x178);
u64 m89;
u64 m91;
if (v126 == 0) {
m89 = m71;
m91 = v126;
} else {
u64 m82;
u64 m84;
f32 l17 = m74;
f32 l18 = m75;
v4f l19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(__builtin_bit_cast(u64, 3.186184439476808e-58)), vcreate_u64(__builtin_bit_cast(u64, 0.0))));
u64 l20 = m71;
u64 l21 = v126;
for (;;) {
u64 v127 = At<u64>((void*)l21, 0x18);
u64 v128 = At<u64>((void*)l21, 0x20);
u64 v129 = At<u64>((void*)l21, 0x28);
u64 t72 = (u64)(v127 + (u64)((s64)v129 >> 1));
u64 m76;
if ((((u32)v129 >> 0) & 1) == 0) {
m76 = v128;
} else {
u64 v130 = At<u64>((void*)t72, 0x0);
u64 t73 = (u64)((u8*)v130) + v128;
u64 v131 = At<u64>((void*)t73, 0x0);
m76 = v131;
}
u64 v132 = At<u64>((void*)l21, 0x10);
Floats4f r27 = ((Floats4f (*)(u64, u64, f32, f32, f32))m76)(t72, r19, l17, l18, vgetq_lane_f32(l19, 0));
u64 xj27_0 = JUNK_X(0);
if (v132 == 0) {
m82 = xj27_0;
m84 = v132;
break;
} else {
f32 nl17 = r27.f0;
f32 nl18 = r27.f1;
v4f nl19 = vsetq_lane_f32(r27.f2, vdupq_n_f32(0), 0);
u64 nl20 = xj27_0;
u64 nl21 = v132;
l17 = nl17;
l18 = nl18;
l19 = nl19;
l20 = nl20;
l21 = nl21;
continue;
}
}
m89 = m82;
m91 = m84;
}
m96 = m89;
m98 = m91;
}
tail10:;
m291 = v118;
m292 = m96;
m294 = m98;
m295 = l12;
m296 = l13;
goto tail11;
}
tail4:;
{
u64 v133 = At<u64>(frame, 0x20);
u64 v134 = (u64)(s32)At<u32>((void*)r19, 0xC8);
At<u8>(frame, 0xE4) = 0x0;
At<u32>(frame, 0xE0) = 0x0;
At<u32>(frame, 0xE8) = 0x0;
At<u64>((void*)v133, 0x0) = 0x0;
At<u64>((void*)v133, 0x8) = 0x0;
u64 v135 = At<u64>(frame, 0x18);
At<u64>(frame, 0x180) = v135;
if (!((u32)v134 == 0)) {
u64 v136 = At<u64>((void*)r19, 0xD0);
u64 t74 = (u64)(v134 << 2);
u64 m101;
u64 l22 = 0x0;
u64 l23 = v136;
u64 l24 = t74;
for (;;) {
u32 v137 = At<u32>((void*)l23, 0x0);
u64 t75 = (u64)((v137 == 0xFBBDACDu) ? l22 + 1 : l22);
u64 t76 = (u64)(l24 - 0x4ull);
if (l24 != 0x4ull) {
u64 nl22 = t75;
u64 nl23 = (u64)((u64)l23 + 0x4);
u64 nl24 = t76;
l22 = nl22;
l23 = nl23;
l24 = nl24;
continue;
} else {
m101 = t75;
break;
}
}
if (m101 != 0) {
Fn_710026E1E0((frame + 0xE0), m101);
u64 v138 = (u64)(s32)At<u32>((void*)r19, 0xA8);
if (!((u32)v138 == 0)) {
u64 l25 = v138;
u64 l26 = 0x0;
for (;;) {
u64 v139 = At<u64>((void*)r19, 0xD0);
u64 t77 = (u64)((u8*)v139) + l26;
u32 v140 = At<u32>((void*)t77, 0x0);
if (v140 == 0xFBBDACDu) {
u64 v141 = At<u64>((void*)r19, 0xB0);
u64 t78 = (u64)(v141 + l26);
Fn_710026DFF8((frame + 0xE0), t78);
}
u64 t79 = (u64)(l25 - 0x1ull);
if (l25 != 0x1ull) {
u64 nl25 = t79;
u64 nl26 = (u64)((u64)l26 + 0x4);
l25 = nl25;
l26 = nl26;
continue;
} else {
break;
}
}
}
}
}
u64 v142 = (u64)(s32)At<u32>(frame, 0xE0);
f32 m281;
u64 m282;
u64 m284;
u64 m285;
if (!((u32)v142 != 0)) {
goto tail12;
}
{
u64 v143 = At<u64>(frame, 0x180);
u64 t80 = (u64)(v142 << 2);
f32 m204;
u64 m205;
u64 m207;
u64 m208;
u64 l27 = t80;
u64 l28 = v143;
for (;;) {
u32 v144 = At<u32>((void*)l28, 0x0);
if ((u32)(v144 + 0x1u) == 0) {
goto tail13;
} else {
u64 v145 = At<u64>(frame, 0x10);
u64 t81 = (u64)((u64)v144 & 0x1FFFFull);
u64 t82 = (u64)(t81 << 4);
u64 t83 = (u64)((u8*)v145) + t82;
u64 v146 = At<u64>((void*)t83, 0x0);
if (v146 == 0) {
goto tail13;
} else {
u32 v147 = At<u32>((void*)v146, 0x18);
if (v147 != v144) {
goto tail13;
} else {
u32 v148 = (u32)At<u8>((void*)v146, 0x1C);
u32 t84 = (u32)(v148 & 0x6u);
if (t84 != 0x2u) {
goto tail13;
} else {
u64 v149 = At<u64>((void*)v146, 0x0);
u64 v150 = At<u64>((void*)v149, 0x18);
u64 r30 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v150)(v146, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
if ((u32)r30 != 0xFBBDACDu) {
goto tail13;
} else {
u32 v151 = (u32)At<u8>((void*)v146, 0x1C);
u32 t85 = (u32)(v151 & 0xF8u);
if (t85 != 0xD8u) {
goto tail13;
} else {
u64 v152 = At<u64>((void*)v146, 0x0);
u64 v153 = At<u64>((void*)v152, 0x10);
u64 r31 = ((u64 (*)(u64))v153)(v146);
if ((u32)r31 == 0x21C57D2Bu) {
u64 v154 = self->mUnk30;
u32 v155 = (u32)At<u8>((void*)v154, 0x25);
u64 m121;
u64 m123;
if (v155 == 0) {
goto tail17;
}
{
u64 v156 = At<u64>((void*)v146, 0x0);
u64 v157 = At<u64>(frame, 0x68);
u64 v158 = At<u64>((void*)v156, 0x90);
u64 r32 = ((u64 (*)(u64, u64))v158)(v146, v157);
if (r32 == 0) {
goto tail17;
}
u64 r33 = Fn_7100092874(r32, (frame + 0xA0), 0x1);
m121 = r33;
m123 = (u64)(u32)l13;
goto tail18;
}
tail17:;
{
u64 v159 = At<u64>(frame, 0x68);
Fn_AddRecordMotion22DA8C(v146, v159, m57);
u64 r35 = Fn_7100089D98(v146, v159, (frame + 0xD0));
m121 = r35;
m123 = v159;
}
tail18:;
u64 v160 = At<u64>(frame, 0x58);
u64 v161 = At<u64>(frame, 0x60);
u64 v162 = At<u64>((void*)r19, 0x38);
f32 v163 = At<f32>((void*)v160, 0x0);
f32 v164 = At<f32>(frame, 0x54);
f32 v165 = At<f32>((void*)v162, 0x30);
f32 t86 = __builtin_fabsf(v163 - v165);
f32 m124;
u64 m146;
u64 m148;
if (!(t86 < 1.1920928955078125e-07f)) {
m124 = t86;
goto tail19;
}
{
f32 v166 = At<f32>((void*)v160, 0x4);
f32 v167 = At<f32>((void*)v162, 0x34);
f32 t87 = __builtin_fabsf(v166 - v167);
if (!(t87 < 1.1920928955078125e-07f)) {
m124 = t87;
goto tail19;
}
f32 v168 = At<f32>((void*)v160, 0x8);
f32 v169 = At<f32>((void*)v162, 0x38);
f32 t88 = __builtin_fabsf(v168 - v169);
if (!(t88 < 1.1920928955078125e-07f)) {
m124 = t88;
goto tail19;
}
m146 = m121;
m148 = m123;
goto tail21;
}
tail19:;
{
u64 v170 = At<u64>((void*)v160, 0x0);
u32 v171 = At<u32>((void*)v160, 0x8);
At<u32>((void*)v162, 0x38) = v171;
At<u64>((void*)v162, 0x30) = v170;
u64 v172 = At<u64>((void*)r19, 0x178);
u64 m139;
u64 m141;
if (v172 != 0) {
u64 m132;
u64 m134;
f32 l29 = m124;
u64 l30 = m121;
u64 l31 = v172;
for (;;) {
u64 v173 = At<u64>((void*)l31, 0x18);
u64 v174 = At<u64>((void*)l31, 0x20);
u64 v175 = At<u64>((void*)l31, 0x28);
u64 t89 = (u64)(v173 + (u64)((s64)v175 >> 1));
u64 m126;
if ((((u32)v175 >> 0) & 1) == 0) {
m126 = v174;
} else {
u64 v176 = At<u64>((void*)t89, 0x0);
u64 t90 = (u64)((u8*)v176) + v174;
u64 v177 = At<u64>((void*)t90, 0x0);
m126 = v177;
}
u64 v178 = At<u64>((void*)l31, 0x10);
f32 r36 = ((f32 (*)(u64, u64, f32, f32, f32))m126)(t89, r19, l29, JUNK_S(1), JUNK_S(2));
u64 xj36_0 = JUNK_X(0);
if (v178 == 0) {
m132 = xj36_0;
m134 = v178;
break;
} else {
f32 nl29 = r36;
u64 nl30 = xj36_0;
u64 nl31 = v178;
l29 = nl29;
l30 = nl30;
l31 = nl31;
continue;
}
}
m139 = m132;
m141 = m134;
} else {
m139 = m121;
m141 = v172;
}
m146 = m139;
m148 = m141;
}
tail21:;
u64 v179 = At<u64>(frame, 0x178);
if (v179 == 0) {
m204 = v164;
m205 = m146;
m207 = m148;
m208 = v161;
break;
} else {
u64 v180 = At<u64>(G_710182C348, 0x10);
u64 v181 = At<u64>(G_710182C348, 0);
u64 t91 = (u64)(v179 - v181);
u64 t92 = (u64)(t91 >> 17);
u64 t93 = (u64)(t92 & 0x7FFFFFFFFFF8ull);
u64 t94 = (u64)((u8*)v180) + t93;
u64 v182 = At<u64>((void*)t94, 0x0);
u64 v183 = At<u64>(G_710182C368, 0);
u64 t95 = (u64)((v182 == 0x0ull) ? v183 : v182);
if (t95 == 0) {
m204 = v164;
m205 = t95;
m207 = m148;
m208 = v161;
break;
} else {
u64 v184 = At<u64>((void*)t95, 0x0);
u64 v185 = At<u64>((void*)v184, 0x30);
u64 r37 = ((u64 (*)(u64, u64, f32, f32, f32))v185)(t95, v179, JUNK_S(0), JUNK_S(1), JUNK_S(2));
m204 = v164;
m205 = r37;
m207 = m148;
m208 = v161;
break;
}
}
} else {
u64 v186 = At<u64>((void*)v146, 0x0);
u64 v187 = At<u64>((void*)v186, 0x10);
u64 r38 = ((u64 (*)(u64))v187)(v146);
if ((u32)r38 != 0xB4361E7Bu) {
u64 v188 = At<u64>((void*)v146, 0x0);
u64 v189 = At<u64>((void*)v188, 0x10);
((void (*)(u64))v189)(v146);
goto tail13;
} else {
u64 v190 = At<u64>((void*)r19, 0x38);
u64 v191 = At<u64>(frame, 0x58);
f32 v192 = At<f32>((void*)v190, 0x0);
f32 t96 = __builtin_fabsf(t57 - v192);
u64 m171;
if (!(t96 < 1.1920928955078125e-07f)) {
goto tail22;
}
{
f32 v193 = At<f32>((void*)v190, 0x4);
f32 t97 = __builtin_fabsf(t55 - v193);
if (!(t97 < 1.1920928955078125e-07f)) {
goto tail22;
}
f32 v194 = At<f32>((void*)v190, 0x8);
f32 t98 = __builtin_fabsf(t51 - v194);
if (!(t98 < 1.1920928955078125e-07f)) {
goto tail22;
}
f32 v195 = At<f32>((void*)v190, 0xC);
f32 t99 = __builtin_fabsf(v99 - v195);
if (!(t99 < 1.1920928955078125e-07f)) {
goto tail22;
}
f32 v196 = At<f32>((void*)v190, 0x10);
f32 t100 = __builtin_fabsf(t56 - v196);
if (!(t100 < 1.1920928955078125e-07f)) {
goto tail22;
}
f32 v197 = At<f32>((void*)v190, 0x14);
f32 t101 = __builtin_fabsf(t58 - v197);
if (!(t101 < 1.1920928955078125e-07f)) {
goto tail22;
}
f32 v198 = At<f32>((void*)v190, 0x18);
f32 t102 = __builtin_fabsf(t53 - v198);
if (!(t102 < 1.1920928955078125e-07f)) {
goto tail22;
}
f32 v199 = At<f32>((void*)v190, 0x1C);
f32 v200 = At<f32>(frame, 0x34);
f32 t103 = __builtin_fabsf(v200 - v199);
if (!(t103 < 1.1920928955078125e-07f)) {
goto tail22;
}
f32 v201 = At<f32>((void*)v190, 0x20);
f32 t104 = __builtin_fabsf(t52 - v201);
if (!(t104 < 1.1920928955078125e-07f)) {
goto tail22;
}
f32 v202 = At<f32>((void*)v190, 0x24);
f32 v203 = At<f32>(frame, 0x30);
f32 t105 = __builtin_fabsf(v203 - v202);
if (!(t105 < 1.1920928955078125e-07f)) {
goto tail22;
}
f32 v204 = At<f32>((void*)v190, 0x28);
f32 v205 = At<f32>(frame, 0x2C);
f32 t106 = __builtin_fabsf(v205 - v204);
if (!(t106 < 1.1920928955078125e-07f)) {
goto tail22;
}
f32 v206 = At<f32>((void*)v190, 0x2C);
f32 v207 = At<f32>(frame, 0x28);
f32 t107 = __builtin_fabsf(v207 - v206);
if (!(t107 < 1.1920928955078125e-07f)) {
goto tail22;
}
m171 = v190;
goto tail33;
}
tail22:;
{
u64 r40 = Fn_memcpy(v190, (u64)(u64)(frame + 0xA0), 0x30);
f32 v208 = At<f32>(frame, 0xAC);
f32 v209 = At<f32>(frame, 0xBC);
f32 v210 = At<f32>(frame, 0xCC);
u64 v211 = At<u64>((void*)r19, 0x38);
At<f32>((void*)v211, 0x3C) = v208;
At<f32>((void*)v211, 0x40) = v209;
At<f32>((void*)v211, 0x44) = v210;
u64 v212 = At<u64>((void*)r19, 0x178);
u64 m164;
if (v212 != 0) {
u64 m157;
f32 l32 = v208;
u64 l33 = v212;
for (;;) {
u64 v213 = At<u64>((void*)l33, 0x18);
u64 v214 = At<u64>((void*)l33, 0x20);
u64 v215 = At<u64>((void*)l33, 0x28);
u64 t108 = (u64)(v213 + (u64)((s64)v215 >> 1));
u64 m151;
if ((((u32)v215 >> 0) & 1) == 0) {
m151 = v214;
} else {
u64 v216 = At<u64>((void*)t108, 0x0);
u64 t109 = (u64)((u8*)v216) + v214;
u64 v217 = At<u64>((void*)t109, 0x0);
m151 = v217;
}
u64 v218 = At<u64>((void*)l33, 0x10);
f32 r41 = ((f32 (*)(u64, u64, f32, f32, f32))m151)(t108, r19, l32, JUNK_S(1), JUNK_S(2));
u64 xj41_0 = JUNK_X(0);
if (v218 == 0) {
m157 = xj41_0;
break;
} else {
f32 nl32 = r41;
u64 nl33 = v218;
l32 = nl32;
l33 = nl33;
continue;
}
}
m164 = m157;
} else {
m164 = r40;
}
m171 = m164;
}
tail33:;
u64 v219 = At<u64>((void*)r19, 0x38);
f32 v220 = At<f32>((void*)v191, 0x0);
f32 v221 = At<f32>(frame, 0x54);
u64 v222 = At<u64>(frame, 0x60);
f32 v223 = At<f32>((void*)v219, 0x30);
f32 t110 = __builtin_fabsf(v220 - v223);
f32 m174;
f32 m175;
u64 m196;
u64 m198;
if (!(t110 < 1.1920928955078125e-07f)) {
m174 = t110;
m175 = v220;
goto tail34;
}
{
f32 v224 = At<f32>((void*)v191, 0x4);
f32 v225 = At<f32>((void*)v219, 0x34);
f32 t111 = __builtin_fabsf(v224 - v225);
if (!(t111 < 1.1920928955078125e-07f)) {
m174 = t111;
m175 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
goto tail34;
}
f32 v226 = At<f32>((void*)v191, 0x8);
f32 v227 = At<f32>((void*)v219, 0x38);
f32 t112 = __builtin_fabsf(v226 - v227);
if (!(t112 < 1.1920928955078125e-07f)) {
m174 = t112;
m175 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
goto tail34;
}
m196 = m171;
m198 = v191;
goto tail36;
}
tail34:;
{
u64 v228 = At<u64>((void*)v191, 0x0);
u32 v229 = At<u32>((void*)v191, 0x8);
At<u32>((void*)v219, 0x38) = v229;
At<u64>((void*)v219, 0x30) = v228;
u64 v230 = At<u64>((void*)r19, 0x178);
u64 m189;
u64 m191;
if (v230 == 0) {
m189 = m171;
m191 = v230;
} else {
u64 m182;
u64 m184;
f32 l34 = m174;
f32 l35 = m175;
u64 l36 = m171;
u64 l37 = v230;
for (;;) {
u64 v231 = At<u64>((void*)l37, 0x18);
u64 v232 = At<u64>((void*)l37, 0x20);
u64 v233 = At<u64>((void*)l37, 0x28);
u64 t113 = (u64)(v231 + (u64)((s64)v233 >> 1));
u64 m176;
if ((((u32)v233 >> 0) & 1) == 0) {
m176 = v232;
} else {
u64 v234 = At<u64>((void*)t113, 0x0);
u64 t114 = (u64)((u8*)v234) + v232;
u64 v235 = At<u64>((void*)t114, 0x0);
m176 = v235;
}
u64 v236 = At<u64>((void*)l37, 0x10);
Floats2f r42 = ((Floats2f (*)(u64, u64, f32, f32, f32))m176)(t113, r19, l34, l35, JUNK_S(2));
u64 xj42_0 = JUNK_X(0);
if (v236 == 0) {
m182 = xj42_0;
m184 = v236;
break;
} else {
f32 nl34 = r42.f0;
f32 nl35 = r42.f1;
u64 nl36 = xj42_0;
u64 nl37 = v236;
l34 = nl34;
l35 = nl35;
l36 = nl36;
l37 = nl37;
continue;
}
}
m189 = m182;
m191 = m184;
}
m196 = m189;
m198 = m191;
}
tail36:;
u64 v237 = At<u64>(frame, 0x178);
if (v237 == 0) {
m204 = v221;
m205 = m196;
m207 = m198;
m208 = v222;
break;
} else {
u64 v238 = At<u64>(G_710182C348, 0x10);
u64 v239 = At<u64>(G_710182C348, 0);
u64 t115 = (u64)(v237 - v239);
u64 t116 = (u64)(t115 >> 17);
u64 t117 = (u64)(t116 & 0x7FFFFFFFFFF8ull);
u64 t118 = (u64)((u8*)v238) + t117;
u64 v240 = At<u64>((void*)t118, 0x0);
u64 v241 = At<u64>(G_710182C368, 0);
u64 t119 = (u64)((v240 == 0x0ull) ? v241 : v240);
if (t119 == 0) {
m204 = v221;
m205 = t119;
m207 = m198;
m208 = v222;
break;
} else {
u64 v242 = At<u64>((void*)t119, 0x0);
u64 v243 = At<u64>((void*)v242, 0x30);
u64 r43 = ((u64 (*)(u64, u64, f32, f32, f32))v243)(t119, v237, JUNK_S(0), JUNK_S(1), JUNK_S(2));
m204 = v221;
m205 = r43;
m207 = m198;
m208 = v222;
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
}
tail13:;
{
u64 t120 = (u64)(l27 - 0x4ull);
if (l27 == 0x4ull) {
goto tail12;
} else {
u64 nl27 = t120;
u64 nl28 = (u64)((u64)l28 + 0x4);
l27 = nl27;
l28 = nl28;
continue;
}
}
}
m281 = m204;
m282 = m205;
m284 = m207;
m285 = m208;
goto tail38;
}
tail12:;
{
u64 v244 = At<u64>(frame, 0x178);
u64 m214;
if (v244 != 0) {
u64 v245 = At<u64>(G_710182C348, 0x10);
u64 v246 = At<u64>(G_710182C348, 0);
u64 t121 = (u64)(v244 - v246);
u64 t122 = (u64)(t121 >> 17);
u64 t123 = (u64)(t122 & 0x7FFFFFFFFFF8ull);
u64 t124 = (u64)((u8*)v245) + t123;
u64 v247 = At<u64>((void*)t124, 0x0);
u64 v248 = At<u64>(G_710182C368, 0);
u64 t125 = (u64)((v247 == 0x0ull) ? v248 : v247);
u64 m213;
if (t125 == 0) {
m213 = v244;
} else {
u64 v249 = At<u64>((void*)t125, 0x0);
u64 v250 = At<u64>((void*)v249, 0x30);
Pair2 p44 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v250)(t125, v244, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 r44 = p44.x;
u64 y44 = p44.y;
m213 = y44;
}
m214 = m213;
} else {
m214 = v244;
}
u64 v251 = At<u64>((void*)r19, 0xF0);
u64 v252 = (u64)(s32)At<u32>((void*)r19, 0xE8);
u64 v253 = At<u64>(frame, 0x60);
u64 m217;
u64 m221;
if ((u32)v252 == 0) {
m217 = v251;
goto tail39;
}
{
u64 t126 = (u64)(v252 << 2);
u64 l38 = v251;
u64 l39 = t126;
for (;;) {
u32 v254 = At<u32>((void*)l38, 0x0);
if (v254 == 0xF0240D23u) {
m217 = l38;
goto tail39;
} else {
u64 t127 = (u64)(l39 - 0x4ull);
if (l39 != 0x4ull) {
u64 nl38 = (u64)((u64)l38 + 0x4);
u64 nl39 = t127;
l38 = nl38;
l39 = nl39;
continue;
} else {
break;
}
}
}
m221 = (u64)(u64)G_71013CE3C0;
goto tail40;
}
tail39:;
{
u64 t128 = (u64)&((f32*)(v251))[v252];
u64 m218;
if (m217 == t128) {
m218 = (u64)(u64)G_71013CE3C0;
} else {
u64 v255 = At<u64>((void*)r19, 0xB0);
u64 t129 = (u64)(m217 - v251);
u64 t130 = (u64)(v255 + t129);
m218 = t130;
}
m221 = m218;
}
tail40:;
u32 v256 = At<u32>((void*)m221, 0x0);
f32 m271;
u64 m272;
u64 m274;
u64 m275;
if (!((u32)(v256 + 0x1u) != 0)) {
goto tail41;
}
{
u64 v257 = At<u64>(frame, 0x10);
u64 t131 = (u64)((u64)v256 & 0x1FFFFull);
u64 t132 = (u64)(t131 << 4);
u64 t133 = (u64)((u8*)v257) + t132;
u64 v258 = At<u64>((void*)t133, 0x0);
if (v258 == 0) {
goto tail41;
}
u32 v259 = At<u32>((void*)v258, 0x18);
if (v259 != v256) {
goto tail41;
}
u32 v260 = (u32)At<u8>((void*)v258, 0x1C);
u32 t134 = (u32)(v260 & 0x6u);
if (t134 != 0x2u) {
goto tail41;
}
u64 v261 = At<u64>((void*)v258, 0x0);
u64 v262 = At<u64>((void*)v261, 0x10);
u64 r45 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v262)(v258, m214, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
if ((u32)r45 != 0xF0240D23u) {
goto tail41;
}
u64 v263 = At<u64>((void*)v258, 0x20);
new ((frame + 0xE0)) Result(Fn_InvertMatrix34((u8*)v263 + 0x138));
u64 v264 = At<u64>(frame, 0xA0);
u64 v265 = At<u64>(frame, 0xA8);
u64 v266 = At<u64>(frame, 0xB0);
u64 v267 = At<u64>(frame, 0xB8);
u64 v268 = At<u64>(frame, 0xE0);
u64 v269 = At<u64>(frame, 0xE8);
u64 v270 = At<u64>(frame, 0xF0);
u64 v271 = At<u64>(frame, 0xF8);
u64 v272 = At<u64>(frame, 0xC0);
u64 v273 = At<u64>(frame, 0xC8);
v4f t135 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v268), vcreate_u64(v269))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v264), vcreate_u64(v265))), 0);
v4f t136 = vfmaq_laneq_f32(t135, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v270), vcreate_u64(v271))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v264), vcreate_u64(v265))), 1);
v4f t137 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v268), vcreate_u64(v269))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v266), vcreate_u64(v267))), 0);
v4f t138 = vfmaq_laneq_f32(t137, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v270), vcreate_u64(v271))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v266), vcreate_u64(v267))), 1);
v4f t139 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v268), vcreate_u64(v269))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v272), vcreate_u64(v273))), 0);
v4f t140 = vfmaq_laneq_f32(t139, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v270), vcreate_u64(v271))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v272), vcreate_u64(v273))), 1);
v4f t141 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v264), vcreate_u64(v265))), 3);
u64 v274 = At<u64>(frame, 0x68);
v4f t142 = vsetq_lane_f32(vgetq_lane_f32(t141, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t143 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v266), vcreate_u64(v267))), 3);
v4f t144 = vsetq_lane_f32(vgetq_lane_f32(t143, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t145 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v272), vcreate_u64(v273))), 3);
v4f t146 = vsetq_lane_f32(vgetq_lane_f32(t145, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
u64 v275 = At<u64>(frame, 0x100);
u64 v276 = At<u64>(frame, 0x108);
v4f t147 = vfmaq_laneq_f32(t136, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v275), vcreate_u64(v276))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v264), vcreate_u64(v265))), 2);
v4f t148 = vfmaq_laneq_f32(t138, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v275), vcreate_u64(v276))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v266), vcreate_u64(v267))), 2);
v4f t149 = vfmaq_laneq_f32(t140, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v275), vcreate_u64(v276))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v272), vcreate_u64(v273))), 2);
v4f t150 = vaddq_f32(t142, t147);
v4f t151 = vaddq_f32(t144, t148);
At<u64>(frame, 0x190) = vgetq_lane_u64(vreinterpretq_u64_f32(t150), 0);
At<u64>(frame, 0x198) = vgetq_lane_u64(vreinterpretq_u64_f32(t150), 1);
At<u64>(frame, 0x1A0) = vgetq_lane_u64(vreinterpretq_u64_f32(t151), 0);
At<u64>(frame, 0x1A8) = vgetq_lane_u64(vreinterpretq_u64_f32(t151), 1);
v4f t152 = vaddq_f32(t146, t149);
At<u64>(frame, 0x1B0) = vgetq_lane_u64(vreinterpretq_u64_f32(t152), 0);
At<u64>(frame, 0x1B8) = vgetq_lane_u64(vreinterpretq_u64_f32(t152), 1);
u64 r47 = Fn_7100373D10(v258, v274, (frame + 0x190));
f32 v277 = At<f32>(frame, 0x54);
m271 = v277;
m272 = r47;
m274 = (u64)(u32)l13;
m275 = v253;
goto tail45;
}
tail41:;
{
u64 v278 = At<u64>((void*)r19, 0x38);
f32 v279 = At<f32>(frame, 0xA0);
u64 v280 = At<u64>(frame, 0x58);
f32 v281 = At<f32>((void*)v278, 0x0);
f32 t153 = __builtin_fabsf(v279 - v281);
u64 m245;
if (!(t153 < 1.1920928955078125e-07f)) {
goto tail46;
}
{
f32 v282 = At<f32>((void*)v278, 0x4);
f32 t154 = __builtin_fabsf(t55 - v282);
if (!(t154 < 1.1920928955078125e-07f)) {
goto tail46;
}
f32 v283 = At<f32>((void*)v278, 0x8);
f32 t155 = __builtin_fabsf(t51 - v283);
if (!(t155 < 1.1920928955078125e-07f)) {
goto tail46;
}
f32 v284 = At<f32>((void*)v278, 0xC);
f32 t156 = __builtin_fabsf(v99 - v284);
if (!(t156 < 1.1920928955078125e-07f)) {
goto tail46;
}
f32 v285 = At<f32>(frame, 0xB0);
f32 v286 = At<f32>((void*)v278, 0x10);
f32 t157 = __builtin_fabsf(v285 - v286);
if (!(t157 < 1.1920928955078125e-07f)) {
goto tail46;
}
f32 v287 = At<f32>((void*)v278, 0x14);
f32 t158 = __builtin_fabsf(t58 - v287);
if (!(t158 < 1.1920928955078125e-07f)) {
goto tail46;
}
f32 v288 = At<f32>((void*)v278, 0x18);
f32 t159 = __builtin_fabsf(t53 - v288);
if (!(t159 < 1.1920928955078125e-07f)) {
goto tail46;
}
f32 v289 = At<f32>((void*)v278, 0x1C);
f32 v290 = At<f32>(frame, 0x34);
f32 t160 = __builtin_fabsf(v290 - v289);
if (!(t160 < 1.1920928955078125e-07f)) {
goto tail46;
}
f32 v291 = At<f32>(frame, 0xC0);
f32 v292 = At<f32>((void*)v278, 0x20);
f32 t161 = __builtin_fabsf(v291 - v292);
if (!(t161 < 1.1920928955078125e-07f)) {
goto tail46;
}
f32 v293 = At<f32>((void*)v278, 0x24);
f32 v294 = At<f32>(frame, 0x30);
f32 t162 = __builtin_fabsf(v294 - v293);
if (!(t162 < 1.1920928955078125e-07f)) {
goto tail46;
}
f32 v295 = At<f32>((void*)v278, 0x28);
f32 v296 = At<f32>(frame, 0x2C);
f32 t163 = __builtin_fabsf(v296 - v295);
if (!(t163 < 1.1920928955078125e-07f)) {
goto tail46;
}
f32 v297 = At<f32>((void*)v278, 0x2C);
f32 v298 = At<f32>(frame, 0x28);
f32 t164 = __builtin_fabsf(v298 - v297);
if (!(t164 < 1.1920928955078125e-07f)) {
goto tail46;
}
m245 = v278;
goto tail57;
}
tail46:;
{
u64 r48 = Fn_memcpy(v278, (u64)(u64)(frame + 0xA0), 0x30);
f32 v299 = At<f32>(frame, 0xAC);
f32 v300 = At<f32>(frame, 0xBC);
f32 v301 = At<f32>(frame, 0xCC);
u64 v302 = At<u64>((void*)r19, 0x38);
At<f32>((void*)v302, 0x3C) = v299;
At<f32>((void*)v302, 0x40) = v300;
At<f32>((void*)v302, 0x44) = v301;
u64 v303 = At<u64>((void*)r19, 0x178);
u64 m240;
if (v303 != 0) {
u64 m233;
f32 l40 = v299;
u64 l41 = v303;
for (;;) {
u64 v304 = At<u64>((void*)l41, 0x18);
u64 v305 = At<u64>((void*)l41, 0x20);
u64 v306 = At<u64>((void*)l41, 0x28);
u64 t165 = (u64)(v304 + (u64)((s64)v306 >> 1));
u64 m227;
if ((((u32)v306 >> 0) & 1) == 0) {
m227 = v305;
} else {
u64 v307 = At<u64>((void*)t165, 0x0);
u64 t166 = (u64)((u8*)v307) + v305;
u64 v308 = At<u64>((void*)t166, 0x0);
m227 = v308;
}
u64 v309 = At<u64>((void*)l41, 0x10);
f32 r49 = ((f32 (*)(u64, u64, f32, f32, f32))m227)(t165, r19, l40, JUNK_S(1), JUNK_S(2));
u64 xj49_0 = JUNK_X(0);
if (v309 == 0) {
m233 = xj49_0;
break;
} else {
f32 nl40 = r49;
u64 nl41 = v309;
l40 = nl40;
l41 = nl41;
continue;
}
}
m240 = m233;
} else {
m240 = r48;
}
m245 = m240;
}
tail57:;
u64 v310 = At<u64>((void*)r19, 0x38);
f32 v311 = At<f32>((void*)v280, 0x0);
f32 v312 = At<f32>(frame, 0x54);
u64 v313 = At<u64>(frame, 0x60);
f32 v314 = At<f32>((void*)v310, 0x30);
f32 t167 = __builtin_fabsf(v311 - v314);
f32 m248;
u64 m266;
u64 m268;
if (!(t167 < 1.1920928955078125e-07f)) {
m248 = t167;
goto tail58;
}
{
f32 v315 = At<f32>((void*)v280, 0x4);
f32 v316 = At<f32>((void*)v310, 0x34);
f32 t168 = __builtin_fabsf(v315 - v316);
if (!(t168 < 1.1920928955078125e-07f)) {
m248 = t168;
goto tail58;
}
f32 v317 = At<f32>((void*)v280, 0x8);
f32 v318 = At<f32>((void*)v310, 0x38);
f32 t169 = __builtin_fabsf(v317 - v318);
if (!(t169 < 1.1920928955078125e-07f)) {
m248 = t169;
goto tail58;
}
m266 = m245;
m268 = v280;
goto tail60;
}
tail58:;
{
u64 v319 = At<u64>((void*)v280, 0x0);
u32 v320 = At<u32>((void*)v280, 0x8);
At<u32>((void*)v310, 0x38) = v320;
At<u64>((void*)v310, 0x30) = v319;
u64 v321 = At<u64>((void*)r19, 0x178);
u64 m261;
u64 m263;
if (v321 != 0) {
u64 m256;
u64 m258;
f32 l42 = m248;
u64 l43 = m245;
u64 l44 = v321;
for (;;) {
u64 v322 = At<u64>((void*)l44, 0x18);
u64 v323 = At<u64>((void*)l44, 0x20);
u64 v324 = At<u64>((void*)l44, 0x28);
u64 t170 = (u64)(v322 + (u64)((s64)v324 >> 1));
u64 m250;
if ((((u32)v324 >> 0) & 1) == 0) {
m250 = v323;
} else {
u64 v325 = At<u64>((void*)t170, 0x0);
u64 t171 = (u64)((u8*)v325) + v323;
u64 v326 = At<u64>((void*)t171, 0x0);
m250 = v326;
}
u64 v327 = At<u64>((void*)l44, 0x10);
f32 r50 = ((f32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m250)(t170, r19, l42, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 xj50_0 = JUNK_X(0);
if (v327 == 0) {
m256 = xj50_0;
m258 = v327;
break;
} else {
f32 nl42 = r50;
u64 nl43 = xj50_0;
u64 nl44 = v327;
l42 = nl42;
l43 = nl43;
l44 = nl44;
continue;
}
}
m261 = m256;
m263 = m258;
} else {
m261 = m245;
m263 = v321;
}
m266 = m261;
m268 = m263;
}
tail60:;
m271 = v312;
m272 = m266;
m274 = m268;
m275 = v313;
}
tail45:;
m281 = m271;
m282 = m272;
m284 = m274;
m285 = m275;
}
tail38:;
m291 = m281;
m292 = m282;
m294 = m284;
m295 = m285;
m296 = (u64)(u32)l13;
}
tail11:;
m298 = m291;
m299 = m292;
m301 = m294;
m302 = m295;
m303 = m296;
}
m310 = (u64)((u64)l14 + 0x90);
m304 = m298;
m305 = m299;
m307 = m301;
m308 = m302;
m309 = m303;
}
u64 v328 = self->mUnk460;
u64 v329 = (u64)(s32)self->mUnk170;
u64 t172 = (u64)(v328 + (u64)(s64)(s32)(u32)v329 * (u64)(s64)(s32)0x90u);
if (m310 != t172) {
f32 nl9 = m304;
u64 nl10 = m305;
u64 nl11 = m307;
u64 nl12 = m308;
u64 nl13 = m309;
u64 nl14 = m310;
l9 = nl9;
l10 = nl10;
l11 = nl11;
l12 = nl12;
l13 = nl13;
l14 = nl14;
continue;
} else {
m315 = m308;
m313 = v329;
m311 = m304;
m316 = m309;
break;
}
}
m323 = m315;
m321 = m313;
m319 = m311;
m324 = m316;
}
Floats4f r51 = Fn_71000897A8(m323, m321);
u64 v330 = (u64)(s32)self->mUnk170;
if (!((u32)v330 == 0)) {
u64 v331 = self->mUnk460;
u64 t173 = (u64)(v331 + (u64)(s64)(s32)(u32)v330 * (u64)(s64)(s32)0x90u);
f32 l45 = r51.f0;
f32 l46 = r51.f1;
f32 l47 = r51.f2;
f32 l48 = r51.f3;
u64 l49 = v331;
for (;;) {
u64 v332 = At<u64>((void*)m323, 0x2F0);
u64 v333 = (u64)(s32)At<u32>((void*)m323, 0x0);
u64 m339;
if ((u32)v333 == 0) {
m339 = v332;
goto tail61;
}
{
u32 v334 = At<u32>((void*)l49, 0x78);
u64 t174 = (u64)&((u64*)(v333))[v333];
u64 t175 = (u64)(t174 << 4);
u64 l50 = t175;
u64 l51 = v332;
for (;;) {
u32 v335 = At<u32>((void*)l51, 0x78);
if (v335 == v334) {
m339 = l51;
goto tail61;
} else {
u64 t176 = (u64)(l50 - 0x90ull);
if (l50 != 0x90ull) {
u64 nl50 = t176;
u64 nl51 = (u64)((u64)l51 + 0x90);
l50 = nl50;
l51 = nl51;
continue;
} else {
u32 v336 = (u32)At<u8>((void*)m323, 0x4);
u32 t177 = (u32)((u32)v333 + 0x1u);
u32 v337 = At<u32>((void*)m323, 0x2E4);
u32 t178 = (u32)((v336 == 0x0u) ? 0x5u : v337);
if (t177 > t178) {
u64 t179 = (u64)(s32)t178;
u64 t180 = (u64)(t179 + 0x5ull);
Fn_71000897A8(m323, t180);
}
new ((frame + 0xE0)) Result(Fn_DecomposeTransform(G_71013C0168));
new ((frame + 0x108)) Result(Fn_DecomposeTransform(G_71013C0168));
new ((frame + 0x130)) Result(Fn_DecomposeTransform(G_71013C0168));
At<u64>(frame, 0x160) = 0x0;
f64 v338 = At<f64>((void*)l49, 0x0);
f64 v339 = At<f64>((void*)l49, 0x8);
u32 v340 = At<u32>((void*)l49, 0x78);
At<f64>(frame, 0xE0) = v338;
At<f64>(frame, 0xE8) = v339;
f64 v341 = At<f64>((void*)l49, 0x10);
f64 v342 = At<f64>((void*)l49, 0x18);
At<f64>(frame, 0xF0) = v341;
At<f64>(frame, 0xF8) = v342;
f64 v343 = At<f64>((void*)l49, 0x20);
f64 v344 = At<f64>((void*)l49, 0x28);
At<f64>(frame, 0x100) = v343;
At<f64>(frame, 0x108) = v344;
f64 v345 = At<f64>((void*)l49, 0x30);
f64 v346 = At<f64>((void*)l49, 0x38);
At<f64>(frame, 0x110) = v345;
At<f64>(frame, 0x118) = v346;
f64 v347 = At<f64>((void*)l49, 0x40);
f64 v348 = At<f64>((void*)l49, 0x48);
At<f64>(frame, 0x120) = v347;
At<f64>(frame, 0x128) = v348;
f64 v349 = At<f64>((void*)l49, 0x50);
f64 v350 = At<f64>((void*)l49, 0x58);
At<f64>(frame, 0x130) = v349;
At<f64>(frame, 0x138) = v350;
f64 v351 = At<f64>((void*)l49, 0x60);
f64 v352 = At<f64>((void*)l49, 0x68);
At<f64>(frame, 0x140) = v351;
At<f64>(frame, 0x148) = v352;
f64 v353 = At<f64>((void*)l49, 0x70);
At<u32>(frame, 0x158) = v340;
u32 v354 = (u32)At<u16>((void*)l49, 0x88);
At<u16>(frame, 0x168) = (u16)v354;
u32 v355 = (u32)At<u8>((void*)l49, 0x8A);
At<f64>(frame, 0x150) = v353;
At<u8>(frame, 0x16A) = (u8)v355;
Fn_710008930C(m323, (frame + 0xE0));
u64 v356 = At<u64>(frame, 0x160);
if (v356 != 0) {
At<u64>(frame, 0x160) = 0x0;
u64 v357 = At<u64>((void*)v356, 0x0);
u64 v358 = At<u64>((void*)v357, 0x8);
((void (*)(u64))v358)(v356);
break;
} else {
break;
}
}
}
}
goto tail62;
}
tail61:;
{
u64 t181 = (u64)(v332 + (u64)(s64)(s32)(u32)v333 * (u64)(s64)(s32)0x90u);
if (m339 != t181) {
u32 v359 = (u32)At<u8>((void*)l49, 0x88);
At<u8>((void*)m339, 0x88) = (u8)v359;
if (!(v359 == 0)) {
u64 v360 = At<u64>((void*)l49, 0x50);
u64 v361 = At<u64>((void*)l49, 0x58);
At<u64>((void*)m339, 0x50) = v360;
At<u64>((void*)m339, 0x58) = v361;
}
u32 v362 = (u32)At<u8>((void*)l49, 0x89);
At<u8>((void*)m339, 0x89) = (u8)v362;
if (v362 != 0) {
u64 v363 = At<u64>((void*)l49, 0x60);
u32 v364 = At<u32>((void*)l49, 0x68);
At<u32>((void*)m339, 0x68) = v364;
At<u64>((void*)m339, 0x60) = v363;
}
u32 v365 = (u32)At<u8>((void*)l49, 0x8A);
At<u8>((void*)m339, 0x8A) = (u8)v365;
if (!(v365 == 0)) {
u64 v366 = At<u64>((void*)l49, 0x6C);
u32 v367 = At<u32>((void*)l49, 0x74);
At<u32>((void*)m339, 0x74) = v367;
At<u64>((void*)m339, 0x6C) = v366;
}
} else {
u32 v368 = (u32)At<u8>((void*)m323, 0x4);
u32 t182 = (u32)((u32)v333 + 0x1u);
u32 v369 = At<u32>((void*)m323, 0x2E4);
u32 t183 = (u32)((v368 == 0x0u) ? 0x5u : v369);
if (t182 > t183) {
u64 t184 = (u64)(s32)t183;
u64 t185 = (u64)(t184 + 0x5ull);
Fn_71000897A8(m323, t185);
}
new ((frame + 0xE0)) Result(Fn_DecomposeTransform(G_71013C0168));
new ((frame + 0x108)) Result(Fn_DecomposeTransform(G_71013C0168));
new ((frame + 0x130)) Result(Fn_DecomposeTransform(G_71013C0168));
At<u64>(frame, 0x160) = 0x0;
f64 v370 = At<f64>((void*)l49, 0x0);
f64 v371 = At<f64>((void*)l49, 0x8);
u32 v372 = At<u32>((void*)l49, 0x78);
At<f64>(frame, 0xE0) = v370;
At<f64>(frame, 0xE8) = v371;
f64 v373 = At<f64>((void*)l49, 0x10);
f64 v374 = At<f64>((void*)l49, 0x18);
At<f64>(frame, 0xF0) = v373;
At<f64>(frame, 0xF8) = v374;
f64 v375 = At<f64>((void*)l49, 0x20);
f64 v376 = At<f64>((void*)l49, 0x28);
At<f64>(frame, 0x100) = v375;
At<f64>(frame, 0x108) = v376;
f64 v377 = At<f64>((void*)l49, 0x30);
f64 v378 = At<f64>((void*)l49, 0x38);
At<f64>(frame, 0x110) = v377;
At<f64>(frame, 0x118) = v378;
f64 v379 = At<f64>((void*)l49, 0x40);
f64 v380 = At<f64>((void*)l49, 0x48);
At<f64>(frame, 0x120) = v379;
At<f64>(frame, 0x128) = v380;
f64 v381 = At<f64>((void*)l49, 0x50);
f64 v382 = At<f64>((void*)l49, 0x58);
At<f64>(frame, 0x130) = v381;
At<f64>(frame, 0x138) = v382;
f64 v383 = At<f64>((void*)l49, 0x60);
f64 v384 = At<f64>((void*)l49, 0x68);
At<f64>(frame, 0x140) = v383;
At<f64>(frame, 0x148) = v384;
f64 v385 = At<f64>((void*)l49, 0x70);
At<u32>(frame, 0x158) = v372;
u32 v386 = (u32)At<u16>((void*)l49, 0x88);
At<u16>(frame, 0x168) = (u16)v386;
u32 v387 = (u32)At<u8>((void*)l49, 0x8A);
At<f64>(frame, 0x150) = v385;
At<u8>(frame, 0x16A) = (u8)v387;
Fn_710008930C(m323, (frame + 0xE0));
u64 v388 = At<u64>(frame, 0x160);
if (v388 != 0) {
At<u64>(frame, 0x160) = 0x0;
u64 v389 = At<u64>((void*)v388, 0x0);
u64 v390 = At<u64>((void*)v389, 0x8);
((void (*)(u64))v390)(v388);
}
}
}
tail62:;
if ((u64)((u64)l49 + 0x90) != t173) {
l49 = (u64)((u64)l49 + 0x90);
continue;
} else {
break;
}
}
}
m379 = m319;
m382 = m324;
m381 = m323;
} else {
m379 = f0;
m382 = (u64)(u32)a3;
m381 = v58;
}
At<void*>(frame, 0x70) = G_71017C7638;
u64 v391 = At<u64>(frame, 0x80);
u64 v392 = At<u64>((void*)v391, 0x470);
u64 v393 = At<u64>((void*)v392, 0x0);
u64 v394 = At<u64>((void*)v393, 0x20);
u64 r64 = ((u64 (*)(u64))v394)(v392);
u64 v395 = At<u64>((void*)r64, 0x0);
u64 v396 = At<u64>((void*)v395, 0xB8);
u64 r65 = ((u64 (*)(u64))v396)(r64);
u32 v397 = (u32)At<u8>(frame, 0x98);
u64 m406;
if ((((u32)r65 >> 0) & 1) == 0) {
goto tail63;
}
{
u64 m392;
if (v397 == 0) {
goto tail64;
} else {
goto tail63;
}
tail64:;
{
u64 v398 = At<u64>(frame, 0x78);
u64 v399 = At<u64>(frame, 0x80);
u32 v400 = At<u32>(G_71013BEA98, 0);
u64 v401 = At<u64>((void*)v399, 0x20);
u32 v402 = At<u32>((void*)v399, 0x18);
u64 v403 = At<u64>((void*)v401, 0x38);
At<u32>(frame, 0xE0) = v402;
At<u8>(frame, 0x114) = 0x1;
Fn_memcpy((u64)(u64)(frame + 0xE4), v403, 0x30);
At<u64>(frame, 0x190) = 0x0;
At<void*>(frame, 0x198) = G_7101825338;
__atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v404 = At<u64>((void*)v399, 0x10);
u64 v405 = (u64)(s32)At<u32>((void*)v404, 0x30);
if (!((u32)v405 == 0)) {
u64 v406 = At<u64>((void*)v404, 0x38);
u64 t190 = (u64)(v405 << 6);
u64 l52 = t190;
u64 l53 = v406;
for (;;) {
u32 v407 = At<u32>((void*)l53, 0x0);
if (v407 == v400) {
Fn_FireConnection(v399, v398, l53, (frame + 0x190), (frame + 0xE0));
}
u64 t191 = (u64)(l52 - 0x40ull);
if (l52 != 0x40ull) {
u64 nl52 = t191;
u64 nl53 = (u64)((u64)l53 + 0x40);
l52 = nl52;
l53 = nl53;
continue;
} else {
break;
}
}
}
u64 v408 = At<u64>(frame, 0x198);
u32 m390;
u32 t193 = __atomic_sub_fetch((u32*)((u8*)v408 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m390 = t193;
u64 v409 = At<u64>(frame, 0x60);
if (!((s32)m390 > (s32)0x0u)) {
u64 v410 = At<u64>(frame, 0x198);
u64 v411 = At<u64>((void*)v410, 0x0);
u64 v412 = At<u64>((void*)v411, 0x8);
((void (*)(u64))v412)(v410);
}
m392 = v409;
}
m406 = m392;
goto tail66;
}
tail63:;
{
u32 t196 = (u32)((v397 == 0x0u) ? 1 : 0);
u32 t197 = (u32)((u32)r65 | t196);
u64 m402;
if (((t197 >> 0) & 1) == 0) {
u64 v413 = At<u64>(frame, 0x78);
u64 v414 = At<u64>(frame, 0x80);
u32 v415 = G_71013BE928;
u64 v416 = At<u64>((void*)v414, 0x20);
u32 v417 = At<u32>((void*)v414, 0x18);
u64 v418 = At<u64>((void*)v416, 0x38);
At<u32>(frame, 0xE0) = v417;
At<u8>(frame, 0x114) = 0x1;
Fn_memcpy((u64)(u64)(frame + 0xE4), v418, 0x30);
At<u64>(frame, 0x190) = 0x0;
At<void*>(frame, 0x198) = G_7101825338;
__atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v419 = At<u64>((void*)v414, 0x10);
u64 v420 = (u64)(s32)At<u32>((void*)v419, 0x30);
if (!((u32)v420 == 0)) {
u64 v421 = At<u64>((void*)v419, 0x38);
u64 t202 = (u64)(v420 << 6);
u64 l54 = t202;
u64 l55 = v421;
for (;;) {
u32 v422 = At<u32>((void*)l55, 0x0);
if (v422 == v415) {
Fn_FireConnection(v414, v413, l55, (frame + 0x190), (frame + 0xE0));
}
u64 t203 = (u64)(l54 - 0x40ull);
if (l54 != 0x40ull) {
u64 nl54 = t203;
u64 nl55 = (u64)((u64)l55 + 0x40);
l54 = nl54;
l55 = nl55;
continue;
} else {
break;
}
}
}
u64 v423 = At<u64>(frame, 0x198);
u32 m400;
u32 t205 = __atomic_sub_fetch((u32*)((u8*)v423 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m400 = t205;
u64 v424 = At<u64>(frame, 0x60);
if (!((s32)m400 > (s32)0x0u)) {
u64 v425 = At<u64>(frame, 0x198);
u64 v426 = At<u64>((void*)v425, 0x0);
u64 v427 = At<u64>((void*)v426, 0x8);
((void (*)(u64))v427)(v425);
}
m402 = v424;
} else {
m402 = m381;
}
m406 = m402;
}
tail66:;
u32 v428 = (u32)At<u8>(frame, 0x99);
f32 m457;
u64 m459;
u64 m460;
if (v428 != 0) {
u64 v429 = At<u64>(frame, 0x80);
u64 v430 = At<u64>((void*)v429, 0x470);
u64 v431 = At<u64>((void*)v430, 0x0);
u64 v432 = At<u64>((void*)v431, 0x20);
u64 r72 = ((u64 (*)(u64))v432)(v430);
u64 v433 = At<u64>((void*)r72, 0x0);
u64 v434 = At<u64>((void*)v433, 0xD8);
u64 r73 = ((u64 (*)(u64))v434)(r72);
f32 m451;
u64 m453;
u64 m454;
if ((u64)(r73 & 0xFF00000000ull) == 0) {
m451 = m379;
m453 = m406;
m454 = m382;
} else {
u64 v435 = At<u64>(frame, 0x78);
u64 v436 = At<u64>(frame, 0x80);
u32 v437 = (u32)At<u8>(frame, 0x94);
f32 m447;
u64 m449;
u64 m450;
if (v437 == 0) {
goto tail67;
}
{
u32 v438 = At<u32>(frame, 0x90);
if (!(v438 == (u32)r73)) {
goto tail67;
}
m447 = m379;
m449 = m406;
m450 = m382;
goto tail68;
}
tail67:;
{
f32 m443;
u64 m445;
u64 m446;
f32 m435;
u64 m437;
u64 m438;
if ((u32)r73 != 0) {
u64 m426;
u64 m417;
if ((u32)r73 != 0x1u) {
u64 v439 = At<u64>(frame, 0x60);
if (!((u32)((u32)r73 + 0x1u) != 0)) {
goto tail70;
}
m417 = v439;
} else {
Fn_CEntityComponent_SendState(v436, 0x92531F65, v435);
u32 v440 = (u32)At<u8>(frame, 0x94);
u64 v441 = At<u64>(frame, 0x60);
if (!(v440 == 0)) {
u32 v442 = At<u32>(frame, 0x90);
if (!(v442 != 0)) {
goto tail69;
}
}
m417 = v441;
}
m426 = m417;
goto tail71;
tail70:;
{
u32 v443 = At<u32>(G_71013BEAEC, 0);
Fn_CEntityComponent_SendState(v436, (u64)v443, v435);
u64 v444 = At<u64>(frame, 0x60);
m426 = v444;
}
tail71:;
m435 = m379;
m437 = m426;
m438 = (u64)(u32)m382;
} else {
u64 v445 = At<u64>((void*)v436, 0x20);
u32 v446 = At<u32>((void*)v436, 0x18);
At<u32>(frame, 0xE0) = v446;
u64 v447 = At<u64>((void*)v445, 0x38);
At<u8>(frame, 0x114) = 0x1;
Fn_memcpy((u64)(u64)(frame + 0xE4), v447, 0x30);
At<u64>(frame, 0x190) = 0x0;
At<void*>(frame, 0x198) = G_7101825338;
__atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v448 = At<u64>((void*)v436, 0x10);
u64 v449 = (u64)(s32)At<u32>((void*)v448, 0x30);
if (!((u32)v449 == 0)) {
u64 v450 = At<u64>((void*)v448, 0x38);
u64 t212 = (u64)(v449 << 6);
u64 l56 = t212;
u64 l57 = v450;
for (;;) {
u32 v451 = At<u32>((void*)l57, 0x0);
if (v451 == 0x10F0F778u) {
Fn_FireConnection(v436, v435, l57, (frame + 0x190), (frame + 0xE0));
}
u64 t213 = (u64)(l56 - 0x40ull);
if (l56 != 0x40ull) {
u64 nl56 = t213;
u64 nl57 = (u64)((u64)l57 + 0x40);
l56 = nl56;
l57 = nl57;
continue;
} else {
break;
}
}
}
u64 v452 = At<u64>(frame, 0x198);
u32 m433;
u32 t215 = __atomic_sub_fetch((u32*)((u8*)v452 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m433 = t215;
u64 v453 = At<u64>(frame, 0x60);
if ((s32)m433 <= (s32)0x0u) {
u64 v454 = At<u64>(frame, 0x198);
u64 v455 = At<u64>((void*)v454, 0x0);
u64 v456 = At<u64>((void*)v455, 0x8);
((void (*)(u64))v456)(v454);
}
u32 v457 = (u32)At<u8>(frame, 0x94);
if (!(v457 == 0)) {
u32 v458 = At<u32>(frame, 0x90);
if (!(v458 != 0x1u)) {
goto tail69;
}
}
m435 = m379;
m437 = v453;
m438 = m382;
}
m443 = m435;
m445 = m437;
m446 = m438;
goto tail72;
tail69:;
{
u32 v459 = At<u32>(G_71013BEB50, 0);
Fn_CEntityComponent_SendState(v436, (u64)v459, v435);
u64 v460 = At<u64>(frame, 0x60);
m443 = m379;
m445 = v460;
m446 = (u64)(u32)m382;
}
tail72:;
m447 = m443;
m449 = m445;
m450 = m446;
}
tail68:;
m451 = m447;
m453 = m449;
m454 = m450;
}
m457 = m451;
m459 = m453;
m460 = m454;
} else {
m457 = m379;
m459 = m406;
m460 = m382;
}
u64 v461 = At<u64>(frame, 0x80);
u64 v462 = At<u64>((void*)v461, 0x30);
u32 v463 = (u32)At<u8>((void*)v462, 0xD);
if (v463 != 0) {
u32 v464 = (u32)At<u8>(frame, 0x98);
if (!(v464 == 0)) {
u64 v465 = At<u64>((void*)v461, 0x470);
u64 v466 = At<u64>(frame, 0x78);
u64 v467 = At<u64>((void*)v465, 0x0);
u64 v468 = At<u64>((void*)v467, 0x20);
u64 r80 = ((u64 (*)(u64))v468)(v465);
u64 v469 = At<u64>((void*)r80, 0x0);
u64 v470 = At<u64>((void*)v469, 0xB8);
u64 r81 = ((u64 (*)(u64))v470)(r80);
if (!((((u32)r81 >> 0) & 1) != 0)) {
u64 v471 = At<u64>((void*)v461, 0x30);
Fn_7100526B90(v461, v466, (u8*)v471 + 0xA);
}
}
}
m467 = m457;
m468 = m459;
m469 = m460;
}
u64 v472 = self->mUnkC8;
if (v472 != 0) {
u64 l58 = v472;
for (;;) {
u64 v473 = At<u64>((void*)l58, 0x18);
u64 v474 = At<u64>((void*)l58, 0x20);
u64 v475 = At<u64>((void*)l58, 0x28);
u64 t218 = (u64)(v473 + (u64)((s64)v475 >> 1));
u64 m470;
if ((((u32)v475 >> 0) & 1) == 0) {
m470 = v474;
} else {
u64 v476 = At<u64>((void*)t218, 0x0);
u64 t219 = (u64)((u8*)v476) + v474;
u64 v477 = At<u64>((void*)t219, 0x0);
m470 = v477;
}
u64 v478 = At<u64>(frame, 0x68);
u64 v479 = At<u64>((void*)l58, 0x10);
((void (*)(u64, u64, u64, u64, f32))m470)(t218, v478, m468, (u64)(u32)m469, m467);
if (v479 == 0) {
break;
} else {
l58 = v479;
continue;
}
}
}
}

