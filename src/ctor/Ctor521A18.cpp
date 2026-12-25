// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// gen_ctor with GEN_CTOR_DUP=12 GEN_CTOR_UNDEF=1 --any-callee; by hand: Fn_71005222D0 returns its box in memory
// (x8, into the frame at 0xCB0). M: equiv REAL-EQUAL, 94 % / 80 % covered by tools/synth/Impact521A18.py; a
// broken record index mask comes out DIFFERENT.
#include "types.h"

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
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013CB16C[] __asm__("g_71013CB16C") __attribute__((aligned(4)));
void Fn_710017316C(void*) __asm__("Fn_710017316C");
void Fn_7100268CC8(void*, u64, u64, u64, void*, void*, void*, void*, u64, u64, u64, u64, u64, u64) __asm__("Fn_7100268CC8");
void Fn_710029F348(void*) __asm__("Fn_710029F348");
void Fn_71002FFFD4(void*) __asm__("Fn_71002FFFD4");
u64 Fn_71003871E0(void*, u64) __asm__("Fn_71003871E0");
u64 Fn_710049BE64(u64) __asm__("Fn_710049BE64");
u64 Fn_7100522250(u64, void*, u64, void*, void*, void*) __asm__("Fn_7100522250");
// the box comes back in memory (x8), passed on to the virtual call it ends in
struct Box521A18 {
    f32 v[6];
};
Box521A18 Fn_71005222D0(u64) __asm__("Fn_71005222D0");
u64 Fn_710057828C(u64) __asm__("Fn_710057828C");
u64 Fn_71005939F0(u64, u64) __asm__("Fn_71005939F0");
u64 Fn_71005CA3C0(u64, void*) __asm__("Fn_71005CA3C0");
Result Fn_71005E8030(void*) __asm__("Fn_71005E8030");
u64 Fn_7100F1D6E0(void*, u64, void*, void*) __asm__("Fn_7100F1D6E0");
void Fn_7100F1DCA0(void*, void*) __asm__("Fn_7100F1DCA0");
void Fn_7100F1DDF0(void*, u64) __asm__("Fn_7100F1DDF0");
void Fn_7100F1DEB8(void*, void*, void*, void*) __asm__("Fn_7100F1DEB8");
Floats3f Fn_BoxCenter048F28(void*) __asm__("_Z15BoxCenter048F28PK9Box048F28");
u64 Fn_FindNameIndex67D738(u64, void*) __asm__("_Z19FindNameIndex67D738P11Owner67D738PK6String");
f32 Fn_FreeThreeBuffers(void*) __asm__("_Z16FreeThreeBuffersP16ThreeBufferOwner");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
void Fn_ReleaseStrongHandle_7100A43BCC(void*) __asm__("ReleaseStrongHandle_7100A43BCC");
u64 Fn_ResolveParamsDF31EC16(void*, u64) __asm__("_Z21ResolveParamsDF31EC16P11ObjectTableP15ResolveParamSet");
Floats4f Fn_RotationToQuat(void*) __asm__("_Z14RotationToQuatRK8Matrix34");
void Fn_SendFixedMsg40B9A0(u64, u64, u64, void*, void*) __asm__("_Z18SendFixedMsg40B9A0P12Sender6DB15Cj");
void Fn_SharedHandleB_aSEOS_(void*, void*) __asm__("_ZN13SharedHandleBaSEOS_");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj521A18 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x70];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x18];
    u32 mUnkB8;  // 0xB8
};

void Init521A18(Obj521A18* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, f32 f0);

// 0x7100521A18
void Init521A18(Obj521A18* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, f32 f0) {
    // frame: entry sp - 0x19D0
    alignas(16) u8 frame[0x19D0];
    u64 v0 = At<u64>(a1, 0x6F02B8);
    if (!(v0 == 0)) {
        u32 v1 = At<u32>(a2, 0x140);
        if (!((u32)(v1 + 0x1u) == 0)) {
            u64 t0 = (u64)((u64)v1 & 0x7FFull);
            u64 t1 = (u64)&((u64*)(v0))[t0];
            u64 v2 = At<u64>((void*)t1, 0x10);
            if (!(v2 == 0)) {
                u32 v3 = At<u32>((void*)v2, 0x0);
                if (!(v3 != v1)) {
                    u64 v4 = self->mUnk20;
                    u64 v5 = At<u64>(a3, 0x2E8);
                    f64 v6 = At<f64>((void*)v2, 0x38);
                    f64 v7 = At<f64>((void*)v2, 0x130);
                    u64 v8 = At<u64>((void*)v4, 0x38);
                    f64 t2 = v6 - v7;
                    u64 v9 = At<u64>((void*)v2, 0x168);
                    f32 t3 = (f32)t2;
                    f32 v10 = At<f32>((void*)v8, 0x38);
                    f32 v11 = At<f32>((void*)v8, 0x30);
                    f32 v12 = At<f32>((void*)v8, 0x34);
                    u64 v13 = At<u64>((void*)v5, 0x0);
                    f64 v14 = At<f64>((void*)v2, 0x120);
                    f64 v15 = At<f64>((void*)v2, 0x128);
                    u64 v16 = At<u64>((void*)v13, 0x8);
                    At<u32>(frame, 0x1924) = 0x0;
                    At<f32>(frame, 0x190C) = v12;
                    At<u64>(frame, 0x18FC) = 0x0;
                    f32 v17 = At<f32>((void*)v2, 0x48);
                    f32 v18 = At<f32>((void*)v2, 0x4C);
                    f32 t4 = v17 + v17;
                    f32 t5 = v18 + v18;
                    At<u64>(frame, 0x1904) = 0x0;
                    At<f32>(frame, 0x1920) = v10;
                    At<f32>(frame, 0x18F8) = v11;
                    At<u64>(frame, 0x1910) = 0x0;
                    At<u64>(frame, 0x1918) = 0x0;
                    f64 v19 = At<f64>((void*)v2, 0x28);
                    f64 v20 = At<f64>((void*)v2, 0x30);
                    At<f32>(frame, 0xCDC) = t3;
                    f64 t6 = v20 - v15;
                    f64 t7 = v19 - v14;
                    f32 t8 = (f32)t6;
                    f32 v21 = At<f32>((void*)v2, 0x40);
                    f32 v22 = At<f32>((void*)v2, 0x44);
                    f32 t9 = v22 + v22;
                    f32 t10 = v21 * t4;
                    f32 t11 = (f32)t7;
                    f32 t12 = v22 * t9;
                    f32 t13 = t9 * v17;
                    f32 t14 = v17 * t4;
                    f32 t15 = v21 * t9;
                    f32 t16 = v21 * t5;
                    f32 t17 = t9 * v18;
                    f32 t18 = t4 * v18;
                    f32 t19 = v18 * t5;
                    At<f32>(frame, 0xCCC) = t8;
                    At<f32>(frame, 0xCBC) = t11;
                    f32 t20 = 1.0f - t14;
                    f32 t21 = 1.0f - t12;
                    f32 t22 = t13 - t16;
                    f32 t23 = t17 + t10;
                    f32 t24 = t13 + t16;
                    f32 t25 = t18 - t15;
                    f32 t26 = t17 - t10;
                    f32 t27 = t15 + t18;
                    f32 t28 = t20 - t19;
                    f32 t29 = t21 - t19;
                    f32 t30 = t21 - t14;
                    At<f32>(frame, 0xCB4) = t22;
                    At<f32>(frame, 0xCB8) = t23;
                    At<f32>(frame, 0xCC0) = t24;
                    At<f32>(frame, 0xCC8) = t25;
                    At<f32>(frame, 0xCD0) = t26;
                    At<f32>(frame, 0xCD4) = t27;
                    At<f32>(frame, 0xCB0) = t28;
                    At<f32>(frame, 0xCC4) = t29;
                    At<f32>(frame, 0xCD8) = t30;
                    u64 v23 = At<u64>((void*)v9, 0x0);
                    u64 v24 = At<u64>((void*)v23, 0x10);
                    new ((frame + 0xA0)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v24)(v9, (frame + 0xCB0), t11, t8, t24, t30, t26, t3, t14, t29));
                    u64 v25 = (u64)(s32)At<u32>(a5, 0x0);
                    if (!((u32)v25 == 0)) {
                        f32 v26 = At<f32>(frame, 0xA4);
                        u64 v27 = At<u64>(a5, 0x8);
                        u64 t31 = (u64)(v27 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0x38u);
                        f32 t32 = v26 + 1.5f;
                        f32 l0 = v26;
                        u64 l1 = (u64)((u64)a1 + 0x6F02B8);
                        u64 l2 = v27;
                        u64 l3 = t31;
                        for (;;) {
                            u64 v28 = At<u64>((void*)l2, 0x0);
                            u32 v29 = (u32)At<u8>((void*)l2, 0x30);
                            u32 v30 = (u32)At<u8>((void*)v28, 0x114);
                            u32 t33 = (u32)(v30 | v29);
                            if (t33 != 0) {
                                u32 v31 = At<u32>((void*)l2, 0x10);
                                if ((u32)(v31 + 0x1u) == 0) {
                                    u32 v32 = At<u32>((void*)l2, 0x8);
                                    if ((u32)(v32 + 0x1u) != 0) {
                                        new ((frame + 0x18C8)) Result(Fn_NodeMatrixA7714(v16, (u64)v32));
                                        At<void*>(frame, 0x58) = (frame + 0xCBC);
                                        At<void*>(frame, 0x60) = (frame + 0xD04);
                                        u64 v33 = At<u64>((void*)l2, 0x0);
                                        Floats3f r2 = Fn_Mtx34MulPoint((frame + 0x18F8), (u8*)v33 + 0x18);
                                        At<f32>(frame, 0x18BC) = r2.f0;
                                        At<f32>(frame, 0x18C0) = r2.f1;
                                        At<f32>(frame, 0x18C4) = r2.f2;
                                        Floats3f r3 = Fn_Mtx34MulPoint((frame + 0x18C8), (frame + 0x18BC));
                                        f32 v34 = At<f32>(a4, 0x0);
                                        f32 v35 = At<f32>(a4, 0x4);
                                        f32 t34 = r3.f1 + v35;
                                        f32 t35 = v34 + r3.f0;
                                        f32 v36 = At<f32>(a4, 0x8);
                                        f32 t36 = r3.f2 + v36;
                                        At<f32>(frame, 0x54) = t36;
                                        new ((frame + 0xCB0)) Box521A18(Fn_71005222D0(v2));
                                        Floats3f r5 = Fn_BoxCenter048F28((frame + 0xCB0));
                                        f32 t37 = t32 - t34;
                                        f32 t38 = t35 - r5.f0;
                                        f32 t39 = (t37 >= 0.0f) ? t32 : t34;
                                        f32 t40 = t34 - t39;
                                        At<f32>(frame, 0x18B0) = t38;
                                        At<f32>(frame, 0x18B4) = t40;
                                        f32 v37 = At<f32>(frame, 0x54);
                                        f32 t41 = v37 - r5.f2;
                                        At<f32>(frame, 0x18B8) = t41;
                                        f32 r6 = Fn_Vec3Length((frame + 0x18B0));
                                        u64 v38 = At<u64>((void*)l2, 0x0);
                                        f32 t42 = 1.0f / r6;
                                        f32 v39 = At<f32>(frame, 0x18B0);
                                        f32 v40 = At<f32>(frame, 0x18B4);
                                        u64 v41 = At<u64>((void*)l1, 0x0);
                                        At<f32>(frame, 0x189C) = r5.f0;
                                        At<f32>(frame, 0x18A0) = t39;
                                        At<f32>(frame, 0x54) = t39;
                                        At<u32>(frame, 0xCB0) = 0x0;
                                        At<u8>(frame, 0xCB4) = 0x0;
                                        f32 v42 = At<f32>((void*)v38, 0x110);
                                        u64 v43 = self->mUnk20;
                                        At<u32>(frame, 0xCB8) = 0x0;
                                        At<u64>(frame, 0xCE0) = 0x0;
                                        At<f32>(frame, 0x18A4) = r5.f2;
                                        u64 v44 = At<u64>((void*)v43, 0x38);
                                        f32 v45 = At<f32>((void*)v44, 0x38);
                                        u64 v46 = At<u64>(frame, 0x58);
                                        At<u64>(frame, 0xCE8) = 0x0;
                                        At<u32>(frame, 0x1620) = 0x0;
                                        At<u32>(frame, 0xCF8) = 0x0;
                                        At<u8>(frame, 0xCFC) = 0x0;
                                        At<u32>(frame, 0xD00) = 0x0;
                                        At<u64>(frame, 0x1608) = 0x0;
                                        At<u64>(frame, 0x1610) = 0x0;
                                        At<u32>(frame, 0x1628) = 0x0;
                                        At<u64>(frame, 0x1870) = 0x0;
                                        At<u64>(frame, 0x1878) = 0x0;
                                        At<void*>(frame, 0x1880) = (frame + 0x162C);
                                        f32 t43 = v42 * v45;
                                        f32 v47 = At<f32>(frame, 0x18B8);
                                        f32 t44 = t42 * v39;
                                        f32 t45 = t42 * v40;
                                        f32 t46 = t42 * v47;
                                        At<u64>(frame, 0xCF0) = v46;
                                        u64 v48 = At<u64>(frame, 0x60);
                                        At<u64>(frame, 0x1618) = v48;
                                        At<u8>(frame, 0x1624) = 0x0;
                                        At<f32>(frame, 0x18A8) = t43;
                                        At<f32>(frame, 0x18AC) = r6;
                                        At<f32>(frame, 0x1890) = t44;
                                        At<f32>(frame, 0x1894) = t45;
                                        At<u32>(frame, 0x1888) = 0xFFFFFFFF;
                                        At<f32>(frame, 0x1898) = t46;
                                        u64 m4;
                                        if (v41 == 0) {
                                            Fn_710017316C(a1);
                                            u64 v49 = At<u64>((void*)l1, 0x0);
                                            m4 = v49;
                                        } else {
                                            m4 = v41;
                                        }
                                        u64 v50 = self->mUnk98;
                                        u64 r8 = Fn_7100522250(m4, (frame + 0x189C), v50, (frame + 0x1890), (frame + 0x18AC), (frame + 0xCB0));
                                        if ((u32)r8 != 0) {
                                            u64 v51 = (u64)(s32)At<u32>(frame, 0xCF8);
                                            At<u64>(frame, 0x40) = l3;
                                            At<u64>(frame, 0x48) = l2;
                                            At<u64>(frame, 0x38) = l1;
                                            if (!((u32)v51 == 0)) {
                                                f32 v52 = At<f32>(frame, 0x18A8);
                                                f32 v53 = At<f32>(frame, 0x18AC);
                                                u64 t47 = (u64)(v51 + (v51 << 3));
                                                f32 v54 = At<f32>(frame, 0x1898);
                                                u64 t48 = (u64)(t47 << 4);
                                                u64 v55 = At<u64>(frame, 0x1618);
                                                f32 t49 = v53 + v52;
                                                f32 v56 = At<f32>(frame, 0x1890);
                                                f32 v57 = At<f32>(frame, 0x1894);
                                                f32 t50 = v56 * t49;
                                                f32 t51 = t49 * v57;
                                                f32 t52 = t49 * v54;
                                                f32 t53 = r5.f0 + t50;
                                                f32 v58 = At<f32>(frame, 0x54);
                                                f32 t54 = r5.f2 + t52;
                                                f32 t55 = v58 + t51;
                                                f32 l4 = t52;
                                                u64 l5 = v55;
                                                u64 l6 = t48;
                                                u64 l7 = (u64)((u64)v55 + 0x48);
                                                for (;;) {
                                                    u32 v59 = At<u32>((void*)l7, -0x18);
                                                    u64 t56 = (u64)((u64)((u64)l7 - 0x48));
                                                    if (!(((u32)(v59 + 0x1u) != 0)))  // warm 100
                                                        t56 = (u64)((u64)((u64)l5 + 0x48));  // warm 100
                                                    u64 t57 = (u64)(t56 + 0x1Cull);
                                                    u64 t58 = (u64)(t56 + 0x8ull);
                                                    At<void*>(frame, 0x58) = (u8*)l7 - 0x48;
                                                    At<u64>(frame, 0x60) = t56;
                                                    u64 r9 = Fn_71005939F0(t57, t58);
                                                    if ((((u32)r9 >> 0) & 1) != 0) {
                                                        u64 v60 = At<u64>(frame, 0x48);
                                                        u64 v61 = At<u64>((void*)v60, 0x0);
                                                        u32 v62 = (u32)At<u8>((void*)v61, 0x114);
                                                        if (!(v62 == 0)) {
                                                            u64 v63 = At<u64>(frame, 0x60);
                                                            u64 r10 = Fn_7100F1D6E0(a1, v63, (frame + 0xCB0), a2);
                                                            if (!((((u32)r10 >> 0) & 1) == 0)) {
                                                                f32 v64 = At<f32>(frame, 0x18AC);
                                                                u64 v65 = At<u64>(frame, 0x60);
                                                                f32 t59 = r6 - v64;
                                                                u64 v66 = At<u64>(frame, 0x48);
                                                                f32 v67 = At<f32>((void*)v65, 0x8);
                                                                f32 v68 = At<f32>((void*)v65, 0xC);
                                                                f32 v69 = At<f32>((void*)v65, 0x10);
                                                                u64 v70 = At<u64>((void*)v66, 0x0);
                                                                At<f32>(frame, 0xB0) = t55;
                                                                At<f32>(frame, 0xB4) = t54;
                                                                f32 t60 = t59 + 1.1920928955078125e-07f;
                                                                u32 v71 = At<u32>((void*)v65, 0x30);
                                                                u32 v72 = At<u32>((void*)t57, 0x10);
                                                                At<u32>(frame, 0xB8) = v71;
                                                                u32 v73 = (u32)At<u8>((void*)v70, 0x115);
                                                                u64 v74 = At<u64>((void*)t57, 0x0);
                                                                u64 v75 = At<u64>((void*)t57, 0x8);
                                                                At<u32>(frame, 0xCC) = v72;
                                                                At<u64>(frame, 0xBC) = v74;
                                                                At<u64>(frame, 0xC4) = v75;
                                                                At<u8>(frame, 0xD0) = (u8)v73;
                                                                f32 t61 = t60 / f0;
                                                                f32 t62 = 0.0f - t61;
                                                                f32 t63 = (t62 >= 0.0f) ? 0.0f : t61;
                                                                f32 t64 = v67 * t63;
                                                                f32 t65 = v68 * t63;
                                                                f32 t66 = v69 * t63;
                                                                At<f32>(frame, 0xA0) = t64;
                                                                At<f32>(frame, 0xA4) = t65;
                                                                At<f32>(frame, 0xA8) = t66;
                                                                At<f32>(frame, 0xAC) = t53;
                                                                Fn_7100F1DCA0(self, (frame + 0xA0));
                                                            }
                                                        }
                                                        u64 v76 = At<u64>(frame, 0x48);
                                                        u32 v77 = (u32)At<u8>((void*)v76, 0x30);
                                                        if (v77 == 0) {
                                                            break;
                                                        } else {
                                                            u32 v78 = At<u32>((void*)l7, -0x18);
                                                            if ((u32)(v78 + 0x1u) == 0) {
                                                                At<u64>(frame, 0x58) = l7;
                                                            }
                                                            u64 v79 = At<u64>(frame, 0x58);
                                                            u64 r12 = Fn_71005CA3C0(v79, (frame + 0xCB0));
                                                            u64 v80 = At<u64>((void*)r12, 0x0);
                                                            u32 v81 = At<u32>((void*)r12, 0x8);
                                                            At<u64>(frame, 0xCA0) = v80;
                                                            u64 v82 = At<u64>(frame, 0x60);
                                                            At<u32>(frame, 0xCA8) = v81;
                                                            f32 v83 = At<f32>(frame, 0xCA0);
                                                            f32 v84 = At<f32>(frame, 0xCA4);
                                                            f32 v85 = At<f32>((void*)v82, 0x8);
                                                            f32 v86 = At<f32>((void*)v82, 0xC);
                                                            f32 t67 = v86 + v84;
                                                            f32 v87 = At<f32>(frame, 0xCA8);
                                                            f32 t68 = v85 + v83;
                                                            f32 v88 = At<f32>((void*)v82, 0x10);
                                                            At<f32>(frame, 0xA0) = t68;
                                                            At<f32>(frame, 0xA4) = t67;
                                                            f32 t69 = v88 + v87;
                                                            At<f32>(frame, 0xA8) = t69;
                                                            new ((frame + 0xC70)) Result(Fn_LookAt12CDEC((frame + 0xCA0), (frame + 0xA0), G_71013BFA88, 1.9073486328125e-06f));
                                                            u64 v89 = At<u64>(frame, 0x48);
                                                            u64 v90 = At<u64>((void*)v89, 0x0);
                                                            u32 v91 = (u32)At<u8>((void*)v90, 0x117);
                                                            if (!(v91 == 0)) {
                                                                u64 v92 = At<u64>(frame, 0x48);
                                                                u32 v93 = (u32)At<u8>((void*)v92, 0x18);
                                                                if (v93 == 0) {
                                                                    u64 r14 = Fn_FindNameIndex67D738(v16, (u8*)v90 + 0xF8);
                                                                    u64 v94 = At<u64>(frame, 0x48);
                                                                    u64 t70 = (u64)(r14 >> 32);
                                                                    At<u32>((void*)v94, 0x14) = (u32)r14;
                                                                    At<u8>((void*)v94, 0x18) = (u8)(u32)t70;
                                                                    if ((u64)(r14 & 0xFF00000000ull) != 0) {
                                                                        u64 v95 = At<u64>(frame, 0x58);
                                                                        new ((frame + 0xA0)) Result(Fn_71005E8030((u8*)v95 + 0x1C));
                                                                        u64 v96 = At<u64>(frame, 0x48);
                                                                        u64 v97 = At<u64>((void*)v96, 0x28);
                                                                        if (!(v97 != 0)) {
                                                                            u64 r16 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                                                            At<u64>((void*)r16, 0x1C) = 0x0;
                                                                            u64 v98 = At<u64>(G_71013CB16C, 0);
                                                                            u32 v99 = At<u32>(G_71013CB16C, 0x8);
                                                                            At<u32>((void*)r16, 0x24) = 0x0;
                                                                            At<u64>((void*)r16, 0x10) = v98;
                                                                            At<u32>((void*)r16, 0x18) = v99;
                                                                            Fn_7100F1DDF0((frame + 0x68), r16);
                                                                            Fn_SharedHandleB_aSEOS_((u8*)v96 + 0x20, (frame + 0x68));
                                                                            Fn_ReleaseStrongHandle_7100A43BCC((frame + 0x68));
                                                                        }
                                                                        Floats4f r20 = Fn_RotationToQuat((frame + 0xC70));
                                                                        u64 v100 = At<u64>(frame, 0x48);
                                                                        u64 v101 = At<u64>((void*)v100, 0x28);
                                                                        At<f32>((void*)v101, 0x0) = r20.f0;
                                                                        At<f32>((void*)v101, 0x4) = r20.f1;
                                                                        At<f32>((void*)v101, 0x8) = r20.f2;
                                                                        At<f32>((void*)v101, 0xC) = r20.f3;
                                                                        u64 v102 = At<u64>((void*)v100, 0x28);
                                                                        u64 v103 = At<u64>(frame, 0xCA0);
                                                                        At<u64>((void*)v102, 0x1C) = v103;
                                                                        u32 v104 = At<u32>(frame, 0xCA8);
                                                                        At<u32>((void*)v102, 0x24) = v104;
                                                                        u32 v105 = At<u32>((void*)v100, 0x14);
                                                                        Fn_SendFixedMsg40B9A0(v16, (u64)v105, 0x0, (u8*)v96 + 0x20, (frame + 0xA0));
                                                                    }
                                                                } else {
                                                                    u64 v106 = At<u64>(frame, 0x58);
                                                                    new ((frame + 0xA0)) Result(Fn_71005E8030((u8*)v106 + 0x1C));
                                                                    u64 v107 = At<u64>(frame, 0x48);
                                                                    u64 v108 = At<u64>((void*)v107, 0x28);
                                                                    if (!(v108 != 0)) {
                                                                        u64 r23 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                                                        At<u64>((void*)r23, 0x1C) = 0x0;
                                                                        u64 v109 = At<u64>(G_71013CB16C, 0);
                                                                        u32 v110 = At<u32>(G_71013CB16C, 0x8);
                                                                        At<u32>((void*)r23, 0x24) = 0x0;
                                                                        At<u64>((void*)r23, 0x10) = v109;
                                                                        At<u32>((void*)r23, 0x18) = v110;
                                                                        Fn_7100F1DDF0((frame + 0x68), r23);
                                                                        Fn_SharedHandleB_aSEOS_((u8*)v107 + 0x20, (frame + 0x68));
                                                                        Fn_ReleaseStrongHandle_7100A43BCC((frame + 0x68));
                                                                    }
                                                                    Floats4f r27 = Fn_RotationToQuat((frame + 0xC70));
                                                                    u64 v111 = At<u64>(frame, 0x48);
                                                                    u64 v112 = At<u64>((void*)v111, 0x28);
                                                                    At<f32>((void*)v112, 0x0) = r27.f0;
                                                                    At<f32>((void*)v112, 0x4) = r27.f1;
                                                                    At<f32>((void*)v112, 0x8) = r27.f2;
                                                                    At<f32>((void*)v112, 0xC) = r27.f3;
                                                                    u64 v113 = At<u64>((void*)v111, 0x28);
                                                                    u64 v114 = At<u64>(frame, 0xCA0);
                                                                    At<u64>((void*)v113, 0x1C) = v114;
                                                                    u32 v115 = At<u32>(frame, 0xCA8);
                                                                    At<u32>((void*)v113, 0x24) = v115;
                                                                    u32 v116 = At<u32>((void*)v111, 0x14);
                                                                    Fn_SendFixedMsg40B9A0(v16, (u64)v116, 0x0, (u8*)v107 + 0x20, (frame + 0xA0));
                                                                }
                                                            }
                                                            u64 v117 = At<u64>(frame, 0x48);
                                                            u64 v118 = At<u64>((void*)v117, 0x0);
                                                            u32 v119 = (u32)At<u8>((void*)v118, 0x116);
                                                            u64 m25;
                                                            if (v119 == 0) {
                                                                m25 = v118;
                                                            } else {
                                                                u64 v120 = At<u64>(frame, 0x48);
                                                                At<u8>(frame, 0xC68) = 0x0;
                                                                u64 v121 = self->mUnk20;
                                                                u64 v122 = At<u64>((void*)v120, 0x0);
                                                                u32 v123 = (u32)At<u8>((void*)v122, 0xA0);
                                                                if (!(v123 == 0)) {
                                                                    u64 r29 = Fn_710049BE64(v121);
                                                                    u64 r30 = Fn_71003871E0((u8*)v122 + 0xA8, r29);
                                                                    u32 v124 = (u32)At<u8>(frame, 0xC68);
                                                                    if (!(v124 != 0)) {
                                                                        At<u8>(frame, 0xC68) = 0x1;
                                                                    }
                                                                    At<u64>(frame, 0xC60) = r30;
                                                                }
                                                                u32 v125 = At<u32>((void*)v121, 0x18);
                                                                u64 r31 = Fn_710057828C(v121);
                                                                u64 r32 = Fn_710049BE64(v121);
                                                                u64 v126 = At<u64>(frame, 0x48);
                                                                u64 v127 = At<u64>((void*)v126, 0x0);
                                                                At<u8>(frame, 0xC58) = 0x0;
                                                                At<u8>(frame, 0x98) = 0x0;
                                                                At<u8>(frame, 0x8) = 0x0;
                                                                At<void*>(frame, 0x10) = (frame + 0xA0);
                                                                At<void*>(frame, 0x18) = (frame + 0x68);
                                                                At<u64>(frame, 0x20) = 0x0;
                                                                At<u64>(frame, 0x28) = 0xFFFFFFFF;
                                                                At<u64>(frame, 0x0) = 0xFFFFFFFF;
                                                                Fn_7100268CC8(a1, (u64)v125, (u64)(u32)r31, r32, (frame + 0xC70), G_71013CB16C, (u8*)v127 + 0x28, (frame + 0xC60), (u64)At<u64>(frame, 0x0), (u64)At<u8>(frame, 0x8), (u64)At<void*>(frame, 0x10), (u64)At<void*>(frame, 0x18), (u64)At<u64>(frame, 0x20), (u64)At<u64>(frame, 0x28));
                                                                u32 v128 = (u32)At<u8>(frame, 0x98);
                                                                if (v128 != 0) {
                                                                    Fn_710029F348((frame + 0x68));
                                                                }
                                                                Fn_71002FFFD4((frame + 0xA0));
                                                                u64 v129 = At<u64>(frame, 0x48);
                                                                u64 v130 = At<u64>((void*)v129, 0x0);
                                                                m25 = v130;
                                                            }
                                                            Fn_7100F1DEB8(self, a1, (u8*)m25 + 0xE4, (frame + 0xC70));
                                                            u64 v131 = At<u64>(frame, 0x48);
                                                            At<u8>((void*)v131, 0x30) = 0x0;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 t71 = (u64)(l6 - 0x90ull);
                                                        if (l6 != 0x90ull) {
                                                            u64 nl5 = (u64)((u64)l5 + 0x90);
                                                            u64 nl6 = t71;
                                                            u64 nl7 = (u64)((u64)l7 + 0x90);
                                                            l5 = nl5;
                                                            l6 = nl6;
                                                            l7 = nl7;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                            u32 v132 = self->mUnkB8;
                                            u64 v133 = At<u64>(frame, 0x48);
                                            u64 v134 = At<u64>(frame, 0x38);
                                            u64 v135 = At<u64>(frame, 0x40);
                                            if (v132 != 0xAu) {
                                                f32 r37 = Fn_FreeThreeBuffers((frame + 0xCB0));
                                                if ((u64)((u64)v133 + 0x38) != v135) {
                                                    f32 nl0 = r37;
                                                    u64 nl1 = v134;
                                                    u64 nl2 = (u64)((u64)v133 + 0x38);
                                                    u64 nl3 = v135;
                                                    l0 = nl0;
                                                    l1 = nl1;
                                                    l2 = nl2;
                                                    l3 = nl3;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                Fn_FreeThreeBuffers((frame + 0xCB0));
                                                break;
                                            }
                                        } else {
                                            f32 r39 = Fn_FreeThreeBuffers((frame + 0xCB0));
                                            if ((u64)((u64)l2 + 0x38) != l3) {
                                                f32 nl0 = r39;
                                                u64 nl2 = (u64)((u64)l2 + 0x38);
                                                l0 = nl0;
                                                l2 = nl2;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    } else {
                                        if ((u64)((u64)l2 + 0x38) != l3) {
                                            l2 = (u64)((u64)l2 + 0x38);
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                } else {
                                    u64 t72 = (u64)((u64)v31 & 0x1FFFFull);
                                    u64 t73 = (u64)((u64)(u64)a1 + (t72 << 4));
                                    u64 t74 = (u64)((u8*)t73) + 0x570160ull;
                                    u64 v136 = At<u64>((void*)t74, 0x0);
                                    if (v136 == 0) {
                                        u32 v137 = At<u32>((void*)l2, 0x8);
                                        if ((u32)(v137 + 0x1u) != 0) {
                                            new ((frame + 0x18C8)) Result(Fn_NodeMatrixA7714(v16, (u64)v137));
                                            At<void*>(frame, 0x58) = (frame + 0xCBC);
                                            At<void*>(frame, 0x60) = (frame + 0xD04);
                                            u64 v138 = At<u64>((void*)l2, 0x0);
                                            Floats3f r41 = Fn_Mtx34MulPoint((frame + 0x18F8), (u8*)v138 + 0x18);
                                            At<f32>(frame, 0x18BC) = r41.f0;
                                            At<f32>(frame, 0x18C0) = r41.f1;
                                            At<f32>(frame, 0x18C4) = r41.f2;
                                            Floats3f r42 = Fn_Mtx34MulPoint((frame + 0x18C8), (frame + 0x18BC));
                                            f32 v139 = At<f32>(a4, 0x0);
                                            f32 v140 = At<f32>(a4, 0x4);
                                            f32 t75 = r42.f1 + v140;
                                            f32 t76 = v139 + r42.f0;
                                            f32 v141 = At<f32>(a4, 0x8);
                                            f32 t77 = r42.f2 + v141;
                                            At<f32>(frame, 0x54) = t77;
                                            new ((frame + 0xCB0)) Box521A18(Fn_71005222D0(v2));
                                            Floats3f r44 = Fn_BoxCenter048F28((frame + 0xCB0));
                                            f32 t78 = t32 - t75;
                                            f32 t79 = t76 - r44.f0;
                                            f32 t80 = (t78 >= 0.0f) ? t32 : t75;
                                            f32 t81 = t75 - t80;
                                            At<f32>(frame, 0x18B0) = t79;
                                            At<f32>(frame, 0x18B4) = t81;
                                            f32 v142 = At<f32>(frame, 0x54);
                                            f32 t82 = v142 - r44.f2;
                                            At<f32>(frame, 0x18B8) = t82;
                                            f32 r45 = Fn_Vec3Length((frame + 0x18B0));
                                            u64 v143 = At<u64>((void*)l2, 0x0);
                                            f32 t83 = 1.0f / r45;
                                            f32 v144 = At<f32>(frame, 0x18B0);
                                            f32 v145 = At<f32>(frame, 0x18B4);
                                            u64 v146 = At<u64>((void*)l1, 0x0);
                                            At<f32>(frame, 0x189C) = r44.f0;
                                            At<f32>(frame, 0x18A0) = t80;
                                            At<f32>(frame, 0x54) = t80;
                                            At<u32>(frame, 0xCB0) = 0x0;
                                            At<u8>(frame, 0xCB4) = 0x0;
                                            f32 v147 = At<f32>((void*)v143, 0x110);
                                            u64 v148 = self->mUnk20;
                                            At<u32>(frame, 0xCB8) = 0x0;
                                            At<u64>(frame, 0xCE0) = 0x0;
                                            At<f32>(frame, 0x18A4) = r44.f2;
                                            u64 v149 = At<u64>((void*)v148, 0x38);
                                            f32 v150 = At<f32>((void*)v149, 0x38);
                                            u64 v151 = At<u64>(frame, 0x58);
                                            At<u64>(frame, 0xCE8) = 0x0;
                                            At<u32>(frame, 0x1620) = 0x0;
                                            At<u32>(frame, 0xCF8) = 0x0;
                                            At<u8>(frame, 0xCFC) = 0x0;
                                            At<u32>(frame, 0xD00) = 0x0;
                                            At<u64>(frame, 0x1608) = 0x0;
                                            At<u64>(frame, 0x1610) = 0x0;
                                            At<u32>(frame, 0x1628) = 0x0;
                                            At<u64>(frame, 0x1870) = 0x0;
                                            At<u64>(frame, 0x1878) = 0x0;
                                            At<void*>(frame, 0x1880) = (frame + 0x162C);
                                            f32 t84 = v147 * v150;
                                            f32 v152 = At<f32>(frame, 0x18B8);
                                            f32 t85 = t83 * v144;
                                            f32 t86 = t83 * v145;
                                            f32 t87 = t83 * v152;
                                            At<u64>(frame, 0xCF0) = v151;
                                            u64 v153 = At<u64>(frame, 0x60);
                                            At<u64>(frame, 0x1618) = v153;
                                            At<u8>(frame, 0x1624) = 0x0;
                                            At<f32>(frame, 0x18A8) = t84;
                                            At<f32>(frame, 0x18AC) = r45;
                                            At<f32>(frame, 0x1890) = t85;
                                            At<f32>(frame, 0x1894) = t86;
                                            At<u32>(frame, 0x1888) = 0xFFFFFFFF;
                                            At<f32>(frame, 0x1898) = t87;
                                            u64 m44;
                                            if (v146 == 0) {
                                                Fn_710017316C(a1);
                                                u64 v154 = At<u64>((void*)l1, 0x0);
                                                m44 = v154;
                                            } else {
                                                m44 = v146;
                                            }
                                            u64 v155 = self->mUnk98;
                                            u64 r47 = Fn_7100522250(m44, (frame + 0x189C), v155, (frame + 0x1890), (frame + 0x18AC), (frame + 0xCB0));
                                            if ((u32)r47 != 0) {
                                                u64 v156 = (u64)(s32)At<u32>(frame, 0xCF8);
                                                At<u64>(frame, 0x40) = l3;
                                                At<u64>(frame, 0x48) = l2;
                                                At<u64>(frame, 0x38) = l1;
                                                if (!((u32)v156 == 0)) {
                                                    f32 v157 = At<f32>(frame, 0x18A8);
                                                    f32 v158 = At<f32>(frame, 0x18AC);
                                                    u64 t88 = (u64)(v156 + (v156 << 3));
                                                    f32 v159 = At<f32>(frame, 0x1898);
                                                    u64 t89 = (u64)(t88 << 4);
                                                    u64 v160 = At<u64>(frame, 0x1618);
                                                    f32 t90 = v158 + v157;
                                                    f32 v161 = At<f32>(frame, 0x1890);
                                                    f32 v162 = At<f32>(frame, 0x1894);
                                                    f32 t91 = v161 * t90;
                                                    f32 t92 = t90 * v162;
                                                    f32 t93 = t90 * v159;
                                                    f32 t94 = r44.f0 + t91;
                                                    f32 v163 = At<f32>(frame, 0x54);
                                                    f32 t95 = r44.f2 + t93;
                                                    f32 t96 = v163 + t92;
                                                    f32 l8 = t93;
                                                    u64 l9 = v160;
                                                    u64 l10 = t89;
                                                    u64 l11 = (u64)((u64)v160 + 0x48);
                                                    for (;;) {
                                                        u32 v164 = At<u32>((void*)l11, -0x18);
                                                        u64 t97 = (u64)(((u32)(v164 + 0x1u) != 0) ? (u64)((u64)l11 - 0x48) : (u64)((u64)l9 + 0x48));
                                                        u64 t98 = (u64)(t97 + 0x1Cull);
                                                        u64 t99 = (u64)(t97 + 0x8ull);
                                                        At<void*>(frame, 0x58) = (u8*)l11 - 0x48;
                                                        At<u64>(frame, 0x60) = t97;
                                                        u64 r48 = Fn_71005939F0(t98, t99);
                                                        if ((((u32)r48 >> 0) & 1) != 0) {
                                                            u64 v165 = At<u64>(frame, 0x48);
                                                            u64 v166 = At<u64>((void*)v165, 0x0);
                                                            u32 v167 = (u32)At<u8>((void*)v166, 0x114);
                                                            if (!(v167 == 0)) {
                                                                u64 v168 = At<u64>(frame, 0x60);
                                                                u64 r49 = Fn_7100F1D6E0(a1, v168, (frame + 0xCB0), a2);
                                                                if (!((((u32)r49 >> 0) & 1) == 0)) {
                                                                    f32 v169 = At<f32>(frame, 0x18AC);
                                                                    u64 v170 = At<u64>(frame, 0x60);
                                                                    f32 t100 = r45 - v169;
                                                                    u64 v171 = At<u64>(frame, 0x48);
                                                                    f32 v172 = At<f32>((void*)v170, 0x8);
                                                                    f32 v173 = At<f32>((void*)v170, 0xC);
                                                                    f32 v174 = At<f32>((void*)v170, 0x10);
                                                                    u64 v175 = At<u64>((void*)v171, 0x0);
                                                                    At<f32>(frame, 0xB0) = t96;
                                                                    At<f32>(frame, 0xB4) = t95;
                                                                    f32 t101 = t100 + 1.1920928955078125e-07f;
                                                                    u32 v176 = At<u32>((void*)v170, 0x30);
                                                                    u32 v177 = At<u32>((void*)t98, 0x10);
                                                                    At<u32>(frame, 0xB8) = v176;
                                                                    u32 v178 = (u32)At<u8>((void*)v175, 0x115);
                                                                    u64 v179 = At<u64>((void*)t98, 0x0);
                                                                    u64 v180 = At<u64>((void*)t98, 0x8);
                                                                    At<u32>(frame, 0xCC) = v177;
                                                                    At<u64>(frame, 0xBC) = v179;
                                                                    At<u64>(frame, 0xC4) = v180;
                                                                    At<u8>(frame, 0xD0) = (u8)v178;
                                                                    f32 t102 = t101 / f0;
                                                                    f32 t103 = 0.0f - t102;
                                                                    f32 t104 = (t103 >= 0.0f) ? 0.0f : t102;
                                                                    f32 t105 = v172 * t104;
                                                                    f32 t106 = v173 * t104;
                                                                    f32 t107 = v174 * t104;
                                                                    At<f32>(frame, 0xA0) = t105;
                                                                    At<f32>(frame, 0xA4) = t106;
                                                                    At<f32>(frame, 0xA8) = t107;
                                                                    At<f32>(frame, 0xAC) = t94;
                                                                    Fn_7100F1DCA0(self, (frame + 0xA0));
                                                                }
                                                            }
                                                            u64 v181 = At<u64>(frame, 0x48);
                                                            u32 v182 = (u32)At<u8>((void*)v181, 0x30);
                                                            if (v182 == 0) {
                                                                break;
                                                            } else {
                                                                u32 v183 = At<u32>((void*)l11, -0x18);
                                                                if ((u32)(v183 + 0x1u) == 0) {
                                                                    At<u64>(frame, 0x58) = l11;
                                                                }
                                                                u64 v184 = At<u64>(frame, 0x58);
                                                                u64 r51 = Fn_71005CA3C0(v184, (frame + 0xCB0));
                                                                u64 v185 = At<u64>((void*)r51, 0x0);
                                                                u32 v186 = At<u32>((void*)r51, 0x8);
                                                                At<u64>(frame, 0xCA0) = v185;
                                                                u64 v187 = At<u64>(frame, 0x60);
                                                                At<u32>(frame, 0xCA8) = v186;
                                                                f32 v188 = At<f32>(frame, 0xCA0);
                                                                f32 v189 = At<f32>(frame, 0xCA4);
                                                                f32 v190 = At<f32>((void*)v187, 0x8);
                                                                f32 v191 = At<f32>((void*)v187, 0xC);
                                                                f32 t108 = v191 + v189;
                                                                f32 v192 = At<f32>(frame, 0xCA8);
                                                                f32 t109 = v190 + v188;
                                                                f32 v193 = At<f32>((void*)v187, 0x10);
                                                                At<f32>(frame, 0xA0) = t109;
                                                                At<f32>(frame, 0xA4) = t108;
                                                                f32 t110 = v193 + v192;
                                                                At<f32>(frame, 0xA8) = t110;
                                                                new ((frame + 0xC70)) Result(Fn_LookAt12CDEC((frame + 0xCA0), (frame + 0xA0), G_71013BFA88, 1.9073486328125e-06f));
                                                                u64 v194 = At<u64>(frame, 0x48);
                                                                u64 v195 = At<u64>((void*)v194, 0x0);
                                                                u32 v196 = (u32)At<u8>((void*)v195, 0x117);
                                                                if (!(v196 == 0)) {
                                                                    u64 v197 = At<u64>(frame, 0x48);
                                                                    u32 v198 = (u32)At<u8>((void*)v197, 0x18);
                                                                    if (v198 == 0) {
                                                                        u64 r53 = Fn_FindNameIndex67D738(v16, (u8*)v195 + 0xF8);
                                                                        u64 v199 = At<u64>(frame, 0x48);
                                                                        u64 t111 = (u64)(r53 >> 32);
                                                                        At<u32>((void*)v199, 0x14) = (u32)r53;
                                                                        At<u8>((void*)v199, 0x18) = (u8)(u32)t111;
                                                                        if ((u64)(r53 & 0xFF00000000ull) != 0) {
                                                                            u64 v200 = At<u64>(frame, 0x58);
                                                                            new ((frame + 0xA0)) Result(Fn_71005E8030((u8*)v200 + 0x1C));
                                                                            u64 v201 = At<u64>(frame, 0x48);
                                                                            u64 v202 = At<u64>((void*)v201, 0x28);
                                                                            if (!(v202 != 0)) {
                                                                                u64 r55 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                                                                At<u64>((void*)r55, 0x1C) = 0x0;
                                                                                u64 v203 = At<u64>(G_71013CB16C, 0);
                                                                                u32 v204 = At<u32>(G_71013CB16C, 0x8);
                                                                                At<u32>((void*)r55, 0x24) = 0x0;
                                                                                At<u64>((void*)r55, 0x10) = v203;
                                                                                At<u32>((void*)r55, 0x18) = v204;
                                                                                Fn_7100F1DDF0((frame + 0x68), r55);
                                                                                Fn_SharedHandleB_aSEOS_((u8*)v201 + 0x20, (frame + 0x68));
                                                                                Fn_ReleaseStrongHandle_7100A43BCC((frame + 0x68));
                                                                            }
                                                                            Floats4f r59 = Fn_RotationToQuat((frame + 0xC70));
                                                                            u64 v205 = At<u64>(frame, 0x48);
                                                                            u64 v206 = At<u64>((void*)v205, 0x28);
                                                                            At<f32>((void*)v206, 0x0) = r59.f0;
                                                                            At<f32>((void*)v206, 0x4) = r59.f1;
                                                                            At<f32>((void*)v206, 0x8) = r59.f2;
                                                                            At<f32>((void*)v206, 0xC) = r59.f3;
                                                                            u64 v207 = At<u64>((void*)v205, 0x28);
                                                                            u64 v208 = At<u64>(frame, 0xCA0);
                                                                            At<u64>((void*)v207, 0x1C) = v208;
                                                                            u32 v209 = At<u32>(frame, 0xCA8);
                                                                            At<u32>((void*)v207, 0x24) = v209;
                                                                            u32 v210 = At<u32>((void*)v205, 0x14);
                                                                            Fn_SendFixedMsg40B9A0(v16, (u64)v210, 0x0, (u8*)v201 + 0x20, (frame + 0xA0));
                                                                        }
                                                                    } else {
                                                                        u64 v211 = At<u64>(frame, 0x58);
                                                                        new ((frame + 0xA0)) Result(Fn_71005E8030((u8*)v211 + 0x1C));
                                                                        u64 v212 = At<u64>(frame, 0x48);
                                                                        u64 v213 = At<u64>((void*)v212, 0x28);
                                                                        if (!(v213 != 0)) {
                                                                            u64 r62 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                                                            At<u64>((void*)r62, 0x1C) = 0x0;
                                                                            u64 v214 = At<u64>(G_71013CB16C, 0);
                                                                            u32 v215 = At<u32>(G_71013CB16C, 0x8);
                                                                            At<u32>((void*)r62, 0x24) = 0x0;
                                                                            At<u64>((void*)r62, 0x10) = v214;
                                                                            At<u32>((void*)r62, 0x18) = v215;
                                                                            Fn_7100F1DDF0((frame + 0x68), r62);
                                                                            Fn_SharedHandleB_aSEOS_((u8*)v212 + 0x20, (frame + 0x68));
                                                                            Fn_ReleaseStrongHandle_7100A43BCC((frame + 0x68));
                                                                        }
                                                                        Floats4f r66 = Fn_RotationToQuat((frame + 0xC70));
                                                                        u64 v216 = At<u64>(frame, 0x48);
                                                                        u64 v217 = At<u64>((void*)v216, 0x28);
                                                                        At<f32>((void*)v217, 0x0) = r66.f0;
                                                                        At<f32>((void*)v217, 0x4) = r66.f1;
                                                                        At<f32>((void*)v217, 0x8) = r66.f2;
                                                                        At<f32>((void*)v217, 0xC) = r66.f3;
                                                                        u64 v218 = At<u64>((void*)v216, 0x28);
                                                                        u64 v219 = At<u64>(frame, 0xCA0);
                                                                        At<u64>((void*)v218, 0x1C) = v219;
                                                                        u32 v220 = At<u32>(frame, 0xCA8);
                                                                        At<u32>((void*)v218, 0x24) = v220;
                                                                        u32 v221 = At<u32>((void*)v216, 0x14);
                                                                        Fn_SendFixedMsg40B9A0(v16, (u64)v221, 0x0, (u8*)v212 + 0x20, (frame + 0xA0));
                                                                    }
                                                                }
                                                                u64 v222 = At<u64>(frame, 0x48);
                                                                u64 v223 = At<u64>((void*)v222, 0x0);
                                                                u32 v224 = (u32)At<u8>((void*)v223, 0x116);
                                                                u64 m65;
                                                                if (v224 == 0) {
                                                                    m65 = v223;
                                                                } else {
                                                                    u64 v225 = At<u64>(frame, 0x48);
                                                                    At<u8>(frame, 0xC68) = 0x0;
                                                                    u64 v226 = self->mUnk20;
                                                                    u64 v227 = At<u64>((void*)v225, 0x0);
                                                                    u32 v228 = (u32)At<u8>((void*)v227, 0xA0);
                                                                    if (!(v228 == 0)) {
                                                                        u64 r68 = Fn_710049BE64(v226);
                                                                        u64 r69 = Fn_71003871E0((u8*)v227 + 0xA8, r68);
                                                                        u32 v229 = (u32)At<u8>(frame, 0xC68);
                                                                        if (!(v229 != 0)) {
                                                                            At<u8>(frame, 0xC68) = 0x1;
                                                                        }
                                                                        At<u64>(frame, 0xC60) = r69;
                                                                    }
                                                                    u32 v230 = At<u32>((void*)v226, 0x18);
                                                                    u64 r70 = Fn_710057828C(v226);
                                                                    u64 r71 = Fn_710049BE64(v226);
                                                                    u64 v231 = At<u64>(frame, 0x48);
                                                                    u64 v232 = At<u64>((void*)v231, 0x0);
                                                                    At<u8>(frame, 0xC58) = 0x0;
                                                                    At<u8>(frame, 0x98) = 0x0;
                                                                    At<u8>(frame, 0x8) = 0x0;
                                                                    At<void*>(frame, 0x10) = (frame + 0xA0);
                                                                    At<void*>(frame, 0x18) = (frame + 0x68);
                                                                    At<u64>(frame, 0x20) = 0x0;
                                                                    At<u64>(frame, 0x28) = 0xFFFFFFFF;
                                                                    At<u64>(frame, 0x0) = 0xFFFFFFFF;
                                                                    Fn_7100268CC8(a1, (u64)v230, (u64)(u32)r70, r71, (frame + 0xC70), G_71013CB16C, (u8*)v232 + 0x28, (frame + 0xC60), (u64)At<u64>(frame, 0x0), (u64)At<u8>(frame, 0x8), (u64)At<void*>(frame, 0x10), (u64)At<void*>(frame, 0x18), (u64)At<u64>(frame, 0x20), (u64)At<u64>(frame, 0x28));
                                                                    u32 v233 = (u32)At<u8>(frame, 0x98);
                                                                    if (v233 != 0) {
                                                                        Fn_710029F348((frame + 0x68));
                                                                    }
                                                                    Fn_71002FFFD4((frame + 0xA0));
                                                                    u64 v234 = At<u64>(frame, 0x48);
                                                                    u64 v235 = At<u64>((void*)v234, 0x0);
                                                                    m65 = v235;
                                                                }
                                                                Fn_7100F1DEB8(self, a1, (u8*)m65 + 0xE4, (frame + 0xC70));
                                                                u64 v236 = At<u64>(frame, 0x48);
                                                                At<u8>((void*)v236, 0x30) = 0x0;
                                                                break;
                                                            }
                                                        } else {
                                                            u64 t112 = (u64)(l10 - 0x90ull);
                                                            if (l10 != 0x90ull) {
                                                                u64 nl9 = (u64)((u64)l9 + 0x90);
                                                                u64 nl10 = t112;
                                                                u64 nl11 = (u64)((u64)l11 + 0x90);
                                                                l9 = nl9;
                                                                l10 = nl10;
                                                                l11 = nl11;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                                u32 v237 = self->mUnkB8;
                                                u64 v238 = At<u64>(frame, 0x48);
                                                u64 v239 = At<u64>(frame, 0x38);
                                                u64 v240 = At<u64>(frame, 0x40);
                                                if (v237 != 0xAu) {
                                                    f32 r76 = Fn_FreeThreeBuffers((frame + 0xCB0));
                                                    if ((u64)((u64)v238 + 0x38) != v240) {
                                                        f32 nl0 = r76;
                                                        u64 nl1 = v239;
                                                        u64 nl2 = (u64)((u64)v238 + 0x38);
                                                        u64 nl3 = v240;
                                                        l0 = nl0;
                                                        l1 = nl1;
                                                        l2 = nl2;
                                                        l3 = nl3;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    Fn_FreeThreeBuffers((frame + 0xCB0));
                                                    break;
                                                }
                                            } else {
                                                f32 r78 = Fn_FreeThreeBuffers((frame + 0xCB0));
                                                if ((u64)((u64)l2 + 0x38) != l3) {
                                                    f32 nl0 = r78;
                                                    u64 nl2 = (u64)((u64)l2 + 0x38);
                                                    l0 = nl0;
                                                    l2 = nl2;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        } else {
                                            if ((u64)((u64)l2 + 0x38) != l3) {
                                                l2 = (u64)((u64)l2 + 0x38);
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    } else {
                                        u32 v241 = At<u32>((void*)v136, 0x18);
                                        if (v241 != v31) {
                                            u32 v242 = At<u32>((void*)l2, 0x8);
                                            if ((u32)(v242 + 0x1u) != 0) {
                                                new ((frame + 0x18C8)) Result(Fn_NodeMatrixA7714(v16, (u64)v242));
                                                At<void*>(frame, 0x58) = (frame + 0xCBC);
                                                At<void*>(frame, 0x60) = (frame + 0xD04);
                                                u64 v243 = At<u64>((void*)l2, 0x0);
                                                Floats3f r80 = Fn_Mtx34MulPoint((frame + 0x18F8), (u8*)v243 + 0x18);
                                                At<f32>(frame, 0x18BC) = r80.f0;
                                                At<f32>(frame, 0x18C0) = r80.f1;
                                                At<f32>(frame, 0x18C4) = r80.f2;
                                                Floats3f r81 = Fn_Mtx34MulPoint((frame + 0x18C8), (frame + 0x18BC));
                                                f32 v244 = At<f32>(a4, 0x0);
                                                f32 v245 = At<f32>(a4, 0x4);
                                                f32 t113 = r81.f1 + v245;
                                                f32 t114 = v244 + r81.f0;
                                                f32 v246 = At<f32>(a4, 0x8);
                                                f32 t115 = r81.f2 + v246;
                                                At<f32>(frame, 0x54) = t115;
                                                new ((frame + 0xCB0)) Box521A18(Fn_71005222D0(v2));
                                                Floats3f r83 = Fn_BoxCenter048F28((frame + 0xCB0));
                                                f32 t116 = t32 - t113;
                                                f32 t117 = t114 - r83.f0;
                                                f32 t118 = (t116 >= 0.0f) ? t32 : t113;
                                                f32 t119 = t113 - t118;
                                                At<f32>(frame, 0x18B0) = t117;
                                                At<f32>(frame, 0x18B4) = t119;
                                                f32 v247 = At<f32>(frame, 0x54);
                                                f32 t120 = v247 - r83.f2;
                                                At<f32>(frame, 0x18B8) = t120;
                                                f32 r84 = Fn_Vec3Length((frame + 0x18B0));
                                                u64 v248 = At<u64>((void*)l2, 0x0);
                                                f32 t121 = 1.0f / r84;
                                                f32 v249 = At<f32>(frame, 0x18B0);
                                                f32 v250 = At<f32>(frame, 0x18B4);
                                                u64 v251 = At<u64>((void*)l1, 0x0);
                                                At<f32>(frame, 0x189C) = r83.f0;
                                                At<f32>(frame, 0x18A0) = t118;
                                                At<f32>(frame, 0x54) = t118;
                                                At<u32>(frame, 0xCB0) = 0x0;
                                                At<u8>(frame, 0xCB4) = 0x0;
                                                f32 v252 = At<f32>((void*)v248, 0x110);
                                                u64 v253 = self->mUnk20;
                                                At<u32>(frame, 0xCB8) = 0x0;
                                                At<u64>(frame, 0xCE0) = 0x0;
                                                At<f32>(frame, 0x18A4) = r83.f2;
                                                u64 v254 = At<u64>((void*)v253, 0x38);
                                                f32 v255 = At<f32>((void*)v254, 0x38);
                                                u64 v256 = At<u64>(frame, 0x58);
                                                At<u64>(frame, 0xCE8) = 0x0;
                                                At<u32>(frame, 0x1620) = 0x0;
                                                At<u32>(frame, 0xCF8) = 0x0;
                                                At<u8>(frame, 0xCFC) = 0x0;
                                                At<u32>(frame, 0xD00) = 0x0;
                                                At<u64>(frame, 0x1608) = 0x0;
                                                At<u64>(frame, 0x1610) = 0x0;
                                                At<u32>(frame, 0x1628) = 0x0;
                                                At<u64>(frame, 0x1870) = 0x0;
                                                At<u64>(frame, 0x1878) = 0x0;
                                                At<void*>(frame, 0x1880) = (frame + 0x162C);
                                                f32 t122 = v252 * v255;
                                                f32 v257 = At<f32>(frame, 0x18B8);
                                                f32 t123 = t121 * v249;
                                                f32 t124 = t121 * v250;
                                                f32 t125 = t121 * v257;
                                                At<u64>(frame, 0xCF0) = v256;
                                                u64 v258 = At<u64>(frame, 0x60);
                                                At<u64>(frame, 0x1618) = v258;
                                                At<u8>(frame, 0x1624) = 0x0;
                                                At<f32>(frame, 0x18A8) = t122;
                                                At<f32>(frame, 0x18AC) = r84;
                                                At<f32>(frame, 0x1890) = t123;
                                                At<f32>(frame, 0x1894) = t124;
                                                At<u32>(frame, 0x1888) = 0xFFFFFFFF;
                                                At<f32>(frame, 0x1898) = t125;
                                                u64 m84;
                                                if (v251 == 0) {
                                                    Fn_710017316C(a1);
                                                    u64 v259 = At<u64>((void*)l1, 0x0);
                                                    m84 = v259;
                                                } else {
                                                    m84 = v251;
                                                }
                                                u64 v260 = self->mUnk98;
                                                u64 r86 = Fn_7100522250(m84, (frame + 0x189C), v260, (frame + 0x1890), (frame + 0x18AC), (frame + 0xCB0));
                                                if ((u32)r86 != 0) {
                                                    u64 v261 = (u64)(s32)At<u32>(frame, 0xCF8);
                                                    At<u64>(frame, 0x40) = l3;
                                                    At<u64>(frame, 0x48) = l2;
                                                    At<u64>(frame, 0x38) = l1;
                                                    if (!((u32)v261 == 0)) {
                                                        f32 v262 = At<f32>(frame, 0x18A8);
                                                        f32 v263 = At<f32>(frame, 0x18AC);
                                                        u64 t126 = (u64)(v261 + (v261 << 3));
                                                        f32 v264 = At<f32>(frame, 0x1898);
                                                        u64 t127 = (u64)(t126 << 4);
                                                        u64 v265 = At<u64>(frame, 0x1618);
                                                        f32 t128 = v263 + v262;
                                                        f32 v266 = At<f32>(frame, 0x1890);
                                                        f32 v267 = At<f32>(frame, 0x1894);
                                                        f32 t129 = v266 * t128;
                                                        f32 t130 = t128 * v267;
                                                        f32 t131 = t128 * v264;
                                                        f32 t132 = r83.f0 + t129;
                                                        f32 v268 = At<f32>(frame, 0x54);
                                                        f32 t133 = r83.f2 + t131;
                                                        f32 t134 = v268 + t130;
                                                        f32 l12 = t131;
                                                        u64 l13 = v265;
                                                        u64 l14 = t127;
                                                        u64 l15 = (u64)((u64)v265 + 0x48);
                                                        for (;;) {
                                                            u32 v269 = At<u32>((void*)l15, -0x18);
                                                            u64 t135 = (u64)(((u32)(v269 + 0x1u) != 0) ? (u64)((u64)l15 - 0x48) : (u64)((u64)l13 + 0x48));
                                                            u64 t136 = (u64)(t135 + 0x1Cull);
                                                            u64 t137 = (u64)(t135 + 0x8ull);
                                                            At<void*>(frame, 0x58) = (u8*)l15 - 0x48;
                                                            At<u64>(frame, 0x60) = t135;
                                                            u64 r87 = Fn_71005939F0(t136, t137);
                                                            if ((((u32)r87 >> 0) & 1) != 0) {
                                                                u64 v270 = At<u64>(frame, 0x48);
                                                                u64 v271 = At<u64>((void*)v270, 0x0);
                                                                u32 v272 = (u32)At<u8>((void*)v271, 0x114);
                                                                if (!(v272 == 0)) {
                                                                    u64 v273 = At<u64>(frame, 0x60);
                                                                    u64 r88 = Fn_7100F1D6E0(a1, v273, (frame + 0xCB0), a2);
                                                                    if (!((((u32)r88 >> 0) & 1) == 0)) {
                                                                        f32 v274 = At<f32>(frame, 0x18AC);
                                                                        u64 v275 = At<u64>(frame, 0x60);
                                                                        f32 t138 = r84 - v274;
                                                                        u64 v276 = At<u64>(frame, 0x48);
                                                                        f32 v277 = At<f32>((void*)v275, 0x8);
                                                                        f32 v278 = At<f32>((void*)v275, 0xC);
                                                                        f32 v279 = At<f32>((void*)v275, 0x10);
                                                                        u64 v280 = At<u64>((void*)v276, 0x0);
                                                                        At<f32>(frame, 0xB0) = t134;
                                                                        At<f32>(frame, 0xB4) = t133;
                                                                        f32 t139 = t138 + 1.1920928955078125e-07f;
                                                                        u32 v281 = At<u32>((void*)v275, 0x30);
                                                                        u32 v282 = At<u32>((void*)t136, 0x10);
                                                                        At<u32>(frame, 0xB8) = v281;
                                                                        u32 v283 = (u32)At<u8>((void*)v280, 0x115);
                                                                        u64 v284 = At<u64>((void*)t136, 0x0);
                                                                        u64 v285 = At<u64>((void*)t136, 0x8);
                                                                        At<u32>(frame, 0xCC) = v282;
                                                                        At<u64>(frame, 0xBC) = v284;
                                                                        At<u64>(frame, 0xC4) = v285;
                                                                        At<u8>(frame, 0xD0) = (u8)v283;
                                                                        f32 t140 = t139 / f0;
                                                                        f32 t141 = 0.0f - t140;
                                                                        f32 t142 = (t141 >= 0.0f) ? 0.0f : t140;
                                                                        f32 t143 = v277 * t142;
                                                                        f32 t144 = v278 * t142;
                                                                        f32 t145 = v279 * t142;
                                                                        At<f32>(frame, 0xA0) = t143;
                                                                        At<f32>(frame, 0xA4) = t144;
                                                                        At<f32>(frame, 0xA8) = t145;
                                                                        At<f32>(frame, 0xAC) = t132;
                                                                        Fn_7100F1DCA0(self, (frame + 0xA0));
                                                                    }
                                                                }
                                                                u64 v286 = At<u64>(frame, 0x48);
                                                                u32 v287 = (u32)At<u8>((void*)v286, 0x30);
                                                                if (v287 == 0) {
                                                                    break;
                                                                } else {
                                                                    u32 v288 = At<u32>((void*)l15, -0x18);
                                                                    if ((u32)(v288 + 0x1u) == 0) {
                                                                        At<u64>(frame, 0x58) = l15;
                                                                    }
                                                                    u64 v289 = At<u64>(frame, 0x58);
                                                                    u64 r90 = Fn_71005CA3C0(v289, (frame + 0xCB0));
                                                                    u64 v290 = At<u64>((void*)r90, 0x0);
                                                                    u32 v291 = At<u32>((void*)r90, 0x8);
                                                                    At<u64>(frame, 0xCA0) = v290;
                                                                    u64 v292 = At<u64>(frame, 0x60);
                                                                    At<u32>(frame, 0xCA8) = v291;
                                                                    f32 v293 = At<f32>(frame, 0xCA0);
                                                                    f32 v294 = At<f32>(frame, 0xCA4);
                                                                    f32 v295 = At<f32>((void*)v292, 0x8);
                                                                    f32 v296 = At<f32>((void*)v292, 0xC);
                                                                    f32 t146 = v296 + v294;
                                                                    f32 v297 = At<f32>(frame, 0xCA8);
                                                                    f32 t147 = v295 + v293;
                                                                    f32 v298 = At<f32>((void*)v292, 0x10);
                                                                    At<f32>(frame, 0xA0) = t147;
                                                                    At<f32>(frame, 0xA4) = t146;
                                                                    f32 t148 = v298 + v297;
                                                                    At<f32>(frame, 0xA8) = t148;
                                                                    new ((frame + 0xC70)) Result(Fn_LookAt12CDEC((frame + 0xCA0), (frame + 0xA0), G_71013BFA88, 1.9073486328125e-06f));
                                                                    u64 v299 = At<u64>(frame, 0x48);
                                                                    u64 v300 = At<u64>((void*)v299, 0x0);
                                                                    u32 v301 = (u32)At<u8>((void*)v300, 0x117);
                                                                    if (!(v301 == 0)) {
                                                                        u64 v302 = At<u64>(frame, 0x48);
                                                                        u32 v303 = (u32)At<u8>((void*)v302, 0x18);
                                                                        if (v303 == 0) {
                                                                            u64 r92 = Fn_FindNameIndex67D738(v16, (u8*)v300 + 0xF8);
                                                                            u64 v304 = At<u64>(frame, 0x48);
                                                                            u64 t149 = (u64)(r92 >> 32);
                                                                            At<u32>((void*)v304, 0x14) = (u32)r92;
                                                                            At<u8>((void*)v304, 0x18) = (u8)(u32)t149;
                                                                            if ((u64)(r92 & 0xFF00000000ull) != 0) {
                                                                                u64 v305 = At<u64>(frame, 0x58);
                                                                                new ((frame + 0xA0)) Result(Fn_71005E8030((u8*)v305 + 0x1C));
                                                                                u64 v306 = At<u64>(frame, 0x48);
                                                                                u64 v307 = At<u64>((void*)v306, 0x28);
                                                                                if (!(v307 != 0)) {
                                                                                    u64 r94 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                                                                    At<u64>((void*)r94, 0x1C) = 0x0;
                                                                                    u64 v308 = At<u64>(G_71013CB16C, 0);
                                                                                    u32 v309 = At<u32>(G_71013CB16C, 0x8);
                                                                                    At<u32>((void*)r94, 0x24) = 0x0;
                                                                                    At<u64>((void*)r94, 0x10) = v308;
                                                                                    At<u32>((void*)r94, 0x18) = v309;
                                                                                    Fn_7100F1DDF0((frame + 0x68), r94);
                                                                                    Fn_SharedHandleB_aSEOS_((u8*)v306 + 0x20, (frame + 0x68));
                                                                                    Fn_ReleaseStrongHandle_7100A43BCC((frame + 0x68));
                                                                                }
                                                                                Floats4f r98 = Fn_RotationToQuat((frame + 0xC70));
                                                                                u64 v310 = At<u64>(frame, 0x48);
                                                                                u64 v311 = At<u64>((void*)v310, 0x28);
                                                                                At<f32>((void*)v311, 0x0) = r98.f0;
                                                                                At<f32>((void*)v311, 0x4) = r98.f1;
                                                                                At<f32>((void*)v311, 0x8) = r98.f2;
                                                                                At<f32>((void*)v311, 0xC) = r98.f3;
                                                                                u64 v312 = At<u64>((void*)v310, 0x28);
                                                                                u64 v313 = At<u64>(frame, 0xCA0);
                                                                                At<u64>((void*)v312, 0x1C) = v313;
                                                                                u32 v314 = At<u32>(frame, 0xCA8);
                                                                                At<u32>((void*)v312, 0x24) = v314;
                                                                                u32 v315 = At<u32>((void*)v310, 0x14);
                                                                                Fn_SendFixedMsg40B9A0(v16, (u64)v315, 0x0, (u8*)v306 + 0x20, (frame + 0xA0));
                                                                            }
                                                                        } else {
                                                                            u64 v316 = At<u64>(frame, 0x58);
                                                                            new ((frame + 0xA0)) Result(Fn_71005E8030((u8*)v316 + 0x1C));
                                                                            u64 v317 = At<u64>(frame, 0x48);
                                                                            u64 v318 = At<u64>((void*)v317, 0x28);
                                                                            if (!(v318 != 0)) {
                                                                                u64 r101 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                                                                At<u64>((void*)r101, 0x1C) = 0x0;
                                                                                u64 v319 = At<u64>(G_71013CB16C, 0);
                                                                                u32 v320 = At<u32>(G_71013CB16C, 0x8);
                                                                                At<u32>((void*)r101, 0x24) = 0x0;
                                                                                At<u64>((void*)r101, 0x10) = v319;
                                                                                At<u32>((void*)r101, 0x18) = v320;
                                                                                Fn_7100F1DDF0((frame + 0x68), r101);
                                                                                Fn_SharedHandleB_aSEOS_((u8*)v317 + 0x20, (frame + 0x68));
                                                                                Fn_ReleaseStrongHandle_7100A43BCC((frame + 0x68));
                                                                            }
                                                                            Floats4f r105 = Fn_RotationToQuat((frame + 0xC70));
                                                                            u64 v321 = At<u64>(frame, 0x48);
                                                                            u64 v322 = At<u64>((void*)v321, 0x28);
                                                                            At<f32>((void*)v322, 0x0) = r105.f0;
                                                                            At<f32>((void*)v322, 0x4) = r105.f1;
                                                                            At<f32>((void*)v322, 0x8) = r105.f2;
                                                                            At<f32>((void*)v322, 0xC) = r105.f3;
                                                                            u64 v323 = At<u64>((void*)v321, 0x28);
                                                                            u64 v324 = At<u64>(frame, 0xCA0);
                                                                            At<u64>((void*)v323, 0x1C) = v324;
                                                                            u32 v325 = At<u32>(frame, 0xCA8);
                                                                            At<u32>((void*)v323, 0x24) = v325;
                                                                            u32 v326 = At<u32>((void*)v321, 0x14);
                                                                            Fn_SendFixedMsg40B9A0(v16, (u64)v326, 0x0, (u8*)v317 + 0x20, (frame + 0xA0));
                                                                        }
                                                                    }
                                                                    u64 v327 = At<u64>(frame, 0x48);
                                                                    u64 v328 = At<u64>((void*)v327, 0x0);
                                                                    u32 v329 = (u32)At<u8>((void*)v328, 0x116);
                                                                    u64 m105;
                                                                    if (v329 == 0) {
                                                                        m105 = v328;
                                                                    } else {
                                                                        u64 v330 = At<u64>(frame, 0x48);
                                                                        At<u8>(frame, 0xC68) = 0x0;
                                                                        u64 v331 = self->mUnk20;
                                                                        u64 v332 = At<u64>((void*)v330, 0x0);
                                                                        u32 v333 = (u32)At<u8>((void*)v332, 0xA0);
                                                                        if (!(v333 == 0)) {
                                                                            u64 r107 = Fn_710049BE64(v331);
                                                                            u64 r108 = Fn_71003871E0((u8*)v332 + 0xA8, r107);
                                                                            u32 v334 = (u32)At<u8>(frame, 0xC68);
                                                                            if (!(v334 != 0)) {
                                                                                At<u8>(frame, 0xC68) = 0x1;
                                                                            }
                                                                            At<u64>(frame, 0xC60) = r108;
                                                                        }
                                                                        u32 v335 = At<u32>((void*)v331, 0x18);
                                                                        u64 r109 = Fn_710057828C(v331);
                                                                        u64 r110 = Fn_710049BE64(v331);
                                                                        u64 v336 = At<u64>(frame, 0x48);
                                                                        u64 v337 = At<u64>((void*)v336, 0x0);
                                                                        At<u8>(frame, 0xC58) = 0x0;
                                                                        At<u8>(frame, 0x98) = 0x0;
                                                                        At<u8>(frame, 0x8) = 0x0;
                                                                        At<void*>(frame, 0x10) = (frame + 0xA0);
                                                                        At<void*>(frame, 0x18) = (frame + 0x68);
                                                                        At<u64>(frame, 0x20) = 0x0;
                                                                        At<u64>(frame, 0x28) = 0xFFFFFFFF;
                                                                        At<u64>(frame, 0x0) = 0xFFFFFFFF;
                                                                        Fn_7100268CC8(a1, (u64)v335, (u64)(u32)r109, r110, (frame + 0xC70), G_71013CB16C, (u8*)v337 + 0x28, (frame + 0xC60), (u64)At<u64>(frame, 0x0), (u64)At<u8>(frame, 0x8), (u64)At<void*>(frame, 0x10), (u64)At<void*>(frame, 0x18), (u64)At<u64>(frame, 0x20), (u64)At<u64>(frame, 0x28));
                                                                        u32 v338 = (u32)At<u8>(frame, 0x98);
                                                                        if (v338 != 0) {
                                                                            Fn_710029F348((frame + 0x68));
                                                                        }
                                                                        Fn_71002FFFD4((frame + 0xA0));
                                                                        u64 v339 = At<u64>(frame, 0x48);
                                                                        u64 v340 = At<u64>((void*)v339, 0x0);
                                                                        m105 = v340;
                                                                    }
                                                                    Fn_7100F1DEB8(self, a1, (u8*)m105 + 0xE4, (frame + 0xC70));
                                                                    u64 v341 = At<u64>(frame, 0x48);
                                                                    At<u8>((void*)v341, 0x30) = 0x0;
                                                                    break;
                                                                }
                                                            } else {
                                                                u64 t150 = (u64)(l14 - 0x90ull);
                                                                if (l14 != 0x90ull) {
                                                                    u64 nl13 = (u64)((u64)l13 + 0x90);
                                                                    u64 nl14 = t150;
                                                                    u64 nl15 = (u64)((u64)l15 + 0x90);
                                                                    l13 = nl13;
                                                                    l14 = nl14;
                                                                    l15 = nl15;
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    u32 v342 = self->mUnkB8;
                                                    u64 v343 = At<u64>(frame, 0x48);
                                                    u64 v344 = At<u64>(frame, 0x38);
                                                    u64 v345 = At<u64>(frame, 0x40);
                                                    if (v342 != 0xAu) {
                                                        f32 r115 = Fn_FreeThreeBuffers((frame + 0xCB0));
                                                        if ((u64)((u64)v343 + 0x38) != v345) {
                                                            f32 nl0 = r115;
                                                            u64 nl1 = v344;
                                                            u64 nl2 = (u64)((u64)v343 + 0x38);
                                                            u64 nl3 = v345;
                                                            l0 = nl0;
                                                            l1 = nl1;
                                                            l2 = nl2;
                                                            l3 = nl3;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    } else {
                                                        Fn_FreeThreeBuffers((frame + 0xCB0));
                                                        break;
                                                    }
                                                } else {
                                                    f32 r117 = Fn_FreeThreeBuffers((frame + 0xCB0));
                                                    if ((u64)((u64)l2 + 0x38) != l3) {
                                                        f32 nl0 = r117;
                                                        u64 nl2 = (u64)((u64)l2 + 0x38);
                                                        l0 = nl0;
                                                        l2 = nl2;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            } else {
                                                if ((u64)((u64)l2 + 0x38) != l3) {
                                                    l2 = (u64)((u64)l2 + 0x38);
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        } else {
                                            u32 v346 = (u32)At<u8>((void*)v136, 0x1C);
                                            u32 t151 = (u32)(v346 & 0x6u);
                                            if (t151 != 0x2u) {
                                                u32 v347 = At<u32>((void*)l2, 0x8);
                                                if ((u32)(v347 + 0x1u) != 0) {
                                                    new ((frame + 0x18C8)) Result(Fn_NodeMatrixA7714(v16, (u64)v347));
                                                    At<void*>(frame, 0x58) = (frame + 0xCBC);
                                                    At<void*>(frame, 0x60) = (frame + 0xD04);
                                                    u64 v348 = At<u64>((void*)l2, 0x0);
                                                    Floats3f r119 = Fn_Mtx34MulPoint((frame + 0x18F8), (u8*)v348 + 0x18);
                                                    At<f32>(frame, 0x18BC) = r119.f0;
                                                    At<f32>(frame, 0x18C0) = r119.f1;
                                                    At<f32>(frame, 0x18C4) = r119.f2;
                                                    Floats3f r120 = Fn_Mtx34MulPoint((frame + 0x18C8), (frame + 0x18BC));
                                                    f32 v349 = At<f32>(a4, 0x0);
                                                    f32 v350 = At<f32>(a4, 0x4);
                                                    f32 t152 = r120.f1 + v350;
                                                    f32 t153 = v349 + r120.f0;
                                                    f32 v351 = At<f32>(a4, 0x8);
                                                    f32 t154 = r120.f2 + v351;
                                                    At<f32>(frame, 0x54) = t154;
                                                    new ((frame + 0xCB0)) Box521A18(Fn_71005222D0(v2));
                                                    Floats3f r122 = Fn_BoxCenter048F28((frame + 0xCB0));
                                                    f32 t155 = t32 - t152;
                                                    f32 t156 = t153 - r122.f0;
                                                    f32 t157 = (t155 >= 0.0f) ? t32 : t152;
                                                    f32 t158 = t152 - t157;
                                                    At<f32>(frame, 0x18B0) = t156;
                                                    At<f32>(frame, 0x18B4) = t158;
                                                    f32 v352 = At<f32>(frame, 0x54);
                                                    f32 t159 = v352 - r122.f2;
                                                    At<f32>(frame, 0x18B8) = t159;
                                                    f32 r123 = Fn_Vec3Length((frame + 0x18B0));
                                                    u64 v353 = At<u64>((void*)l2, 0x0);
                                                    f32 t160 = 1.0f / r123;
                                                    f32 v354 = At<f32>(frame, 0x18B0);
                                                    f32 v355 = At<f32>(frame, 0x18B4);
                                                    u64 v356 = At<u64>((void*)l1, 0x0);
                                                    At<f32>(frame, 0x189C) = r122.f0;
                                                    At<f32>(frame, 0x18A0) = t157;
                                                    At<f32>(frame, 0x54) = t157;
                                                    At<u32>(frame, 0xCB0) = 0x0;
                                                    At<u8>(frame, 0xCB4) = 0x0;
                                                    f32 v357 = At<f32>((void*)v353, 0x110);
                                                    u64 v358 = self->mUnk20;
                                                    At<u32>(frame, 0xCB8) = 0x0;
                                                    At<u64>(frame, 0xCE0) = 0x0;
                                                    At<f32>(frame, 0x18A4) = r122.f2;
                                                    u64 v359 = At<u64>((void*)v358, 0x38);
                                                    f32 v360 = At<f32>((void*)v359, 0x38);
                                                    u64 v361 = At<u64>(frame, 0x58);
                                                    At<u64>(frame, 0xCE8) = 0x0;
                                                    At<u32>(frame, 0x1620) = 0x0;
                                                    At<u32>(frame, 0xCF8) = 0x0;
                                                    At<u8>(frame, 0xCFC) = 0x0;
                                                    At<u32>(frame, 0xD00) = 0x0;
                                                    At<u64>(frame, 0x1608) = 0x0;
                                                    At<u64>(frame, 0x1610) = 0x0;
                                                    At<u32>(frame, 0x1628) = 0x0;
                                                    At<u64>(frame, 0x1870) = 0x0;
                                                    At<u64>(frame, 0x1878) = 0x0;
                                                    At<void*>(frame, 0x1880) = (frame + 0x162C);
                                                    f32 t161 = v357 * v360;
                                                    f32 v362 = At<f32>(frame, 0x18B8);
                                                    f32 t162 = t160 * v354;
                                                    f32 t163 = t160 * v355;
                                                    f32 t164 = t160 * v362;
                                                    At<u64>(frame, 0xCF0) = v361;
                                                    u64 v363 = At<u64>(frame, 0x60);
                                                    At<u64>(frame, 0x1618) = v363;
                                                    At<u8>(frame, 0x1624) = 0x0;
                                                    At<f32>(frame, 0x18A8) = t161;
                                                    At<f32>(frame, 0x18AC) = r123;
                                                    At<f32>(frame, 0x1890) = t162;
                                                    At<f32>(frame, 0x1894) = t163;
                                                    At<u32>(frame, 0x1888) = 0xFFFFFFFF;
                                                    At<f32>(frame, 0x1898) = t164;
                                                    u64 m124;
                                                    if (v356 == 0) {
                                                        Fn_710017316C(a1);
                                                        u64 v364 = At<u64>((void*)l1, 0x0);
                                                        m124 = v364;
                                                    } else {
                                                        m124 = v356;
                                                    }
                                                    u64 v365 = self->mUnk98;
                                                    u64 r125 = Fn_7100522250(m124, (frame + 0x189C), v365, (frame + 0x1890), (frame + 0x18AC), (frame + 0xCB0));
                                                    if ((u32)r125 != 0) {
                                                        u64 v366 = (u64)(s32)At<u32>(frame, 0xCF8);
                                                        At<u64>(frame, 0x40) = l3;
                                                        At<u64>(frame, 0x48) = l2;
                                                        At<u64>(frame, 0x38) = l1;
                                                        if (!((u32)v366 == 0)) {
                                                            f32 v367 = At<f32>(frame, 0x18A8);
                                                            f32 v368 = At<f32>(frame, 0x18AC);
                                                            u64 t165 = (u64)(v366 + (v366 << 3));
                                                            f32 v369 = At<f32>(frame, 0x1898);
                                                            u64 t166 = (u64)(t165 << 4);
                                                            u64 v370 = At<u64>(frame, 0x1618);
                                                            f32 t167 = v368 + v367;
                                                            f32 v371 = At<f32>(frame, 0x1890);
                                                            f32 v372 = At<f32>(frame, 0x1894);
                                                            f32 t168 = v371 * t167;
                                                            f32 t169 = t167 * v372;
                                                            f32 t170 = t167 * v369;
                                                            f32 t171 = r122.f0 + t168;
                                                            f32 v373 = At<f32>(frame, 0x54);
                                                            f32 t172 = r122.f2 + t170;
                                                            f32 t173 = v373 + t169;
                                                            f32 l16 = t170;
                                                            u64 l17 = v370;
                                                            u64 l18 = t166;
                                                            u64 l19 = (u64)((u64)v370 + 0x48);
                                                            for (;;) {
                                                                u32 v374 = At<u32>((void*)l19, -0x18);
                                                                u64 t174 = (u64)(((u32)(v374 + 0x1u) != 0) ? (u64)((u64)l19 - 0x48) : (u64)((u64)l17 + 0x48));
                                                                u64 t175 = (u64)(t174 + 0x1Cull);
                                                                u64 t176 = (u64)(t174 + 0x8ull);
                                                                At<void*>(frame, 0x58) = (u8*)l19 - 0x48;
                                                                At<u64>(frame, 0x60) = t174;
                                                                u64 r126 = Fn_71005939F0(t175, t176);
                                                                if ((((u32)r126 >> 0) & 1) != 0) {
                                                                    u64 v375 = At<u64>(frame, 0x48);
                                                                    u64 v376 = At<u64>((void*)v375, 0x0);
                                                                    u32 v377 = (u32)At<u8>((void*)v376, 0x114);
                                                                    if (!(v377 == 0)) {
                                                                        u64 v378 = At<u64>(frame, 0x60);
                                                                        u64 r127 = Fn_7100F1D6E0(a1, v378, (frame + 0xCB0), a2);
                                                                        if (!((((u32)r127 >> 0) & 1) == 0)) {
                                                                            f32 v379 = At<f32>(frame, 0x18AC);
                                                                            u64 v380 = At<u64>(frame, 0x60);
                                                                            f32 t177 = r123 - v379;
                                                                            u64 v381 = At<u64>(frame, 0x48);
                                                                            f32 v382 = At<f32>((void*)v380, 0x8);
                                                                            f32 v383 = At<f32>((void*)v380, 0xC);
                                                                            f32 v384 = At<f32>((void*)v380, 0x10);
                                                                            u64 v385 = At<u64>((void*)v381, 0x0);
                                                                            At<f32>(frame, 0xB0) = t173;
                                                                            At<f32>(frame, 0xB4) = t172;
                                                                            f32 t178 = t177 + 1.1920928955078125e-07f;
                                                                            u32 v386 = At<u32>((void*)v380, 0x30);
                                                                            u32 v387 = At<u32>((void*)t175, 0x10);
                                                                            At<u32>(frame, 0xB8) = v386;
                                                                            u32 v388 = (u32)At<u8>((void*)v385, 0x115);
                                                                            u64 v389 = At<u64>((void*)t175, 0x0);
                                                                            u64 v390 = At<u64>((void*)t175, 0x8);
                                                                            At<u32>(frame, 0xCC) = v387;
                                                                            At<u64>(frame, 0xBC) = v389;
                                                                            At<u64>(frame, 0xC4) = v390;
                                                                            At<u8>(frame, 0xD0) = (u8)v388;
                                                                            f32 t179 = t178 / f0;
                                                                            f32 t180 = 0.0f - t179;
                                                                            f32 t181 = (t180 >= 0.0f) ? 0.0f : t179;
                                                                            f32 t182 = v382 * t181;
                                                                            f32 t183 = v383 * t181;
                                                                            f32 t184 = v384 * t181;
                                                                            At<f32>(frame, 0xA0) = t182;
                                                                            At<f32>(frame, 0xA4) = t183;
                                                                            At<f32>(frame, 0xA8) = t184;
                                                                            At<f32>(frame, 0xAC) = t171;
                                                                            Fn_7100F1DCA0(self, (frame + 0xA0));
                                                                        }
                                                                    }
                                                                    u64 v391 = At<u64>(frame, 0x48);
                                                                    u32 v392 = (u32)At<u8>((void*)v391, 0x30);
                                                                    if (v392 == 0) {
                                                                        break;
                                                                    } else {
                                                                        u32 v393 = At<u32>((void*)l19, -0x18);
                                                                        if ((u32)(v393 + 0x1u) == 0) {
                                                                            At<u64>(frame, 0x58) = l19;
                                                                        }
                                                                        u64 v394 = At<u64>(frame, 0x58);
                                                                        u64 r129 = Fn_71005CA3C0(v394, (frame + 0xCB0));
                                                                        u64 v395 = At<u64>((void*)r129, 0x0);
                                                                        u32 v396 = At<u32>((void*)r129, 0x8);
                                                                        At<u64>(frame, 0xCA0) = v395;
                                                                        u64 v397 = At<u64>(frame, 0x60);
                                                                        At<u32>(frame, 0xCA8) = v396;
                                                                        f32 v398 = At<f32>(frame, 0xCA0);
                                                                        f32 v399 = At<f32>(frame, 0xCA4);
                                                                        f32 v400 = At<f32>((void*)v397, 0x8);
                                                                        f32 v401 = At<f32>((void*)v397, 0xC);
                                                                        f32 t185 = v401 + v399;
                                                                        f32 v402 = At<f32>(frame, 0xCA8);
                                                                        f32 t186 = v400 + v398;
                                                                        f32 v403 = At<f32>((void*)v397, 0x10);
                                                                        At<f32>(frame, 0xA0) = t186;
                                                                        At<f32>(frame, 0xA4) = t185;
                                                                        f32 t187 = v403 + v402;
                                                                        At<f32>(frame, 0xA8) = t187;
                                                                        new ((frame + 0xC70)) Result(Fn_LookAt12CDEC((frame + 0xCA0), (frame + 0xA0), G_71013BFA88, 1.9073486328125e-06f));
                                                                        u64 v404 = At<u64>(frame, 0x48);
                                                                        u64 v405 = At<u64>((void*)v404, 0x0);
                                                                        u32 v406 = (u32)At<u8>((void*)v405, 0x117);
                                                                        if (!(v406 == 0)) {
                                                                            u64 v407 = At<u64>(frame, 0x48);
                                                                            u32 v408 = (u32)At<u8>((void*)v407, 0x18);
                                                                            if (v408 == 0) {
                                                                                u64 r131 = Fn_FindNameIndex67D738(v16, (u8*)v405 + 0xF8);
                                                                                u64 v409 = At<u64>(frame, 0x48);
                                                                                u64 t188 = (u64)(r131 >> 32);
                                                                                At<u32>((void*)v409, 0x14) = (u32)r131;
                                                                                At<u8>((void*)v409, 0x18) = (u8)(u32)t188;
                                                                                if ((u64)(r131 & 0xFF00000000ull) != 0) {
                                                                                    u64 v410 = At<u64>(frame, 0x58);
                                                                                    new ((frame + 0xA0)) Result(Fn_71005E8030((u8*)v410 + 0x1C));
                                                                                    u64 v411 = At<u64>(frame, 0x48);
                                                                                    u64 v412 = At<u64>((void*)v411, 0x28);
                                                                                    if (!(v412 != 0)) {
                                                                                        u64 r133 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                                                                        At<u64>((void*)r133, 0x1C) = 0x0;
                                                                                        u64 v413 = At<u64>(G_71013CB16C, 0);
                                                                                        u32 v414 = At<u32>(G_71013CB16C, 0x8);
                                                                                        At<u32>((void*)r133, 0x24) = 0x0;
                                                                                        At<u64>((void*)r133, 0x10) = v413;
                                                                                        At<u32>((void*)r133, 0x18) = v414;
                                                                                        Fn_7100F1DDF0((frame + 0x68), r133);
                                                                                        Fn_SharedHandleB_aSEOS_((u8*)v411 + 0x20, (frame + 0x68));
                                                                                        Fn_ReleaseStrongHandle_7100A43BCC((frame + 0x68));
                                                                                    }
                                                                                    Floats4f r137 = Fn_RotationToQuat((frame + 0xC70));
                                                                                    u64 v415 = At<u64>(frame, 0x48);
                                                                                    u64 v416 = At<u64>((void*)v415, 0x28);
                                                                                    At<f32>((void*)v416, 0x0) = r137.f0;
                                                                                    At<f32>((void*)v416, 0x4) = r137.f1;
                                                                                    At<f32>((void*)v416, 0x8) = r137.f2;
                                                                                    At<f32>((void*)v416, 0xC) = r137.f3;
                                                                                    u64 v417 = At<u64>((void*)v415, 0x28);
                                                                                    u64 v418 = At<u64>(frame, 0xCA0);
                                                                                    At<u64>((void*)v417, 0x1C) = v418;
                                                                                    u32 v419 = At<u32>(frame, 0xCA8);
                                                                                    At<u32>((void*)v417, 0x24) = v419;
                                                                                    u32 v420 = At<u32>((void*)v415, 0x14);
                                                                                    Fn_SendFixedMsg40B9A0(v16, (u64)v420, 0x0, (u8*)v411 + 0x20, (frame + 0xA0));
                                                                                }
                                                                            } else {
                                                                                u64 v421 = At<u64>(frame, 0x58);
                                                                                new ((frame + 0xA0)) Result(Fn_71005E8030((u8*)v421 + 0x1C));
                                                                                u64 v422 = At<u64>(frame, 0x48);
                                                                                u64 v423 = At<u64>((void*)v422, 0x28);
                                                                                if (!(v423 != 0)) {
                                                                                    u64 r140 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                                                                    At<u64>((void*)r140, 0x1C) = 0x0;
                                                                                    u64 v424 = At<u64>(G_71013CB16C, 0);
                                                                                    u32 v425 = At<u32>(G_71013CB16C, 0x8);
                                                                                    At<u32>((void*)r140, 0x24) = 0x0;
                                                                                    At<u64>((void*)r140, 0x10) = v424;
                                                                                    At<u32>((void*)r140, 0x18) = v425;
                                                                                    Fn_7100F1DDF0((frame + 0x68), r140);
                                                                                    Fn_SharedHandleB_aSEOS_((u8*)v422 + 0x20, (frame + 0x68));
                                                                                    Fn_ReleaseStrongHandle_7100A43BCC((frame + 0x68));
                                                                                }
                                                                                Floats4f r144 = Fn_RotationToQuat((frame + 0xC70));
                                                                                u64 v426 = At<u64>(frame, 0x48);
                                                                                u64 v427 = At<u64>((void*)v426, 0x28);
                                                                                At<f32>((void*)v427, 0x0) = r144.f0;
                                                                                At<f32>((void*)v427, 0x4) = r144.f1;
                                                                                At<f32>((void*)v427, 0x8) = r144.f2;
                                                                                At<f32>((void*)v427, 0xC) = r144.f3;
                                                                                u64 v428 = At<u64>((void*)v426, 0x28);
                                                                                u64 v429 = At<u64>(frame, 0xCA0);
                                                                                At<u64>((void*)v428, 0x1C) = v429;
                                                                                u32 v430 = At<u32>(frame, 0xCA8);
                                                                                At<u32>((void*)v428, 0x24) = v430;
                                                                                u32 v431 = At<u32>((void*)v426, 0x14);
                                                                                Fn_SendFixedMsg40B9A0(v16, (u64)v431, 0x0, (u8*)v422 + 0x20, (frame + 0xA0));
                                                                            }
                                                                        }
                                                                        u64 v432 = At<u64>(frame, 0x48);
                                                                        u64 v433 = At<u64>((void*)v432, 0x0);
                                                                        u32 v434 = (u32)At<u8>((void*)v433, 0x116);
                                                                        u64 m145;
                                                                        if (v434 == 0) {
                                                                            m145 = v433;
                                                                        } else {
                                                                            u64 v435 = At<u64>(frame, 0x48);
                                                                            At<u8>(frame, 0xC68) = 0x0;
                                                                            u64 v436 = self->mUnk20;
                                                                            u64 v437 = At<u64>((void*)v435, 0x0);
                                                                            u32 v438 = (u32)At<u8>((void*)v437, 0xA0);
                                                                            if (!(v438 == 0)) {
                                                                                u64 r146 = Fn_710049BE64(v436);
                                                                                u64 r147 = Fn_71003871E0((u8*)v437 + 0xA8, r146);
                                                                                u32 v439 = (u32)At<u8>(frame, 0xC68);
                                                                                if (!(v439 != 0)) {
                                                                                    At<u8>(frame, 0xC68) = 0x1;
                                                                                }
                                                                                At<u64>(frame, 0xC60) = r147;
                                                                            }
                                                                            u32 v440 = At<u32>((void*)v436, 0x18);
                                                                            u64 r148 = Fn_710057828C(v436);
                                                                            u64 r149 = Fn_710049BE64(v436);
                                                                            u64 v441 = At<u64>(frame, 0x48);
                                                                            u64 v442 = At<u64>((void*)v441, 0x0);
                                                                            At<u8>(frame, 0xC58) = 0x0;
                                                                            At<u8>(frame, 0x98) = 0x0;
                                                                            At<u8>(frame, 0x8) = 0x0;
                                                                            At<void*>(frame, 0x10) = (frame + 0xA0);
                                                                            At<void*>(frame, 0x18) = (frame + 0x68);
                                                                            At<u64>(frame, 0x20) = 0x0;
                                                                            At<u64>(frame, 0x28) = 0xFFFFFFFF;
                                                                            At<u64>(frame, 0x0) = 0xFFFFFFFF;
                                                                            Fn_7100268CC8(a1, (u64)v440, (u64)(u32)r148, r149, (frame + 0xC70), G_71013CB16C, (u8*)v442 + 0x28, (frame + 0xC60), (u64)At<u64>(frame, 0x0), (u64)At<u8>(frame, 0x8), (u64)At<void*>(frame, 0x10), (u64)At<void*>(frame, 0x18), (u64)At<u64>(frame, 0x20), (u64)At<u64>(frame, 0x28));
                                                                            u32 v443 = (u32)At<u8>(frame, 0x98);
                                                                            if (v443 != 0) {
                                                                                Fn_710029F348((frame + 0x68));
                                                                            }
                                                                            Fn_71002FFFD4((frame + 0xA0));
                                                                            u64 v444 = At<u64>(frame, 0x48);
                                                                            u64 v445 = At<u64>((void*)v444, 0x0);
                                                                            m145 = v445;
                                                                        }
                                                                        Fn_7100F1DEB8(self, a1, (u8*)m145 + 0xE4, (frame + 0xC70));
                                                                        u64 v446 = At<u64>(frame, 0x48);
                                                                        At<u8>((void*)v446, 0x30) = 0x0;
                                                                        break;
                                                                    }
                                                                } else {
                                                                    u64 t189 = (u64)(l18 - 0x90ull);
                                                                    if (l18 != 0x90ull) {
                                                                        u64 nl17 = (u64)((u64)l17 + 0x90);
                                                                        u64 nl18 = t189;
                                                                        u64 nl19 = (u64)((u64)l19 + 0x90);
                                                                        l17 = nl17;
                                                                        l18 = nl18;
                                                                        l19 = nl19;
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        u32 v447 = self->mUnkB8;
                                                        u64 v448 = At<u64>(frame, 0x48);
                                                        u64 v449 = At<u64>(frame, 0x38);
                                                        u64 v450 = At<u64>(frame, 0x40);
                                                        if (v447 != 0xAu) {
                                                            f32 r154 = Fn_FreeThreeBuffers((frame + 0xCB0));
                                                            if ((u64)((u64)v448 + 0x38) != v450) {
                                                                f32 nl0 = r154;
                                                                u64 nl1 = v449;
                                                                u64 nl2 = (u64)((u64)v448 + 0x38);
                                                                u64 nl3 = v450;
                                                                l0 = nl0;
                                                                l1 = nl1;
                                                                l2 = nl2;
                                                                l3 = nl3;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        } else {
                                                            Fn_FreeThreeBuffers((frame + 0xCB0));
                                                            break;
                                                        }
                                                    } else {
                                                        f32 r156 = Fn_FreeThreeBuffers((frame + 0xCB0));
                                                        if ((u64)((u64)l2 + 0x38) != l3) {
                                                            f32 nl0 = r156;
                                                            u64 nl2 = (u64)((u64)l2 + 0x38);
                                                            l0 = nl0;
                                                            l2 = nl2;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                } else {
                                                    if ((u64)((u64)l2 + 0x38) != l3) {
                                                        l2 = (u64)((u64)l2 + 0x38);
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            } else {
                                                u32 v451 = At<u32>((void*)l2, 0x8);
                                                u64 v452 = At<u64>((void*)v136, 0x20);
                                                if ((u32)(v451 + 0x1u) == 0) {
                                                    if (v452 == 0) {
                                                        if ((u64)((u64)l2 + 0x38) != l3) {
                                                            l2 = (u64)((u64)l2 + 0x38);
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    } else {
                                                        u64 v453 = At<u64>((void*)v452, 0x38);
                                                        Fn_memcpy((frame + 0x18C8), v453, 0x30);
                                                        u32 v454 = At<u32>((void*)l2, 0x8);
                                                        if (!((u32)(v454 + 0x1u) == 0)) {
                                                            u64 r158 = Fn_ResolveParamsDF31EC16(a1, v452);
                                                            if (!(r158 == 0)) {
                                                                u32 v455 = At<u32>((void*)l2, 0x8);
                                                                new ((frame + 0xCB0)) Result(Fn_NodeMatrixA7714(r158, (u64)v455));
                                                                Fn_memcpy((frame + 0x18C8), (u64)(u64)(frame + 0xCB0), 0x30);
                                                            }
                                                        }
                                                        At<void*>(frame, 0x58) = (frame + 0xCBC);
                                                        At<void*>(frame, 0x60) = (frame + 0xD04);
                                                        u64 v456 = At<u64>((void*)l2, 0x0);
                                                        Floats3f r161 = Fn_Mtx34MulPoint((frame + 0x18F8), (u8*)v456 + 0x18);
                                                        At<f32>(frame, 0x18BC) = r161.f0;
                                                        At<f32>(frame, 0x18C0) = r161.f1;
                                                        At<f32>(frame, 0x18C4) = r161.f2;
                                                        Floats3f r162 = Fn_Mtx34MulPoint((frame + 0x18C8), (frame + 0x18BC));
                                                        f32 v457 = At<f32>(a4, 0x0);
                                                        f32 v458 = At<f32>(a4, 0x4);
                                                        f32 t190 = r162.f1 + v458;
                                                        f32 t191 = v457 + r162.f0;
                                                        f32 v459 = At<f32>(a4, 0x8);
                                                        f32 t192 = r162.f2 + v459;
                                                        At<f32>(frame, 0x54) = t192;
                                                        new ((frame + 0xCB0)) Box521A18(Fn_71005222D0(v2));
                                                        Floats3f r164 = Fn_BoxCenter048F28((frame + 0xCB0));
                                                        f32 t193 = t32 - t190;
                                                        f32 t194 = t191 - r164.f0;
                                                        f32 t195 = (t193 >= 0.0f) ? t32 : t190;
                                                        f32 t196 = t190 - t195;
                                                        At<f32>(frame, 0x18B0) = t194;
                                                        At<f32>(frame, 0x18B4) = t196;
                                                        f32 v460 = At<f32>(frame, 0x54);
                                                        f32 t197 = v460 - r164.f2;
                                                        At<f32>(frame, 0x18B8) = t197;
                                                        f32 r165 = Fn_Vec3Length((frame + 0x18B0));
                                                        u64 v461 = At<u64>((void*)l2, 0x0);
                                                        f32 t198 = 1.0f / r165;
                                                        f32 v462 = At<f32>(frame, 0x18B0);
                                                        f32 v463 = At<f32>(frame, 0x18B4);
                                                        u64 v464 = At<u64>((void*)l1, 0x0);
                                                        At<f32>(frame, 0x189C) = r164.f0;
                                                        At<f32>(frame, 0x18A0) = t195;
                                                        At<f32>(frame, 0x54) = t195;
                                                        At<u32>(frame, 0xCB0) = 0x0;
                                                        At<u8>(frame, 0xCB4) = 0x0;
                                                        f32 v465 = At<f32>((void*)v461, 0x110);
                                                        u64 v466 = self->mUnk20;
                                                        At<u32>(frame, 0xCB8) = 0x0;
                                                        At<u64>(frame, 0xCE0) = 0x0;
                                                        At<f32>(frame, 0x18A4) = r164.f2;
                                                        u64 v467 = At<u64>((void*)v466, 0x38);
                                                        f32 v468 = At<f32>((void*)v467, 0x38);
                                                        u64 v469 = At<u64>(frame, 0x58);
                                                        At<u64>(frame, 0xCE8) = 0x0;
                                                        At<u32>(frame, 0x1620) = 0x0;
                                                        At<u32>(frame, 0xCF8) = 0x0;
                                                        At<u8>(frame, 0xCFC) = 0x0;
                                                        At<u32>(frame, 0xD00) = 0x0;
                                                        At<u64>(frame, 0x1608) = 0x0;
                                                        At<u64>(frame, 0x1610) = 0x0;
                                                        At<u32>(frame, 0x1628) = 0x0;
                                                        At<u64>(frame, 0x1870) = 0x0;
                                                        At<u64>(frame, 0x1878) = 0x0;
                                                        At<void*>(frame, 0x1880) = (frame + 0x162C);
                                                        f32 t199 = v465 * v468;
                                                        f32 v470 = At<f32>(frame, 0x18B8);
                                                        f32 t200 = t198 * v462;
                                                        f32 t201 = t198 * v463;
                                                        f32 t202 = t198 * v470;
                                                        At<u64>(frame, 0xCF0) = v469;
                                                        u64 v471 = At<u64>(frame, 0x60);
                                                        At<u64>(frame, 0x1618) = v471;
                                                        At<u8>(frame, 0x1624) = 0x0;
                                                        At<f32>(frame, 0x18A8) = t199;
                                                        At<f32>(frame, 0x18AC) = r165;
                                                        At<f32>(frame, 0x1890) = t200;
                                                        At<f32>(frame, 0x1894) = t201;
                                                        At<u32>(frame, 0x1888) = 0xFFFFFFFF;
                                                        At<f32>(frame, 0x1898) = t202;
                                                        u64 m168;
                                                        if (v464 == 0) {
                                                            Fn_710017316C(a1);
                                                            u64 v472 = At<u64>((void*)l1, 0x0);
                                                            m168 = v472;
                                                        } else {
                                                            m168 = v464;
                                                        }
                                                        u64 v473 = self->mUnk98;
                                                        u64 r167 = Fn_7100522250(m168, (frame + 0x189C), v473, (frame + 0x1890), (frame + 0x18AC), (frame + 0xCB0));
                                                        if ((u32)r167 != 0) {
                                                            u64 v474 = (u64)(s32)At<u32>(frame, 0xCF8);
                                                            At<u64>(frame, 0x40) = l3;
                                                            At<u64>(frame, 0x48) = l2;
                                                            At<u64>(frame, 0x38) = l1;
                                                            if (!((u32)v474 == 0)) {
                                                                f32 v475 = At<f32>(frame, 0x18A8);
                                                                f32 v476 = At<f32>(frame, 0x18AC);
                                                                u64 t203 = (u64)(v474 + (v474 << 3));
                                                                f32 v477 = At<f32>(frame, 0x1898);
                                                                u64 t204 = (u64)(t203 << 4);
                                                                u64 v478 = At<u64>(frame, 0x1618);
                                                                f32 t205 = v476 + v475;
                                                                f32 v479 = At<f32>(frame, 0x1890);
                                                                f32 v480 = At<f32>(frame, 0x1894);
                                                                f32 t206 = v479 * t205;
                                                                f32 t207 = t205 * v480;
                                                                f32 t208 = t205 * v477;
                                                                f32 t209 = r164.f0 + t206;
                                                                f32 v481 = At<f32>(frame, 0x54);
                                                                f32 t210 = r164.f2 + t208;
                                                                f32 t211 = v481 + t207;
                                                                f32 l20 = t208;
                                                                u64 l21 = v478;
                                                                u64 l22 = t204;
                                                                u64 l23 = (u64)((u64)v478 + 0x48);
                                                                for (;;) {
                                                                    u32 v482 = At<u32>((void*)l23, -0x18);
                                                                    u64 t212 = (u64)(((u32)(v482 + 0x1u) != 0) ? (u64)((u64)l23 - 0x48) : (u64)((u64)l21 + 0x48));
                                                                    u64 t213 = (u64)(t212 + 0x1Cull);
                                                                    u64 t214 = (u64)(t212 + 0x8ull);
                                                                    At<void*>(frame, 0x58) = (u8*)l23 - 0x48;
                                                                    At<u64>(frame, 0x60) = t212;
                                                                    u64 r168 = Fn_71005939F0(t213, t214);
                                                                    if ((((u32)r168 >> 0) & 1) != 0) {
                                                                        u64 v483 = At<u64>(frame, 0x48);
                                                                        u64 v484 = At<u64>((void*)v483, 0x0);
                                                                        u32 v485 = (u32)At<u8>((void*)v484, 0x114);
                                                                        if (!(v485 == 0)) {
                                                                            u64 v486 = At<u64>(frame, 0x60);
                                                                            u64 r169 = Fn_7100F1D6E0(a1, v486, (frame + 0xCB0), a2);
                                                                            if (!((((u32)r169 >> 0) & 1) == 0)) {
                                                                                f32 v487 = At<f32>(frame, 0x18AC);
                                                                                u64 v488 = At<u64>(frame, 0x60);
                                                                                f32 t215 = r165 - v487;
                                                                                u64 v489 = At<u64>(frame, 0x48);
                                                                                f32 v490 = At<f32>((void*)v488, 0x8);
                                                                                f32 v491 = At<f32>((void*)v488, 0xC);
                                                                                f32 v492 = At<f32>((void*)v488, 0x10);
                                                                                u64 v493 = At<u64>((void*)v489, 0x0);
                                                                                At<f32>(frame, 0xB0) = t211;
                                                                                At<f32>(frame, 0xB4) = t210;
                                                                                f32 t216 = t215 + 1.1920928955078125e-07f;
                                                                                u32 v494 = At<u32>((void*)v488, 0x30);
                                                                                u32 v495 = At<u32>((void*)t213, 0x10);
                                                                                At<u32>(frame, 0xB8) = v494;
                                                                                u32 v496 = (u32)At<u8>((void*)v493, 0x115);
                                                                                u64 v497 = At<u64>((void*)t213, 0x0);
                                                                                u64 v498 = At<u64>((void*)t213, 0x8);
                                                                                At<u32>(frame, 0xCC) = v495;
                                                                                At<u64>(frame, 0xBC) = v497;
                                                                                At<u64>(frame, 0xC4) = v498;
                                                                                At<u8>(frame, 0xD0) = (u8)v496;
                                                                                f32 t217 = t216 / f0;
                                                                                f32 t218 = 0.0f - t217;
                                                                                f32 t219 = (t218 >= 0.0f) ? 0.0f : t217;
                                                                                f32 t220 = v490 * t219;
                                                                                f32 t221 = v491 * t219;
                                                                                f32 t222 = v492 * t219;
                                                                                At<f32>(frame, 0xA0) = t220;
                                                                                At<f32>(frame, 0xA4) = t221;
                                                                                At<f32>(frame, 0xA8) = t222;
                                                                                At<f32>(frame, 0xAC) = t209;
                                                                                Fn_7100F1DCA0(self, (frame + 0xA0));
                                                                            }
                                                                        }
                                                                        u64 v499 = At<u64>(frame, 0x48);
                                                                        u32 v500 = (u32)At<u8>((void*)v499, 0x30);
                                                                        if (v500 == 0) {
                                                                            break;
                                                                        } else {
                                                                            u32 v501 = At<u32>((void*)l23, -0x18);
                                                                            if ((u32)(v501 + 0x1u) == 0) {
                                                                                At<u64>(frame, 0x58) = l23;
                                                                            }
                                                                            u64 v502 = At<u64>(frame, 0x58);
                                                                            u64 r171 = Fn_71005CA3C0(v502, (frame + 0xCB0));
                                                                            u64 v503 = At<u64>((void*)r171, 0x0);
                                                                            u32 v504 = At<u32>((void*)r171, 0x8);
                                                                            At<u64>(frame, 0xCA0) = v503;
                                                                            u64 v505 = At<u64>(frame, 0x60);
                                                                            At<u32>(frame, 0xCA8) = v504;
                                                                            f32 v506 = At<f32>(frame, 0xCA0);
                                                                            f32 v507 = At<f32>(frame, 0xCA4);
                                                                            f32 v508 = At<f32>((void*)v505, 0x8);
                                                                            f32 v509 = At<f32>((void*)v505, 0xC);
                                                                            f32 t223 = v509 + v507;
                                                                            f32 v510 = At<f32>(frame, 0xCA8);
                                                                            f32 t224 = v508 + v506;
                                                                            f32 v511 = At<f32>((void*)v505, 0x10);
                                                                            At<f32>(frame, 0xA0) = t224;
                                                                            At<f32>(frame, 0xA4) = t223;
                                                                            f32 t225 = v511 + v510;
                                                                            At<f32>(frame, 0xA8) = t225;
                                                                            new ((frame + 0xC70)) Result(Fn_LookAt12CDEC((frame + 0xCA0), (frame + 0xA0), G_71013BFA88, 1.9073486328125e-06f));
                                                                            u64 v512 = At<u64>(frame, 0x48);
                                                                            u64 v513 = At<u64>((void*)v512, 0x0);
                                                                            u32 v514 = (u32)At<u8>((void*)v513, 0x117);
                                                                            if (!(v514 == 0)) {
                                                                                u64 v515 = At<u64>(frame, 0x48);
                                                                                u32 v516 = (u32)At<u8>((void*)v515, 0x18);
                                                                                if (v516 == 0) {
                                                                                    u64 r173 = Fn_FindNameIndex67D738(v16, (u8*)v513 + 0xF8);
                                                                                    u64 v517 = At<u64>(frame, 0x48);
                                                                                    u64 t226 = (u64)(r173 >> 32);
                                                                                    At<u32>((void*)v517, 0x14) = (u32)r173;
                                                                                    At<u8>((void*)v517, 0x18) = (u8)(u32)t226;
                                                                                    if ((u64)(r173 & 0xFF00000000ull) != 0) {
                                                                                        u64 v518 = At<u64>(frame, 0x58);
                                                                                        new ((frame + 0xA0)) Result(Fn_71005E8030((u8*)v518 + 0x1C));
                                                                                        u64 v519 = At<u64>(frame, 0x48);
                                                                                        u64 v520 = At<u64>((void*)v519, 0x28);
                                                                                        if (!(v520 != 0)) {
                                                                                            u64 r175 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                                                                            At<u64>((void*)r175, 0x1C) = 0x0;
                                                                                            u64 v521 = At<u64>(G_71013CB16C, 0);
                                                                                            u32 v522 = At<u32>(G_71013CB16C, 0x8);
                                                                                            At<u32>((void*)r175, 0x24) = 0x0;
                                                                                            At<u64>((void*)r175, 0x10) = v521;
                                                                                            At<u32>((void*)r175, 0x18) = v522;
                                                                                            Fn_7100F1DDF0((frame + 0x68), r175);
                                                                                            Fn_SharedHandleB_aSEOS_((u8*)v519 + 0x20, (frame + 0x68));
                                                                                            Fn_ReleaseStrongHandle_7100A43BCC((frame + 0x68));
                                                                                        }
                                                                                        Floats4f r179 = Fn_RotationToQuat((frame + 0xC70));
                                                                                        u64 v523 = At<u64>(frame, 0x48);
                                                                                        u64 v524 = At<u64>((void*)v523, 0x28);
                                                                                        At<f32>((void*)v524, 0x0) = r179.f0;
                                                                                        At<f32>((void*)v524, 0x4) = r179.f1;
                                                                                        At<f32>((void*)v524, 0x8) = r179.f2;
                                                                                        At<f32>((void*)v524, 0xC) = r179.f3;
                                                                                        u64 v525 = At<u64>((void*)v523, 0x28);
                                                                                        u64 v526 = At<u64>(frame, 0xCA0);
                                                                                        At<u64>((void*)v525, 0x1C) = v526;
                                                                                        u32 v527 = At<u32>(frame, 0xCA8);
                                                                                        At<u32>((void*)v525, 0x24) = v527;
                                                                                        u32 v528 = At<u32>((void*)v523, 0x14);
                                                                                        Fn_SendFixedMsg40B9A0(v16, (u64)v528, 0x0, (u8*)v519 + 0x20, (frame + 0xA0));
                                                                                    }
                                                                                } else {
                                                                                    u64 v529 = At<u64>(frame, 0x58);
                                                                                    new ((frame + 0xA0)) Result(Fn_71005E8030((u8*)v529 + 0x1C));
                                                                                    u64 v530 = At<u64>(frame, 0x48);
                                                                                    u64 v531 = At<u64>((void*)v530, 0x28);
                                                                                    if (!(v531 != 0)) {
                                                                                        u64 r182 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                                                                        At<u64>((void*)r182, 0x1C) = 0x0;
                                                                                        u64 v532 = At<u64>(G_71013CB16C, 0);
                                                                                        u32 v533 = At<u32>(G_71013CB16C, 0x8);
                                                                                        At<u32>((void*)r182, 0x24) = 0x0;
                                                                                        At<u64>((void*)r182, 0x10) = v532;
                                                                                        At<u32>((void*)r182, 0x18) = v533;
                                                                                        Fn_7100F1DDF0((frame + 0x68), r182);
                                                                                        Fn_SharedHandleB_aSEOS_((u8*)v530 + 0x20, (frame + 0x68));
                                                                                        Fn_ReleaseStrongHandle_7100A43BCC((frame + 0x68));
                                                                                    }
                                                                                    Floats4f r186 = Fn_RotationToQuat((frame + 0xC70));
                                                                                    u64 v534 = At<u64>(frame, 0x48);
                                                                                    u64 v535 = At<u64>((void*)v534, 0x28);
                                                                                    At<f32>((void*)v535, 0x0) = r186.f0;
                                                                                    At<f32>((void*)v535, 0x4) = r186.f1;
                                                                                    At<f32>((void*)v535, 0x8) = r186.f2;
                                                                                    At<f32>((void*)v535, 0xC) = r186.f3;
                                                                                    u64 v536 = At<u64>((void*)v534, 0x28);
                                                                                    u64 v537 = At<u64>(frame, 0xCA0);
                                                                                    At<u64>((void*)v536, 0x1C) = v537;
                                                                                    u32 v538 = At<u32>(frame, 0xCA8);
                                                                                    At<u32>((void*)v536, 0x24) = v538;
                                                                                    u32 v539 = At<u32>((void*)v534, 0x14);
                                                                                    Fn_SendFixedMsg40B9A0(v16, (u64)v539, 0x0, (u8*)v530 + 0x20, (frame + 0xA0));
                                                                                }
                                                                            }
                                                                            u64 v540 = At<u64>(frame, 0x48);
                                                                            u64 v541 = At<u64>((void*)v540, 0x0);
                                                                            u32 v542 = (u32)At<u8>((void*)v541, 0x116);
                                                                            u64 m189;
                                                                            if (v542 == 0) {
                                                                                m189 = v541;
                                                                            } else {
                                                                                u64 v543 = At<u64>(frame, 0x48);
                                                                                At<u8>(frame, 0xC68) = 0x0;
                                                                                u64 v544 = self->mUnk20;
                                                                                u64 v545 = At<u64>((void*)v543, 0x0);
                                                                                u32 v546 = (u32)At<u8>((void*)v545, 0xA0);
                                                                                if (!(v546 == 0)) {
                                                                                    u64 r188 = Fn_710049BE64(v544);
                                                                                    u64 r189 = Fn_71003871E0((u8*)v545 + 0xA8, r188);
                                                                                    u32 v547 = (u32)At<u8>(frame, 0xC68);
                                                                                    if (!(v547 != 0)) {
                                                                                        At<u8>(frame, 0xC68) = 0x1;
                                                                                    }
                                                                                    At<u64>(frame, 0xC60) = r189;
                                                                                }
                                                                                u32 v548 = At<u32>((void*)v544, 0x18);
                                                                                u64 r190 = Fn_710057828C(v544);
                                                                                u64 r191 = Fn_710049BE64(v544);
                                                                                u64 v549 = At<u64>(frame, 0x48);
                                                                                u64 v550 = At<u64>((void*)v549, 0x0);
                                                                                At<u8>(frame, 0xC58) = 0x0;
                                                                                At<u8>(frame, 0x98) = 0x0;
                                                                                At<u8>(frame, 0x8) = 0x0;
                                                                                At<void*>(frame, 0x10) = (frame + 0xA0);
                                                                                At<void*>(frame, 0x18) = (frame + 0x68);
                                                                                At<u64>(frame, 0x20) = 0x0;
                                                                                At<u64>(frame, 0x28) = 0xFFFFFFFF;
                                                                                At<u64>(frame, 0x0) = 0xFFFFFFFF;
                                                                                Fn_7100268CC8(a1, (u64)v548, (u64)(u32)r190, r191, (frame + 0xC70), G_71013CB16C, (u8*)v550 + 0x28, (frame + 0xC60), (u64)At<u64>(frame, 0x0), (u64)At<u8>(frame, 0x8), (u64)At<void*>(frame, 0x10), (u64)At<void*>(frame, 0x18), (u64)At<u64>(frame, 0x20), (u64)At<u64>(frame, 0x28));
                                                                                u32 v551 = (u32)At<u8>(frame, 0x98);
                                                                                if (v551 != 0) {
                                                                                    Fn_710029F348((frame + 0x68));
                                                                                }
                                                                                Fn_71002FFFD4((frame + 0xA0));
                                                                                u64 v552 = At<u64>(frame, 0x48);
                                                                                u64 v553 = At<u64>((void*)v552, 0x0);
                                                                                m189 = v553;
                                                                            }
                                                                            Fn_7100F1DEB8(self, a1, (u8*)m189 + 0xE4, (frame + 0xC70));
                                                                            u64 v554 = At<u64>(frame, 0x48);
                                                                            At<u8>((void*)v554, 0x30) = 0x0;
                                                                            break;
                                                                        }
                                                                    } else {
                                                                        u64 t227 = (u64)(l22 - 0x90ull);
                                                                        if (l22 != 0x90ull) {
                                                                            u64 nl21 = (u64)((u64)l21 + 0x90);
                                                                            u64 nl22 = t227;
                                                                            u64 nl23 = (u64)((u64)l23 + 0x90);
                                                                            l21 = nl21;
                                                                            l22 = nl22;
                                                                            l23 = nl23;
                                                                            continue;
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            u32 v555 = self->mUnkB8;
                                                            u64 v556 = At<u64>(frame, 0x48);
                                                            u64 v557 = At<u64>(frame, 0x38);
                                                            u64 v558 = At<u64>(frame, 0x40);
                                                            if (v555 != 0xAu) {
                                                                f32 r196 = Fn_FreeThreeBuffers((frame + 0xCB0));
                                                                if ((u64)((u64)v556 + 0x38) != v558) {
                                                                    f32 nl0 = r196;
                                                                    u64 nl1 = v557;
                                                                    u64 nl2 = (u64)((u64)v556 + 0x38);
                                                                    u64 nl3 = v558;
                                                                    l0 = nl0;
                                                                    l1 = nl1;
                                                                    l2 = nl2;
                                                                    l3 = nl3;
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            } else {
                                                                Fn_FreeThreeBuffers((frame + 0xCB0));
                                                                break;
                                                            }
                                                        } else {
                                                            f32 r198 = Fn_FreeThreeBuffers((frame + 0xCB0));
                                                            if ((u64)((u64)l2 + 0x38) != l3) {
                                                                f32 nl0 = r198;
                                                                u64 nl2 = (u64)((u64)l2 + 0x38);
                                                                l0 = nl0;
                                                                l2 = nl2;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    if (v452 != 0) {
                                                        u64 v559 = At<u64>((void*)v452, 0x38);
                                                        Fn_memcpy((frame + 0x18C8), v559, 0x30);
                                                        u32 v560 = At<u32>((void*)l2, 0x8);
                                                        if (!((u32)(v560 + 0x1u) == 0)) {
                                                            u64 r200 = Fn_ResolveParamsDF31EC16(a1, v452);
                                                            if (!(r200 == 0)) {
                                                                u32 v561 = At<u32>((void*)l2, 0x8);
                                                                new ((frame + 0xCB0)) Result(Fn_NodeMatrixA7714(r200, (u64)v561));
                                                                Fn_memcpy((frame + 0x18C8), (u64)(u64)(frame + 0xCB0), 0x30);
                                                            }
                                                        }
                                                    } else {
                                                        new ((frame + 0x18C8)) Result(Fn_NodeMatrixA7714(v16, (u64)v451));
                                                    }
                                                    At<void*>(frame, 0x58) = (frame + 0xCBC);
                                                    At<void*>(frame, 0x60) = (frame + 0xD04);
                                                    u64 v562 = At<u64>((void*)l2, 0x0);
                                                    Floats3f r204 = Fn_Mtx34MulPoint((frame + 0x18F8), (u8*)v562 + 0x18);
                                                    At<f32>(frame, 0x18BC) = r204.f0;
                                                    At<f32>(frame, 0x18C0) = r204.f1;
                                                    At<f32>(frame, 0x18C4) = r204.f2;
                                                    Floats3f r205 = Fn_Mtx34MulPoint((frame + 0x18C8), (frame + 0x18BC));
                                                    f32 v563 = At<f32>(a4, 0x0);
                                                    f32 v564 = At<f32>(a4, 0x4);
                                                    f32 t228 = r205.f1 + v564;
                                                    f32 t229 = v563 + r205.f0;
                                                    f32 v565 = At<f32>(a4, 0x8);
                                                    f32 t230 = r205.f2 + v565;
                                                    At<f32>(frame, 0x54) = t230;
                                                    new ((frame + 0xCB0)) Box521A18(Fn_71005222D0(v2));
                                                    Floats3f r207 = Fn_BoxCenter048F28((frame + 0xCB0));
                                                    f32 t231 = t32 - t228;
                                                    f32 t232 = t229 - r207.f0;
                                                    f32 t233 = (t231 >= 0.0f) ? t32 : t228;
                                                    f32 t234 = t228 - t233;
                                                    At<f32>(frame, 0x18B0) = t232;
                                                    At<f32>(frame, 0x18B4) = t234;
                                                    f32 v566 = At<f32>(frame, 0x54);
                                                    f32 t235 = v566 - r207.f2;
                                                    At<f32>(frame, 0x18B8) = t235;
                                                    f32 r208 = Fn_Vec3Length((frame + 0x18B0));
                                                    u64 v567 = At<u64>((void*)l2, 0x0);
                                                    f32 t236 = 1.0f / r208;
                                                    f32 v568 = At<f32>(frame, 0x18B0);
                                                    f32 v569 = At<f32>(frame, 0x18B4);
                                                    u64 v570 = At<u64>((void*)l1, 0x0);
                                                    At<f32>(frame, 0x189C) = r207.f0;
                                                    At<f32>(frame, 0x18A0) = t233;
                                                    At<f32>(frame, 0x54) = t233;
                                                    At<u32>(frame, 0xCB0) = 0x0;
                                                    At<u8>(frame, 0xCB4) = 0x0;
                                                    f32 v571 = At<f32>((void*)v567, 0x110);
                                                    u64 v572 = self->mUnk20;
                                                    At<u32>(frame, 0xCB8) = 0x0;
                                                    At<u64>(frame, 0xCE0) = 0x0;
                                                    At<f32>(frame, 0x18A4) = r207.f2;
                                                    u64 v573 = At<u64>((void*)v572, 0x38);
                                                    f32 v574 = At<f32>((void*)v573, 0x38);
                                                    u64 v575 = At<u64>(frame, 0x58);
                                                    At<u64>(frame, 0xCE8) = 0x0;
                                                    At<u32>(frame, 0x1620) = 0x0;
                                                    At<u32>(frame, 0xCF8) = 0x0;
                                                    At<u8>(frame, 0xCFC) = 0x0;
                                                    At<u32>(frame, 0xD00) = 0x0;
                                                    At<u64>(frame, 0x1608) = 0x0;
                                                    At<u64>(frame, 0x1610) = 0x0;
                                                    At<u32>(frame, 0x1628) = 0x0;
                                                    At<u64>(frame, 0x1870) = 0x0;
                                                    At<u64>(frame, 0x1878) = 0x0;
                                                    At<void*>(frame, 0x1880) = (frame + 0x162C);
                                                    f32 t237 = v571 * v574;
                                                    f32 v576 = At<f32>(frame, 0x18B8);
                                                    f32 t238 = t236 * v568;
                                                    f32 t239 = t236 * v569;
                                                    f32 t240 = t236 * v576;
                                                    At<u64>(frame, 0xCF0) = v575;
                                                    u64 v577 = At<u64>(frame, 0x60);
                                                    At<u64>(frame, 0x1618) = v577;
                                                    At<u8>(frame, 0x1624) = 0x0;
                                                    At<f32>(frame, 0x18A8) = t237;
                                                    At<f32>(frame, 0x18AC) = r208;
                                                    At<f32>(frame, 0x1890) = t238;
                                                    At<f32>(frame, 0x1894) = t239;
                                                    At<u32>(frame, 0x1888) = 0xFFFFFFFF;
                                                    At<f32>(frame, 0x1898) = t240;
                                                    u64 m212;
                                                    if (v570 == 0) {
                                                        Fn_710017316C(a1);
                                                        u64 v578 = At<u64>((void*)l1, 0x0);
                                                        m212 = v578;
                                                    } else {
                                                        m212 = v570;
                                                    }
                                                    u64 v579 = self->mUnk98;
                                                    u64 r210 = Fn_7100522250(m212, (frame + 0x189C), v579, (frame + 0x1890), (frame + 0x18AC), (frame + 0xCB0));
                                                    if ((u32)r210 != 0) {
                                                        u64 v580 = (u64)(s32)At<u32>(frame, 0xCF8);
                                                        At<u64>(frame, 0x40) = l3;
                                                        At<u64>(frame, 0x48) = l2;
                                                        At<u64>(frame, 0x38) = l1;
                                                        if (!((u32)v580 == 0)) {
                                                            f32 v581 = At<f32>(frame, 0x18A8);
                                                            f32 v582 = At<f32>(frame, 0x18AC);
                                                            u64 t241 = (u64)(v580 + (v580 << 3));
                                                            f32 v583 = At<f32>(frame, 0x1898);
                                                            u64 t242 = (u64)(t241 << 4);
                                                            u64 v584 = At<u64>(frame, 0x1618);
                                                            f32 t243 = v582 + v581;
                                                            f32 v585 = At<f32>(frame, 0x1890);
                                                            f32 v586 = At<f32>(frame, 0x1894);
                                                            f32 t244 = v585 * t243;
                                                            f32 t245 = t243 * v586;
                                                            f32 t246 = t243 * v583;
                                                            f32 t247 = r207.f0 + t244;
                                                            f32 v587 = At<f32>(frame, 0x54);
                                                            f32 t248 = r207.f2 + t246;
                                                            f32 t249 = v587 + t245;
                                                            f32 l24 = t246;
                                                            u64 l25 = v584;
                                                            u64 l26 = t242;
                                                            u64 l27 = (u64)((u64)v584 + 0x48);
                                                            for (;;) {
                                                                u32 v588 = At<u32>((void*)l27, -0x18);
                                                                u64 t250 = (u64)(((u32)(v588 + 0x1u) != 0) ? (u64)((u64)l27 - 0x48) : (u64)((u64)l25 + 0x48));
                                                                u64 t251 = (u64)(t250 + 0x1Cull);
                                                                u64 t252 = (u64)(t250 + 0x8ull);
                                                                At<void*>(frame, 0x58) = (u8*)l27 - 0x48;
                                                                At<u64>(frame, 0x60) = t250;
                                                                u64 r211 = Fn_71005939F0(t251, t252);
                                                                if ((((u32)r211 >> 0) & 1) != 0) {
                                                                    u64 v589 = At<u64>(frame, 0x48);
                                                                    u64 v590 = At<u64>((void*)v589, 0x0);
                                                                    u32 v591 = (u32)At<u8>((void*)v590, 0x114);
                                                                    if (!(v591 == 0)) {
                                                                        u64 v592 = At<u64>(frame, 0x60);
                                                                        u64 r212 = Fn_7100F1D6E0(a1, v592, (frame + 0xCB0), a2);
                                                                        if (!((((u32)r212 >> 0) & 1) == 0)) {
                                                                            f32 v593 = At<f32>(frame, 0x18AC);
                                                                            u64 v594 = At<u64>(frame, 0x60);
                                                                            f32 t253 = r208 - v593;
                                                                            u64 v595 = At<u64>(frame, 0x48);
                                                                            f32 v596 = At<f32>((void*)v594, 0x8);
                                                                            f32 v597 = At<f32>((void*)v594, 0xC);
                                                                            f32 v598 = At<f32>((void*)v594, 0x10);
                                                                            u64 v599 = At<u64>((void*)v595, 0x0);
                                                                            At<f32>(frame, 0xB0) = t249;
                                                                            At<f32>(frame, 0xB4) = t248;
                                                                            f32 t254 = t253 + 1.1920928955078125e-07f;
                                                                            u32 v600 = At<u32>((void*)v594, 0x30);
                                                                            u32 v601 = At<u32>((void*)t251, 0x10);
                                                                            At<u32>(frame, 0xB8) = v600;
                                                                            u32 v602 = (u32)At<u8>((void*)v599, 0x115);
                                                                            u64 v603 = At<u64>((void*)t251, 0x0);
                                                                            u64 v604 = At<u64>((void*)t251, 0x8);
                                                                            At<u32>(frame, 0xCC) = v601;
                                                                            At<u64>(frame, 0xBC) = v603;
                                                                            At<u64>(frame, 0xC4) = v604;
                                                                            At<u8>(frame, 0xD0) = (u8)v602;
                                                                            f32 t255 = t254 / f0;
                                                                            f32 t256 = 0.0f - t255;
                                                                            f32 t257 = (t256 >= 0.0f) ? 0.0f : t255;
                                                                            f32 t258 = v596 * t257;
                                                                            f32 t259 = v597 * t257;
                                                                            f32 t260 = v598 * t257;
                                                                            At<f32>(frame, 0xA0) = t258;
                                                                            At<f32>(frame, 0xA4) = t259;
                                                                            At<f32>(frame, 0xA8) = t260;
                                                                            At<f32>(frame, 0xAC) = t247;
                                                                            Fn_7100F1DCA0(self, (frame + 0xA0));
                                                                        }
                                                                    }
                                                                    u64 v605 = At<u64>(frame, 0x48);
                                                                    u32 v606 = (u32)At<u8>((void*)v605, 0x30);
                                                                    if (v606 == 0) {
                                                                        break;
                                                                    } else {
                                                                        u32 v607 = At<u32>((void*)l27, -0x18);
                                                                        if ((u32)(v607 + 0x1u) == 0) {
                                                                            At<u64>(frame, 0x58) = l27;
                                                                        }
                                                                        u64 v608 = At<u64>(frame, 0x58);
                                                                        u64 r214 = Fn_71005CA3C0(v608, (frame + 0xCB0));
                                                                        u64 v609 = At<u64>((void*)r214, 0x0);
                                                                        u32 v610 = At<u32>((void*)r214, 0x8);
                                                                        At<u64>(frame, 0xCA0) = v609;
                                                                        u64 v611 = At<u64>(frame, 0x60);
                                                                        At<u32>(frame, 0xCA8) = v610;
                                                                        f32 v612 = At<f32>(frame, 0xCA0);
                                                                        f32 v613 = At<f32>(frame, 0xCA4);
                                                                        f32 v614 = At<f32>((void*)v611, 0x8);
                                                                        f32 v615 = At<f32>((void*)v611, 0xC);
                                                                        f32 t261 = v615 + v613;
                                                                        f32 v616 = At<f32>(frame, 0xCA8);
                                                                        f32 t262 = v614 + v612;
                                                                        f32 v617 = At<f32>((void*)v611, 0x10);
                                                                        At<f32>(frame, 0xA0) = t262;
                                                                        At<f32>(frame, 0xA4) = t261;
                                                                        f32 t263 = v617 + v616;
                                                                        At<f32>(frame, 0xA8) = t263;
                                                                        new ((frame + 0xC70)) Result(Fn_LookAt12CDEC((frame + 0xCA0), (frame + 0xA0), G_71013BFA88, 1.9073486328125e-06f));
                                                                        u64 v618 = At<u64>(frame, 0x48);
                                                                        u64 v619 = At<u64>((void*)v618, 0x0);
                                                                        u32 v620 = (u32)At<u8>((void*)v619, 0x117);
                                                                        if (!(v620 == 0)) {
                                                                            u64 v621 = At<u64>(frame, 0x48);
                                                                            u32 v622 = (u32)At<u8>((void*)v621, 0x18);
                                                                            if (v622 == 0) {
                                                                                u64 r216 = Fn_FindNameIndex67D738(v16, (u8*)v619 + 0xF8);
                                                                                u64 v623 = At<u64>(frame, 0x48);
                                                                                u64 t264 = (u64)(r216 >> 32);
                                                                                At<u32>((void*)v623, 0x14) = (u32)r216;
                                                                                At<u8>((void*)v623, 0x18) = (u8)(u32)t264;
                                                                                if ((u64)(r216 & 0xFF00000000ull) != 0) {
                                                                                    u64 v624 = At<u64>(frame, 0x58);
                                                                                    new ((frame + 0xA0)) Result(Fn_71005E8030((u8*)v624 + 0x1C));
                                                                                    u64 v625 = At<u64>(frame, 0x48);
                                                                                    u64 v626 = At<u64>((void*)v625, 0x28);
                                                                                    if (!(v626 != 0)) {
                                                                                        u64 r218 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                                                                        At<u64>((void*)r218, 0x1C) = 0x0;
                                                                                        u64 v627 = At<u64>(G_71013CB16C, 0);
                                                                                        u32 v628 = At<u32>(G_71013CB16C, 0x8);
                                                                                        At<u32>((void*)r218, 0x24) = 0x0;
                                                                                        At<u64>((void*)r218, 0x10) = v627;
                                                                                        At<u32>((void*)r218, 0x18) = v628;
                                                                                        Fn_7100F1DDF0((frame + 0x68), r218);
                                                                                        Fn_SharedHandleB_aSEOS_((u8*)v625 + 0x20, (frame + 0x68));
                                                                                        Fn_ReleaseStrongHandle_7100A43BCC((frame + 0x68));
                                                                                    }
                                                                                    Floats4f r222 = Fn_RotationToQuat((frame + 0xC70));
                                                                                    u64 v629 = At<u64>(frame, 0x48);
                                                                                    u64 v630 = At<u64>((void*)v629, 0x28);
                                                                                    At<f32>((void*)v630, 0x0) = r222.f0;
                                                                                    At<f32>((void*)v630, 0x4) = r222.f1;
                                                                                    At<f32>((void*)v630, 0x8) = r222.f2;
                                                                                    At<f32>((void*)v630, 0xC) = r222.f3;
                                                                                    u64 v631 = At<u64>((void*)v629, 0x28);
                                                                                    u64 v632 = At<u64>(frame, 0xCA0);
                                                                                    At<u64>((void*)v631, 0x1C) = v632;
                                                                                    u32 v633 = At<u32>(frame, 0xCA8);
                                                                                    At<u32>((void*)v631, 0x24) = v633;
                                                                                    u32 v634 = At<u32>((void*)v629, 0x14);
                                                                                    Fn_SendFixedMsg40B9A0(v16, (u64)v634, 0x0, (u8*)v625 + 0x20, (frame + 0xA0));
                                                                                }
                                                                            } else {
                                                                                u64 v635 = At<u64>(frame, 0x58);
                                                                                new ((frame + 0xA0)) Result(Fn_71005E8030((u8*)v635 + 0x1C));
                                                                                u64 v636 = At<u64>(frame, 0x48);
                                                                                u64 v637 = At<u64>((void*)v636, 0x28);
                                                                                if (!(v637 != 0)) {
                                                                                    u64 r225 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                                                                                    At<u64>((void*)r225, 0x1C) = 0x0;
                                                                                    u64 v638 = At<u64>(G_71013CB16C, 0);
                                                                                    u32 v639 = At<u32>(G_71013CB16C, 0x8);
                                                                                    At<u32>((void*)r225, 0x24) = 0x0;
                                                                                    At<u64>((void*)r225, 0x10) = v638;
                                                                                    At<u32>((void*)r225, 0x18) = v639;
                                                                                    Fn_7100F1DDF0((frame + 0x68), r225);
                                                                                    Fn_SharedHandleB_aSEOS_((u8*)v636 + 0x20, (frame + 0x68));
                                                                                    Fn_ReleaseStrongHandle_7100A43BCC((frame + 0x68));
                                                                                }
                                                                                Floats4f r229 = Fn_RotationToQuat((frame + 0xC70));
                                                                                u64 v640 = At<u64>(frame, 0x48);
                                                                                u64 v641 = At<u64>((void*)v640, 0x28);
                                                                                At<f32>((void*)v641, 0x0) = r229.f0;
                                                                                At<f32>((void*)v641, 0x4) = r229.f1;
                                                                                At<f32>((void*)v641, 0x8) = r229.f2;
                                                                                At<f32>((void*)v641, 0xC) = r229.f3;
                                                                                u64 v642 = At<u64>((void*)v640, 0x28);
                                                                                u64 v643 = At<u64>(frame, 0xCA0);
                                                                                At<u64>((void*)v642, 0x1C) = v643;
                                                                                u32 v644 = At<u32>(frame, 0xCA8);
                                                                                At<u32>((void*)v642, 0x24) = v644;
                                                                                u32 v645 = At<u32>((void*)v640, 0x14);
                                                                                Fn_SendFixedMsg40B9A0(v16, (u64)v645, 0x0, (u8*)v636 + 0x20, (frame + 0xA0));
                                                                            }
                                                                        }
                                                                        u64 v646 = At<u64>(frame, 0x48);
                                                                        u64 v647 = At<u64>((void*)v646, 0x0);
                                                                        u32 v648 = (u32)At<u8>((void*)v647, 0x116);
                                                                        u64 m233;
                                                                        if (v648 == 0) {
                                                                            m233 = v647;
                                                                        } else {
                                                                            u64 v649 = At<u64>(frame, 0x48);
                                                                            At<u8>(frame, 0xC68) = 0x0;
                                                                            u64 v650 = self->mUnk20;
                                                                            u64 v651 = At<u64>((void*)v649, 0x0);
                                                                            u32 v652 = (u32)At<u8>((void*)v651, 0xA0);
                                                                            if (!(v652 == 0)) {
                                                                                u64 r231 = Fn_710049BE64(v650);
                                                                                u64 r232 = Fn_71003871E0((u8*)v651 + 0xA8, r231);
                                                                                u32 v653 = (u32)At<u8>(frame, 0xC68);
                                                                                if (!(v653 != 0)) {
                                                                                    At<u8>(frame, 0xC68) = 0x1;
                                                                                }
                                                                                At<u64>(frame, 0xC60) = r232;
                                                                            }
                                                                            u32 v654 = At<u32>((void*)v650, 0x18);
                                                                            u64 r233 = Fn_710057828C(v650);
                                                                            u64 r234 = Fn_710049BE64(v650);
                                                                            u64 v655 = At<u64>(frame, 0x48);
                                                                            u64 v656 = At<u64>((void*)v655, 0x0);
                                                                            At<u8>(frame, 0xC58) = 0x0;
                                                                            At<u8>(frame, 0x98) = 0x0;
                                                                            At<u8>(frame, 0x8) = 0x0;
                                                                            At<void*>(frame, 0x10) = (frame + 0xA0);
                                                                            At<void*>(frame, 0x18) = (frame + 0x68);
                                                                            At<u64>(frame, 0x20) = 0x0;
                                                                            At<u64>(frame, 0x28) = 0xFFFFFFFF;
                                                                            At<u64>(frame, 0x0) = 0xFFFFFFFF;
                                                                            Fn_7100268CC8(a1, (u64)v654, (u64)(u32)r233, r234, (frame + 0xC70), G_71013CB16C, (u8*)v656 + 0x28, (frame + 0xC60), (u64)At<u64>(frame, 0x0), (u64)At<u8>(frame, 0x8), (u64)At<void*>(frame, 0x10), (u64)At<void*>(frame, 0x18), (u64)At<u64>(frame, 0x20), (u64)At<u64>(frame, 0x28));
                                                                            u32 v657 = (u32)At<u8>(frame, 0x98);
                                                                            if (v657 != 0) {
                                                                                Fn_710029F348((frame + 0x68));
                                                                            }
                                                                            Fn_71002FFFD4((frame + 0xA0));
                                                                            u64 v658 = At<u64>(frame, 0x48);
                                                                            u64 v659 = At<u64>((void*)v658, 0x0);
                                                                            m233 = v659;
                                                                        }
                                                                        Fn_7100F1DEB8(self, a1, (u8*)m233 + 0xE4, (frame + 0xC70));
                                                                        u64 v660 = At<u64>(frame, 0x48);
                                                                        At<u8>((void*)v660, 0x30) = 0x0;
                                                                        break;
                                                                    }
                                                                } else {
                                                                    u64 t265 = (u64)(l26 - 0x90ull);
                                                                    if (l26 != 0x90ull) {
                                                                        u64 nl25 = (u64)((u64)l25 + 0x90);
                                                                        u64 nl26 = t265;
                                                                        u64 nl27 = (u64)((u64)l27 + 0x90);
                                                                        l25 = nl25;
                                                                        l26 = nl26;
                                                                        l27 = nl27;
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        u32 v661 = self->mUnkB8;
                                                        u64 v662 = At<u64>(frame, 0x48);
                                                        u64 v663 = At<u64>(frame, 0x38);
                                                        u64 v664 = At<u64>(frame, 0x40);
                                                        if (v661 != 0xAu) {
                                                            f32 r239 = Fn_FreeThreeBuffers((frame + 0xCB0));
                                                            if ((u64)((u64)v662 + 0x38) != v664) {
                                                                f32 nl0 = r239;
                                                                u64 nl1 = v663;
                                                                u64 nl2 = (u64)((u64)v662 + 0x38);
                                                                u64 nl3 = v664;
                                                                l0 = nl0;
                                                                l1 = nl1;
                                                                l2 = nl2;
                                                                l3 = nl3;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        } else {
                                                            Fn_FreeThreeBuffers((frame + 0xCB0));
                                                            break;
                                                        }
                                                    } else {
                                                        f32 r241 = Fn_FreeThreeBuffers((frame + 0xCB0));
                                                        if ((u64)((u64)l2 + 0x38) != l3) {
                                                            f32 nl0 = r241;
                                                            u64 nl2 = (u64)((u64)l2 + 0x38);
                                                            l0 = nl0;
                                                            l2 = nl2;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if ((u64)((u64)l2 + 0x38) != l3) {
                                    l2 = (u64)((u64)l2 + 0x38);
                                    continue;
                                } else {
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
