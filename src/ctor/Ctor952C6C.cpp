// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CFC70[] __asm__("g_71013CFC70");
extern const u64 G_71013CFC78 __asm__("g_71013CFC78");
extern u8 G_71017BF428[] __asm__("g_71017BF428");
extern u8 G_71017BF490[] __asm__("g_71017BF490");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_71018745F0[] __asm__("g_71018745F0");
void Fn_7100019F00(void*, u64, f32, f32, f32, f32) __asm__("Fn_7100019F00");
Floats4f Fn_71000FBF14(u64, f32, f32, f32, f32) __asm__("Fn_71000FBF14");
Floats4f Fn_7100248D1C(u64, u64, u64, u64, f32, f32, f32, f32) __asm__("_ZN10SmallArrayIjLi32EE6InsertEPKjS2_S2_");
Floats4f Fn_71002490A4(void*, u64, u64, u64, f32, f32, f32, f32) __asm__("_ZN10SmallArrayIbLi32EE6InsertEPKbS2_S2_");
void Fn_7100817DD8(void*, u64, f32) __asm__("Fn_7100817DD8");
u64 Fn_7100AC263C(void*, void*, void*, f32, f32, f32, f32) __asm__("Fn_7100AC263C");
Floats4f Fn_7100C25480(void*, void*, f32, f32, f32, f32) __asm__("Fn_7100C25480");
u64 Fn_AllocGameMemory(u64, u64, u64, u64, f32, f32, f32, f32) __asm__("_Z15AllocGameMemoryijiPi");
Floats4f Fn_AssetRef_C1ERKS_(void*, void*, f32, f32, f32, f32) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*, f32, f32, f32, f32) __asm__("_ZN8AssetRef3GetEv");
Floats4f Fn_AssetRef_Lock(void*, f32, f32, f32, f32) __asm__("_ZN8AssetRef4LockEv");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_KeyFlagSet1CD6D4_Overlaps(u64, void*) __asm__("_ZNK16KeyFlagSet1CD6D48OverlapsEPKS_");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj952C6C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x3C];
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x8];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x10];
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x8];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x8];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x8];
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x8];
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x10];
    u32 mUnk110;  // 0x110
    u8 mPad114[0x4];
    u64 mUnk118;  // 0x118
    u8 mPad120[0x8];
    u64 mUnk128;  // 0x128
    u8 mPad130[0x10];
    u32 mUnk140;  // 0x140
    u8 mPad144[0x4];
    u64 mUnk148;  // 0x148
};

u32 Fn_7100952C6C(Obj952C6C* self, u8* a1, u64 a2, u64 a3, u8* a4, f32 f0) __asm__("Fn_7100952C6C");

// 0x7100952C6C
u32 Fn_7100952C6C(Obj952C6C* self, u8* a1, u64 a2, u64 a3, u8* a4, f32 f0) {
    alignas(8) u8 loc8[0x18];
    alignas(16) u8 loc20[0x180];
    u64 v0 = self->mUnkB8;
    u64 t0 = (u64)((u64)(u32)a2 & 0xFFFFull);
    u64 t1 = (u64)((u8*)v0) + t0;
    u32 v1 = (u32)At<u8>((void*)t1, 0x0);
    u32 m173;
    if (v1 == 0) {
        goto tail0;
    }
    {
        u64 v2 = self->mUnkC8;
        u64 t2 = (u64)((u8*)v2) + (t0 << 2);
        u32 v3 = At<u32>((void*)t2, 0x0);
        if (!((u32)(v3 + 0x1u) == 0)) {
            goto tail0;
        }
        u32 v4 = self->mUnk110;
        if (v4 == 0) {
            goto tail0;
        }
        u32 m160;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u64 v5 = self->mUnk118;
            u64 t3 = (u64)(v5 + l3);
            u64 r0 = Fn_KeyFlagSet1CD6D4_Overlaps(t3, a4);
            if ((((u32)r0 >> 0) & 1) != 0) {
                u64 v6 = self->mUnk30;
                u64 v7 = At<u64>((void*)v6, 0x20);
                At<u64>(loc8, 0x10) = v7;
                if (v7 == 0) {
                    goto tail0;
                } else {
                    u64 v8 = self->mUnk128;
                    u64 t4 = (u64)((u8*)v8) + (l2 << 2);
                    u64 v9 = (u64)(s32)At<u32>((void*)t4, 0x0);
                    At<u8>(loc20, 0x170) = 0x0;
                    At<void*>(loc8, 0x0) = (u8*)a1 + 0x6F0260;
                    At<u64>(loc8, 0x8) = v9;
                    u32 v10 = self->mUnk88;
                    if (!(v10 == 0)) {
                        f32 l4 = l0;
                        u64 l5 = 0x0;
                        u64 l6 = 0x0;
                        u64 l7 = 0x0;
                        for (;;) {
                            u64 v11 = self->mUnk90;
                            u64 t5 = (u64)(v11 + l6);
                            u64 r1 = Fn_KeyFlagSet1CD6D4_Overlaps(t5, a4);
                            if ((((u32)r1 >> 0) & 1) != 0) {
                                u64 v12 = self->mUnkA0;
                                u64 t6 = (u64)(v12 + l5);
                                Fn_7100817DD8((loc20 + 0x158), t6, l4);
                                break;
                            } else {
                                u32 v13 = self->mUnk88;
                                if ((u64)((u64)l7 + 0x1) < (u64)v13) {
                                    u64 nl5 = (u64)((u64)l5 + 0x20);
                                    u64 nl6 = (u64)((u64)l6 + 0x108);
                                    u64 nl7 = (u64)((u64)l7 + 0x1);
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
                    u32 v14 = self->mUnk38;
                    u64 t7 = (u64)((u64)v14 & 0x1FFFFull);
                    u64 t8 = (u64)((u64)(u64)a1 + (t7 << 4));
                    u64 t9 = (u64)((u8*)t8) + 0x570160ull;
                    u64 v15 = At<u64>((void*)t9, 0x0);
                    u64 v16 = At<u64>(loc8, 0x8);
                    u64 v17 = At<u64>(loc8, 0x10);
                    u64 t10 = (u64)(v17 + (u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)0x130u);
                    u64 v18 = At<u64>((void*)v15, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x10);
                    ((void (*)(u64))v19)(v15);
                    u64 v20 = At<u64>((void*)v15, 0x1B8);
                    u32 v21 = At<u32>((void*)v15, 0x190);
                    u64 t11 = (u64)(v20 + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x30u);
                    u64 t12 = (u64)(((s32)v21 > (s32)(u32)(u16)(u32)a2) ? t11 : (u64)(u64)G_71013C0168);
                    Floats4f r4 = Fn_memcpy((loc20 + 0x128), t12, 0x30);
                    u64 xj4_0 = JUNK_X(0);
                    u64 xj4_1 = JUNK_X(1);
                    u32 v22 = (u32)At<u8>(loc20, 0x170);
                    f32 m42;
                    f32 m43;
                    u64 m44;
                    u64 m45;
                    if (v22 == 0) {
                        m42 = r4.f2;
                        m43 = r4.f3;
                        m44 = xj4_0;
                        m45 = xj4_1;
                    } else {
                        u64 v23 = self->mUnkE8;
                        u64 r5 = Fn_AllocGameMemory(0x150, 0x1, 0xF, 0x0, r4.f0, r4.f1, r4.f2, r4.f3);
                        Floats4f r6 = Fn_AssetRef_C1ERKS_((loc20 + 0x10), (loc20 + 0x158), 0.0f, 0.0f, 0.0f, 0.0f);
                        u64 r7 = Fn_AssetRef_Get((loc20 + 0x10), r6.f0, r6.f1, r6.f2, r6.f3);
                        u64 v24 = At<u64>((void*)r7, 0x8);
                        At<u64>(loc20, 0x20) = v24;
                        At<void*>((void*)r5, 0x0) = G_71017BF428;
                        At<u64>((void*)r5, 0x8) = 0x0;
                        At<void*>((void*)r5, 0x10) = G_7101825338;
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u32 v25 = (u32)At<u16>((void*)r5, 0x54);
                        At<u32>((void*)r5, 0x40) = 0x1;
                        At<u32>((void*)r5, 0x50) = 0x1010100;
                        At<u64>((void*)r5, 0x30) = 0x0;
                        At<u64>((void*)r5, 0x38) = 0x0;
                        u32 t17 = (u32)(v25 & 0xFC00u);
                        At<u64>((void*)r5, 0x18) = 0x0;
                        u32 t18 = (u32)(t17 | 0xB0u);
                        At<u64>((void*)r5, 0x20) = 0x0;
                        At<u64>((void*)r5, 0x28) = 0x0;
                        At<u16>((void*)r5, 0x54) = (u16)t18;
                        At<u64>((void*)r5, 0x48) = 0x0;
                        At<u64>((void*)r5, 0x58) = 0x200000001;
                        Floats4f r8 = Fn_memcpy((u8*)r5 + 0x60, (u64)(u64)G_71018745F0, 0x28);
                        At<u64>((void*)r5, 0x94) = 0xFFFF000000000000;
                        u64 v26 = At<u64>(G_71013BFAC4, 0);
                        u32 v27 = At<u32>(G_71013BFAC4, 0x8);
                        At<u8>((void*)r5, 0xB8) = 0x0;
                        At<u8>((void*)r5, 0xC8) = 0x0;
                        At<u8>((void*)r5, 0xD8) = 0x0;
                        At<u16>((void*)r5, 0x9C) = 0xFFFF;
                        At<u8>((void*)r5, 0xE8) = 0x0;
                        At<u64>((void*)r5, 0xA0) = v26;
                        At<u32>((void*)r5, 0xA8) = v27;
                        At<u32>((void*)r5, 0xF8) = 0x3F800000;
                        u64 v28 = At<u64>(G_71013CFC70, 0);
                        u64 v29 = G_71013CFC78;
                        At<u64>((void*)r5, 0xF0) = 0x0;
                        At<u64>((void*)r5, 0xFC) = 0x0;
                        At<u8>((void*)r5, 0x104) = 0x0;
                        At<u64>((void*)r5, 0x108) = v28;
                        At<u64>((void*)r5, 0x110) = v29;
                        Floats4f r9 = Fn_AssetRef_C1ERKS_((u8*)r5 + 0x118, (loc20 + 0x10), r8.f0, r8.f1, r8.f2, r8.f3);
                        u64 v30 = At<u64>(loc20, 0x20);
                        At<u64>((void*)r5, 0x128) = v30;
                        Floats4f r10 = Fn_AssetRef_Lock((u8*)r5 + 0x118, r9.f0, r9.f1, r9.f2, r9.f3);
                        At<u64>((void*)r5, 0x138) = 0x0;
                        At<u32>((void*)r5, 0x130) = 0xFFFFFFFF;
                        At<u64>((void*)r5, 0x148) = 0x0;
                        At<u16>((void*)r5, 0x140) = 0xFF00;
                        Fn_7100019F00((loc20 + 0x10), 0x0, r10.f0, r10.f1, r10.f2, r10.f3);
                        At<void*>((void*)r5, 0x0) = G_71017BF490;
                        u64 t19 = (u64)((u8*)v23) + (t0 << 3);
                        u64 v31 = At<u64>((void*)t19, 0x0);
                        if ((u8*)v31 != (u8*)r5) {
                            u64 t20 = (u64)((u8*)v23) + (t0 << 3);
                            At<u64>((void*)t20, 0x0) = r5;
                            if (!(v31 == 0)) {
                                u64 v32 = At<u64>((void*)v31, 0x0);
                                u64 v33 = At<u64>((void*)v32, 0x8);
                                ((void (*)(u64))v33)(v31);
                            }
                        }
                        u64 v34 = At<u64>(loc8, 0x0);
                        u64 v35 = At<u64>((void*)v34, 0x8);
                        u64 v36 = At<u64>((void*)v35, 0x820);
                        At<u64>(loc20, 0x0) = v36;
                        if (!(v36 == 0)) {
                            __atomic_add_fetch((u32*)((u8*)v36 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
                        }
                        u64 t25 = (u64)((u8*)v23) + (t0 << 3);
                        u64 v37 = At<u64>((void*)t25, 0x0);
                        u64 v38 = self->mUnk20;
                        At<u8>(loc20, 0x40) = 0x1;
                        Fn_memcpy((loc20 + 0x10), (u64)(u64)(loc20 + 0x128), 0x30);
                        u64 v39 = At<u64>((void*)v37, 0x0);
                        u64 v40 = At<u64>((void*)v39, 0x28);
                        Floats4f r14 = ((Floats4f (*)(u64, u64, void*, u64, void*, u64, u32, void*))v40)(v37, v38, a1, 0x1, (loc20 + 0x0), 0x1, 0x0, (loc20 + 0x10));
                        u64 xj14_1 = JUNK_X(1);
                        u64 v41 = At<u64>(loc20, 0x0);
                        f32 m36;
                        f32 m37;
                        u64 m38;
                        u64 m39;
                        if (v41 == 0) {
                            m36 = r14.f2;
                            m37 = r14.f3;
                            m38 = v41;
                            m39 = xj14_1;
                        } else {
                            u32 m27;
                            u32 t27 = __atomic_sub_fetch((u32*)((u8*)v41 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
                            m27 = t27;
                            f32 m30;
                            f32 m31;
                            u64 m32;
                            u64 m33;
                            if ((s32)m27 <= (s32)0x0u) {
                                Floats4f r15 = Fn_71000FBF14(v41, r14.f0, r14.f1, r14.f2, r14.f3);
                                u64 xj15_0 = JUNK_X(0);
                                u64 xj15_1 = JUNK_X(1);
                                m30 = r15.f2;
                                m31 = r15.f3;
                                m32 = xj15_0;
                                m33 = xj15_1;
                            } else {
                                m30 = r14.f2;
                                m31 = r14.f3;
                                m32 = v41;
                                m33 = xj14_1;
                            }
                            m36 = m30;
                            m37 = m31;
                            m38 = m32;
                            m39 = m33;
                        }
                        m42 = m36;
                        m43 = m37;
                        m44 = m38;
                        m45 = m39;
                    }
                    u64 v42 = At<u64>(loc8, 0x0);
                    u64 v43 = At<u64>((void*)v42, 0x0);
                    u64 v44 = At<u64>((void*)v43, 0x0);
                    u64 v45 = At<u64>((void*)v43, 0x8);
                    __atomic_add_fetch((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v46 = At<u64>(loc8, 0x8);
                    u64 v47 = At<u64>(loc8, 0x10);
                    At<u64>(loc8, 0x0) = v45;
                    u64 t34 = (u64)(v47 + (u64)(s64)(s32)(u32)v46 * (u64)(s64)(s32)0x130u);
                    f32 v48 = At<f32>((void*)t34, 0x108);
                    f32 v49 = At<f32>((void*)t34, 0x10C);
                    f32 m51;
                    f32 m52;
                    f32 m53;
                    f32 m54;
                    if (v44 == 0) {
                        f32 t35 = v48 + v49;
                        f32 t36 = t35 * 0.5f;
                        m51 = t36;
                        m52 = 0.5f;
                        m53 = m42;
                        m54 = m43;
                    } else {
                        u32 v50 = At<u32>((void*)v44, 0x0);
                        f32 t37 = v49 - v48;
                        u32 t38 = (u32)(0x3039u + v50 * 0x41C64E6Du);
                        At<u32>((void*)v44, 0x0) = t38;
                        u32 t39 = (u32)(t38 & 0xFFFFFFFu);
                        f32 t40 = (f32)(u32)t39;
                        f32 t41 = t40 * 3.725290298461914e-09f;
                        f32 t42 = __builtin_elementwise_fma(t41, t37, v48);
                        m51 = t42;
                        m52 = t37;
                        m53 = t41;
                        m54 = 3.725290298461914e-09f;
                    }
                    u64 v51 = self->mUnkD8;
                    u64 t43 = (u64)((u8*)v51) + (t0 << 2);
                    At<f32>((void*)t43, 0x0) = m51;
                    u64 v52 = self->mUnkF8;
                    u64 t44 = (u64)(v52 + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x108u);
                    f32 m60;
                    f32 m61;
                    f32 m62;
                    u64 m63;
                    u64 m64;
                    if ((u8*)t44 == (u8*)t10) {
                        m60 = m52;
                        m61 = m53;
                        m62 = m54;
                        m63 = m44;
                        m64 = m45;
                    } else {
                        At<u32>((void*)t44, 0x0) = 0x0;
                        u64 v53 = At<u64>((void*)t44, 0xA0);
                        At<u32>((void*)t44, 0x8) = 0x0;
                        At<u32>((void*)t44, 0x90) = 0x0;
                        u64 v54 = At<u64>((void*)t10, 0xA0);
                        u64 v55 = (u64)(s32)At<u32>((void*)t10, 0x0);
                        u64 t45 = (u64)(v54 + (v55 << 2));
                        Floats4f r16 = Fn_7100248D1C(t44, v53, v54, t45, m51, m52, m53, m54);
                        At<u32>((void*)t44, 0xA8) = 0x0;
                        At<u32>((void*)t44, 0xB0) = 0x0;
                        u64 v56 = At<u64>((void*)t44, 0xE8);
                        At<u32>((void*)t44, 0xD8) = 0x0;
                        u64 v57 = At<u64>((void*)t10, 0xE8);
                        u64 v58 = (u64)(s32)At<u32>((void*)t10, 0xA8);
                        u64 t46 = (u64)(v57 + v58);
                        Floats4f r17 = Fn_71002490A4((u8*)t44 + 0xA8, v56, v57, t46, r16.f0, r16.f1, r16.f2, r16.f3);
                        u64 xj17_0 = JUNK_X(0);
                        u64 xj17_1 = JUNK_X(1);
                        m60 = r17.f1;
                        m61 = r17.f2;
                        m62 = r17.f3;
                        m63 = xj17_0;
                        m64 = xj17_1;
                    }
                    u64 v59 = At<u64>((void*)t10, 0xF8);
                    u64 v60 = At<u64>((void*)t10, 0x100);
                    u64 t47 = (u64)(v52 + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x108u);
                    At<u64>((void*)t47, 0xF8) = v59;
                    At<u64>((void*)t47, 0x100) = v60;
                    u64 v61 = At<u64>(loc8, 0x8);
                    u64 v62 = At<u64>(loc8, 0x10);
                    u64 v63 = self->mUnkC8;
                    u64 t48 = (u64)((u8*)v63) + (t0 << 2);
                    At<u32>((void*)t48, 0x0) = (u32)a3;
                    u64 t49 = (u64)(v62 + (u64)(s64)(s32)(u32)v61 * (u64)(s64)(s32)0x130u);
                    f32 v64 = At<f32>((void*)t49, 0x120);
                    u64 m87;
                    void* m89;
                    u64 m88;
                    if (!(v64 > 0.0f)) {
                        m87 = m63;
                        m89 = a4;
                        m88 = m64;
                    } else {
                        u64 v65 = self->mUnk148;
                        u64 v66 = (u64)(s32)self->mUnk140;
                        u64 t50 = (u64)(v65 + (v66 << 2));
                        u64 m72;
                        if ((s32)(u32)v66 < (s32)0x1u) {
                            m72 = v65;
                        } else {
                            u64 t51 = (u64)(v66 & 0x3FFFFFFFFFFFFFFFull);
                            u64 m71;
                            u64 l8 = t51;
                            u64 l9 = v65;
                            for (;;) {
                                u64 t52 = (u64)(l8 >> 1);
                                u64 t53 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
                                u64 t55 = (u64)(l9 + (t52 << 2));
                                u32 v67 = At<u32>((void*)t55, 0x0);
                                u64 t56 = (u64)(t52);
                                if ((v67 < (u32)a3))  // cold
                                    t56 = (u64)((u64)((u64)(l8 + t53)));  // cold
                                u64 t57 = (u64)((v67 < (u32)a3) ? (u64)((u64)t55 + 0x4) : l9);
                                if ((s64)t56 > (s64)0x0ull) {
                                    u64 nl8 = t56;
                                    u64 nl9 = t57;
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    m71 = t57;
                                    break;
                                }
                            }
                            m72 = m71;
                        }
                        u64 m82;
                        void* m84;
                        u64 m83;
                        if ((u8*)m72 == (u8*)t50) {
                            goto tail1;
                        }
                        {
                            u32 v68 = At<u32>((void*)m72, 0x0);
                            if (!(v68 <= (u32)a3)) {
                                goto tail1;
                            }
                            m82 = m63;
                            m84 = a4;
                            m83 = m64;
                            goto tail2;
                        }
                        tail1:;
                        {
                            Floats4f r18 = Fn_7100C25480((u8*)self + 0x140, (u8*)v66 + 0x1, v64, m60, m61, m62);
                            u64 v69 = At<u64>(a4, 0xA0);
                            At<u32>(loc20, 0x10) = (u32)a3;
                            u64 v70 = (u64)(s32)At<u32>(a4, 0x0);
                            At<u32>(loc20, 0x18) = 0x0;
                            At<u8>(loc20, 0x1C) = 0x0;
                            u64 t58 = (u64)(v69 + (v70 << 2));
                            At<u32>(loc20, 0x20) = 0x0;
                            At<u64>(loc20, 0xA8) = 0x0;
                            At<u64>(loc20, 0xB0) = 0x0;
                            At<void*>(loc20, 0xB8) = (loc20 + 0x24);
                            Floats4f r19 = Fn_7100248D1C((u64)(u64)(loc20 + 0x18), (u64)(u64)(loc20 + 0x24), v69, t58, r18.f0, r18.f1, r18.f2, r18.f3);
                            u64 v71 = At<u64>(a4, 0xE8);
                            u64 v72 = (u64)(s32)At<u32>(a4, 0xA8);
                            At<u32>(loc20, 0xC0) = 0x0;
                            At<u8>(loc20, 0xC4) = 0x0;
                            At<u32>(loc20, 0xC8) = 0x0;
                            u64 t59 = (u64)(v71 + v72);
                            At<void*>(loc20, 0x100) = (loc20 + 0xCC);
                            At<u64>(loc20, 0xF0) = 0x0;
                            At<u64>(loc20, 0xF8) = 0x0;
                            Floats4f r20 = Fn_71002490A4((loc20 + 0xC0), (u64)(u64)(loc20 + 0xCC), v71, t59, r19.f0, r19.f1, r19.f2, r19.f3);
                            u64 v73 = At<u64>(a4, 0xF8);
                            u64 v74 = At<u64>(a4, 0x100);
                            At<u32>(loc20, 0x120) = 0x0;
                            At<u32>(loc20, 0x0) = (u32)a3;
                            At<u64>(loc20, 0x110) = v73;
                            At<u64>(loc20, 0x118) = v74;
                            u64 r21 = Fn_7100AC263C((u8*)self + 0x140, (loc20 + 0x0), (loc20 + 0x10), r20.f0, r20.f1, r20.f2, r20.f3);
                            u64 v75 = At<u64>(loc20, 0xF8);
                            u64 m76;
                            if (v75 != 0) {
                                u64 v76 = At<u64>(G_710182C348, 0x10);
                                u64 v77 = At<u64>(G_710182C348, 0);
                                u64 t60 = (u64)(v75 - v77);
                                u64 t61 = (u64)(t60 >> 17);
                                u64 t62 = (u64)(t61 & 0x7FFFFFFFFFF8ull);
                                u64 t63 = (u64)((u8*)v76) + t62;
                                u64 v78 = At<u64>((void*)t63, 0x0);
                                u64 v79 = At<u64>(G_710182C368, 0);
                                u64 t64 = (u64)((v78 == 0x0ull) ? v79 : v78);
                                u64 m74;
                                if (t64 == 0) {
                                    m74 = t64;
                                } else {
                                    u64 v80 = At<u64>((void*)t64, 0x0);
                                    u64 v81 = At<u64>((void*)v80, 0x30);
                                    u64 r22 = ((u64 (*)(u64, u64))v81)(t64, v75);
                                    m74 = r22;
                                }
                                m76 = m74;
                            } else {
                                m76 = r21;
                            }
                            u64 v82 = At<u64>(loc20, 0xB0);
                            u64 m80;
                            u64 m81;
                            if (v82 != 0) {
                                u64 v83 = At<u64>(G_710182C348, 0x10);
                                u64 v84 = At<u64>(G_710182C348, 0);
                                u64 t65 = (u64)(v82 - v84);
                                u64 t66 = (u64)(t65 >> 17);
                                u64 t67 = (u64)(t66 & 0x7FFFFFFFFFF8ull);
                                u64 t68 = (u64)((u8*)v83) + t67;
                                u64 v85 = At<u64>((void*)t68, 0x0);
                                u64 v86 = At<u64>(G_710182C368, 0);
                                u64 t69 = (u64)((v85 == 0x0ull) ? v86 : v85);
                                u64 m78;
                                u64 m79;
                                if (t69 == 0) {
                                    m78 = t69;
                                    m79 = v82;
                                } else {
                                    u64 v87 = At<u64>((void*)t69, 0x0);
                                    u64 v88 = At<u64>((void*)v87, 0x30);
                                    Pair2 p23 = ((Pair2 (*)(u64, u64))v88)(t69, v82);
                                    u64 r23 = p23.x;
                                    u64 y23 = p23.y;
                                    m78 = r23;
                                    m79 = y23;
                                }
                                m80 = m78;
                                m81 = m79;
                            } else {
                                m80 = m76;
                                m81 = v82;
                            }
                            m82 = m80;
                            m84 = a4;
                            m83 = m81;
                        }
                        tail2:;
                        m87 = m82;
                        m89 = m84;
                        m88 = m83;
                    }
                    u64 v89 = (u64)(s32)self->mUnk40;
                    u64 m101;
                    if ((u32)v89 == 0) {
                        m101 = m88;
                    } else {
                        u64 v90 = self->mUnk80;
                        u64 t70 = (u64)(v90 + (v89 << 5));
                        u64 m99;
                        u64 l10 = m87;
                        u64 l11 = v90;
                        for (;;) {
                            u64 v91 = At<u64>((void*)l11, 0x0);
                            u64 v92 = At<u64>((void*)l11, 0x8);
                            u64 v93 = At<u64>((void*)l11, 0x10);
                            u64 t71 = (u64)(v91 + (u64)((s64)v93 >> 1));
                            u64 m92;
                            if ((((u32)v93 >> 0) & 1) == 0) {
                                m92 = v92;
                            } else {
                                u64 v94 = At<u64>((void*)t71, 0x0);
                                u64 t72 = (u64)((u8*)v94) + v92;
                                u64 v95 = At<u64>((void*)t72, 0x0);
                                m92 = v95;
                            }
                            Pair2 p24 = ((Pair2 (*)(u64, void*, u64, f32, f32, f32, f32))m92)(t71, a1, (u64)(u32)a2, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                            u64 r24 = p24.x;
                            u64 y24 = p24.y;
                            if ((u8*)((u64)l11 + 0x20) != (u8*)t70) {
                                u64 nl10 = r24;
                                u64 nl11 = (u64)((u64)l11 + 0x20);
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                m99 = y24;
                                break;
                            }
                        }
                        m101 = m99;
                    }
                    u64 v96 = self->mUnk10;
                    u64 v97 = (u64)(s32)At<u32>((void*)v96, 0x30);
                    u64 m148;
                    if ((u32)v97 == 0) {
                        m148 = m101;
                    } else {
                        u64 v98 = At<u64>((void*)v96, 0x38);
                        u64 t73 = (u64)(v97 << 6);
                        u64 m141;
                        u64 l12 = 0x0;
                        for (;;) {
                            u64 t74 = (u64)((u8*)v98) + l12;
                            u32 v99 = At<u32>((void*)t74, 0x0);
                            if (v99 == 0x1D72D343u) {
                                u32 v100 = self->mUnk18;
                                At<u32>(loc20, 0x10) = v100;
                                At<u8>(loc20, 0x44) = 0x1;
                                Pair2 p25 = ((Pair2 (*)(void*, u64, u64))Fn_memcpy)((loc20 + 0x14), (u64)(u64)(loc20 + 0x128), 0x30);
                                u64 r25 = p25.x;
                                u64 y25 = p25.y;
                                u64 v101 = (u64)(s32)At<u32>((void*)v96, 0x30);
                                u64 m108;
                                u64 m107;
                                if ((u32)v101 == 0) {
                                    m108 = 0x0;
                                    m107 = v98;
                                } else {
                                    u64 t75 = (u64)(v98 + (v101 << 6));
                                    u64 t76 = (u64)(v101 << 6);
                                    u64 m106;
                                    u64 l13 = t76;
                                    u64 l14 = v98;
                                    for (;;) {
                                        u32 v102 = At<u32>((void*)l14, 0x0);
                                        if (v102 == 0x1D72D343u) {
                                            m106 = l14;
                                            break;
                                        } else {
                                            u64 t77 = (u64)(l13 - 0x40ull);
                                            if (l13 != 0x40ull) {
                                                u64 nl13 = t77;
                                                u64 nl14 = (u64)((u64)l14 + 0x40);
                                                l13 = nl13;
                                                l14 = nl14;
                                                continue;
                                            } else {
                                                m106 = t75;
                                                break;
                                            }
                                        }
                                    }
                                    m108 = v101;
                                    m107 = m106;
                                }
                                u64 t78 = (u64)(v98 + (m108 << 6));
                                if ((u8*)m107 == (u8*)t78) {
                                    m141 = y25;
                                    break;
                                } else {
                                    u64 m136;
                                    u64 l15 = m107;
                                    for (;;) {
                                        u64 v103 = At<u64>((void*)l15, 0x20);
                                        Pair2 p26 = ((Pair2 (*)(u64, void*))Fn_KeyFlagSet1CD6D4_Overlaps)((u64)((u64)v103 + 0x8), m89);
                                        u64 r26 = p26.x;
                                        u64 y26 = p26.y;
                                        u64 m130;
                                        if ((((u32)r26 >> 0) & 1) == 0) {
                                            m130 = y26;
                                        } else {
                                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            At<u64>(loc20, 0x0) = 0x0;
                                            At<void*>(loc20, 0x8) = G_7101825338;
                                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            Pair2 p27 = Fn_FireConnection(self, a1, l15, (loc20 + 0x0), (loc20 + 0x10));
                                            u64 r27 = p27.x;
                                            u64 y27 = p27.y;
                                            u64 v104 = At<u64>(loc20, 0x8);
                                            u32 m114;
                                            u32 t88 = __atomic_sub_fetch((u32*)((u8*)v104 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m114 = t88;
                                            u64 m120;
                                            if ((s32)m114 <= (s32)0x0u) {
                                                u64 v105 = At<u64>(loc20, 0x8);
                                                u64 v106 = At<u64>((void*)v105, 0x0);
                                                u64 v107 = At<u64>((void*)v106, 0x8);
                                                Pair2 p28 = ((Pair2 (*)(u64))v107)(v105);
                                                u64 r28 = p28.x;
                                                u64 y28 = p28.y;
                                                m120 = y28;
                                            } else {
                                                m120 = y27;
                                            }
                                            u32 m122;
                                            u32 t92 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m122 = t92;
                                            u64 m128;
                                            if ((s32)m122 <= (s32)0x0u) {
                                                u64 v108 = At<u64>(G_7101825338, 0);
                                                u64 v109 = At<u64>((void*)v108, 0x8);
                                                Pair2 p29 = ((Pair2 (*)(void*))v109)(G_7101825338);
                                                u64 r29 = p29.x;
                                                u64 y29 = p29.y;
                                                m128 = y29;
                                            } else {
                                                m128 = m120;
                                            }
                                            m130 = m128;
                                        }
                                        u64 v110 = At<u64>((void*)v96, 0x38);
                                        u64 v111 = (u64)(s32)At<u32>((void*)v96, 0x30);
                                        u64 t95 = (u64)(v110 + (v111 << 6));
                                        u64 m133;
                                        if ((u8*)((u64)l15 + 0x40) == (u8*)t95) {
                                            m133 = (u64)((u64)l15 + 0x40);
                                        } else {
                                            u64 m131;
                                            u64 l16 = (u64)((u64)l15 + 0x40);
                                            for (;;) {
                                                u32 v112 = At<u32>((void*)l16, 0x0);
                                                if (v112 == 0x1D72D343u) {
                                                    m131 = l16;
                                                    break;
                                                } else {
                                                    if ((u8*)((u64)l16 + 0x40) != (u8*)t95) {
                                                        l16 = (u64)((u64)l16 + 0x40);
                                                        continue;
                                                    } else {
                                                        m131 = t95;
                                                        break;
                                                    }
                                                }
                                            }
                                            m133 = m131;
                                        }
                                        if ((u8*)m133 != (u8*)t78) {
                                            l15 = m133;
                                            continue;
                                        } else {
                                            m136 = m130;
                                            break;
                                        }
                                    }
                                    m141 = m136;
                                    break;
                                }
                            } else {
                                if (t73 != (u64)((u64)l12 + 0x40)) {
                                    l12 = (u64)((u64)l12 + 0x40);
                                    continue;
                                } else {
                                    m141 = m101;
                                    break;
                                }
                            }
                        }
                        m148 = m141;
                    }
                    u32 m154;
                    u32 t97 = __atomic_sub_fetch((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m154 = t97;
                    u64 m157;
                    if ((s32)m154 <= (s32)0x0u) {
                        u64 v113 = At<u64>(loc8, 0x0);
                        u64 v114 = At<u64>((void*)v113, 0x0);
                        u64 v115 = At<u64>((void*)v114, 0x8);
                        Pair2 p30 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32))v115)(v113, m148, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                        u64 r30 = p30.x;
                        u64 y30 = p30.y;
                        m157 = y30;
                    } else {
                        m157 = m148;
                    }
                    u32 v116 = (u32)At<u8>(loc20, 0x170);
                    if (!(v116 == 0)) {
                        Fn_7100019F00((loc20 + 0x158), m157, 0.0f, 0.0f, 0.0f, 0.0f);
                    }
                    m160 = 0x1;
                    break;
                }
            } else {
                u32 v117 = self->mUnk110;
                if ((u64)((u64)l2 + 0x1) < (u64)v117) {
                    u64 nl1 = 0x0;
                    u64 nl2 = (u64)((u64)l2 + 0x1);
                    u64 nl3 = (u64)((u64)l3 + 0x108);
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m160 = 0x0;
                    break;
                }
            }
        }
        m173 = m160;
        goto tail3;
    }
    tail0:;
    {
        m173 = 0x0;
    }
    tail3:;
    return m173;
}
