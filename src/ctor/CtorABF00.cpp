// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u64 G_71013C2D30 __asm__("g_71013C2D30");
extern const u64 G_71013C2D38 __asm__("g_71013C2D38");
extern u8 G_71013C2E88[] __asm__("g_71013C2E88");
extern u8 G_7101783DD8[] __asm__("g_7101783DD8");
extern u8 G_7101786060[] __asm__("g_7101786060");
extern u8 G_7101786200[] __asm__("g_7101786200");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u64 G_7101822F98 __asm__("g_7101822F98");
extern u64 G_71018231E8 __asm__("g_71018231E8");
extern u64 G_7101823780 __asm__("g_7101823780");
extern u64 G_71018238A0 __asm__("g_71018238A0");
extern u32 G_7101825398 __asm__("g_7101825398");
extern u32 G_710182EFB0 __asm__("g_710182EFB0");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_710004A314(u64, u64) __asm__("Fn_710004A314");
void Fn_710004A820(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710004A820");
void Fn_7100052C54(void*, void*, void*, void*, u64) __asm__("Fn_7100052C54");
void Fn_710007B744(u64, void*) __asm__("Fn_710007B744");
void Fn_710007BF50(u64, void*) __asm__("Fn_710007BF50");
void Fn_7100108120(void*, u64, u64) __asm__("Fn_7100108120");
void Fn_AssetRef_C1ERKS_(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");
u64 Fn_BoxesOverlap915098(void*, void*) __asm__("_Z18BoxesOverlap915098PK9Box915098S1_");
f32 Fn_FloatPair0ACC20_Get(void*, u64) __asm__("_ZNK15FloatPair0ACC203GetEb");
void Fn_Init55450(void*, void*) __asm__("_Z9Init55450P8Obj55450m");
void Fn_MaskedChildSet_AddLow(void*, u64) __asm__("_ZN14MaskedChildSet6AddLowEP11MaskedChild");
Floats4f Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
u64 Fn_RenderDrawContext_SetStates(u64, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
void Fn_ViewTransforms_SetView(u64, u64) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjABF00 {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
};

u64 GetABF00(ObjABF00* self, u8* a1, u8* a2, u64 a3);

// 0x71000ABF00
u64 GetABF00(ObjABF00* self, u8* a1, u8* a2, u64 a3) {
    alignas(4) u8 loc4[0x3C];
    alignas(16) u8 loc40[0x870];
    u64 v0 = At<u64>(a1, 0x1A0);
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 m183;
    if (v1 == 0) {
        m183 = (u64)(u64)self;
    } else {
        u32 v2 = self->mUnk38;
        u32 v3 = At<u32>((void*)v0, 0x1C);
        u64 m176;
        if (v3 != (v2 >> 28)) {
            m176 = (u64)(u64)self;
        } else {
            u64 t0 = (u64)((u64)v2 & 0xFFFFFFFull);
            u64 t1 = (u64)((u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x50u);
            u64 t2 = (u64)((u8*)v1 + 0x1F0) + t1;
            u32 v4 = (u32)At<u8>((void*)t2, 0x0);
            u64 m169;
            if (v4 == 0) {
                m169 = (u64)(u64)self;
            } else {
                u64 v5 = At<u64>((void*)v0, 0x8);
                u64 t3 = (u64)((u64)((u64)v1 + 0x1F0) + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x50u);
                u64 v6 = (u64)(s32)At<u32>((void*)t3, 0x34);
                u64 v7 = At<u64>((void*)v5, 0x40);
                u64 t4 = (u64)(v7 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x128u);
                u32 v8 = (u32)At<u8>((void*)t4, 0x120);
                u64 m161;
                if (v8 == 0) {
                    m161 = (u64)(u64)self;
                } else {
                    u64 t5 = (u64)(t4 + 0x108ull);
                    u64 v9 = At<u64>((void*)t5, 0x10);
                    u64 m151;
                    if (!(v9 == 0)) {
                        goto tail0;
                    }
                    {
                        u64 v10 = At<u64>((void*)t5, 0x0);
                        u64 t6 = __atomic_load_n((u64*)((u8*)v10 + 0x38), __ATOMIC_ACQUIRE);
                        if (!(t6 == 0)) {
                            u64 v11 = At<u64>((void*)t6, 0x0);
                            if (!(v11 == 0)) {
                                goto tail0;
                            }
                        }
                        m151 = (u64)(u64)self;
                        goto tail1;
                    }
                    tail0:;
                    {
                        u64 v12 = At<u64>((void*)v0, 0x40);
                        At<u32>(loc4, 0x0) = v3;
                        At<void*>(loc4, 0x1C) = (u8*)v1 + 0x1F0;
                        At<u64>(loc4, 0x24) = a3;
                        u64 v13 = At<u64>((void*)v12, 0x108);
                        u32 v14 = At<u32>((void*)v1, 0x370);
                        u64 t7 = (u64)((u64)v14 ^ 0x1ull);
                        At<u64>(loc4, 0x2C) = t7;
                        At<u64>(loc4, 0x34) = t0;
                        u64 t8 = (u64)(v7 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x128u);
                        u32 v15 = (u32)At<u8>((void*)t8, 0xF1);
                        At<void*>(loc4, 0x14) = (u8*)t8 + 0xF1;
                        u64 t9 = (u64)(v1 + ((u64)v15 << 3));
                        u64 v16 = At<u64>((void*)t9, 0x198);
                        u64 v17 = At<u64>((void*)v16, 0x0);
                        u64 v18 = At<u64>((void*)v17, 0x20);
                        u64 r0 = ((u64 (*)(u64, u64))v18)(v16, 0x61);
                        if (!(r0 == 0)) {
                            u64 v19 = At<u64>(loc4, 0x2C);
                            u64 t10 = (u64)(v1 + (u64)(u64)(u32)(u32)v19 * (u64)(u64)(u32)0x60u);
                            u64 v20 = At<u64>((void*)r0, 0x10);
                            u64 v21 = At<u64>((void*)t10, 0xB0);
                            if (!((u8*)v21 == (u8*)v20)) {
                                u64 v22 = At<u64>((void*)r0, 0x18);
                                u32 m3;
                                for (;;) {
                                    u32 t11 = __atomic_load_n((u32*)((u8*)v22 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t12 = (u32)(t11 - 0x1u);
                                    u32 t13 = t11;
                                    u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v22 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t14 != 0) {
                                        continue;
                                    } else {
                                        m3 = t12;
                                        break;
                                    }
                                }
                                if ((s32)m3 <= (s32)0x0u) {
                                    u64 v23 = At<u64>((void*)r0, 0x18);
                                    u64 v24 = At<u64>((void*)v23, 0x0);
                                    u64 v25 = At<u64>((void*)v24, 0x8);
                                    ((void (*)(u64))v25)(v23);
                                }
                                u64 v26 = At<u64>((void*)t10, 0xB0);
                                At<u64>((void*)r0, 0x10) = v26;
                                u64 v27 = At<u64>((void*)t10, 0xB8);
                                At<u64>((void*)r0, 0x18) = v27;
                                for (;;) {
                                    u32 t15 = __atomic_load_n((u32*)((u8*)v27 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t16 = (u32)(t15 + 0x1u);
                                    u32 t17 = t15;
                                    u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t18 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                        u64 v28 = At<u64>((void*)v0, 0x8);
                        u64 v29 = At<u64>(loc4, 0x34);
                        f32 v30 = At<f32>((void*)v13, 0x24);
                        f32 v31 = At<f32>((void*)v13, 0x34);
                        f32 v32 = At<f32>((void*)v13, 0x44);
                        u32 v33 = At<u32>((void*)v28, 0x30);
                        u32 t19 = (u32)(v33 * (u32)v29);
                        u64 t20 = (u64)(v7 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x128u);
                        u32 v34 = (u32)At<u8>((void*)t20, 0xF2);
                        f32 m30;
                        if (v34 != 0) {
                            u64 v35 = At<u64>(loc4, 0x24);
                            f32 r2 = Fn_FloatPair0ACC20_Get((u8*)v35 + 0x3D8, 0x1);
                            m30 = r2;
                        } else {
                            m30 = 1.0f;
                        }
                        At<void*>(loc4, 0xC) = (u8*)v13 + 0x18;
                        u64 t21 = (u64)(v7 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x128u);
                        f32 v36 = At<f32>((void*)t21, 0xFC);
                        f32 v37 = At<f32>((void*)t21, 0x100);
                        u64 v38 = G_71018231E8;
                        Fn_7100108120((loc40 + 0x788), v38, 0x0);
                        At<void*>(loc40, 0x788) = G_7101786060;
                        At<f32>(loc40, 0x7B8) = v30;
                        At<f32>(loc40, 0x7BC) = v31;
                        At<f32>(loc40, 0x7C0) = v32;
                        At<u32>(loc40, 0x7C4) = t19;
                        At<void*>(loc40, 0x7A8) = G_7101786200;
                        At<u64>(loc40, 0x7B0) = 0x500000057;
                        u64 v39 = At<u64>(loc40, 0x798);
                        u64 v40 = G_71013C2D30;
                        u64 v41 = G_71013C2D38;
                        At<u64>(loc40, 0x760) = v40;
                        u64 t22 = (u64)(v39 | 0x800000ull);
                        u32 v42 = G_7101825398;
                        At<u64>(loc40, 0x768) = v41;
                        At<u64>(loc40, 0x770) = 0x3F800000;
                        At<u64>(loc40, 0x798) = t22;
                        At<u16>(loc40, 0x6A9) = 0xFFFF;
                        At<u32>(loc40, 0x778) = v42;
                        u32 v43 = G_710182EFB0;
                        At<u16>(loc40, 0x714) = 0xFF0F;
                        At<f32>(loc40, 0x7C8) = m30;
                        At<f32>(loc40, 0x7CC) = v36;
                        At<f32>(loc40, 0x7D0) = v37;
                        At<u8>(loc40, 0x679) = 0x0;
                        At<u64>(loc40, 0x688) = 0x0;
                        At<u64>(loc40, 0x690) = 0x0;
                        At<u64>(loc40, 0x698) = 0x0;
                        At<u64>(loc40, 0x6A0) = 0x0;
                        At<u8>(loc40, 0x6A8) = 0x0;
                        At<u8>(loc40, 0x6AB) = 0x0;
                        At<u32>(loc40, 0x718) = 0x0;
                        At<u32>(loc40, 0x77C) = v43;
                        At<u32>(loc40, 0x75C) = 0x1;
                        At<u64>(loc40, 0x780) = 0x3F80000000000000;
                        At<u64>(loc40, 0x67C) = 0x400000001;
                        u64 v44 = G_71018238A0;
                        u64 v45 = At<u64>((void*)v44, 0x0);
                        u64 v46 = At<u64>((void*)v44, 0x8);
                        At<u32>(loc40, 0x6B0) = 0x1;
                        At<u32>(loc40, 0x684) = 0x0;
                        At<u32>(loc40, 0x6E0) = 0xFFFFFFFF;
                        At<u32>(loc40, 0x6AC) = 0xFFFFFFFF;
                        At<u32>(loc40, 0x674) = 0xB;
                        At<u8>(loc40, 0x678) = 0x0;
                        At<void*>(loc40, 0x550) = a2;
                        At<void*>(loc4, 0x4) = (u8*)a2 + 0x9B0;
                        At<u64>(loc40, 0x6D0) = v45;
                        At<u64>(loc40, 0x6D8) = v46;
                        At<u64>(loc40, 0x6B4) = 0x2;
                        At<u64>(loc40, 0x6BC) = 0x700000006;
                        At<u64>(loc40, 0x6C4) = 0x100000000;
                        At<u32>(loc40, 0x6CC) = 0x7;
                        Fn_memcpy((loc40 + 0x558), (u8*)a2 + 0x9B0, 0x38);
                        u32 v47 = At<u32>(a2, 0x9E8);
                        At<u32>(loc40, 0x590) = v47;
                        u64 v48 = (u64)(s32)At<u32>(a2, 0x9EC);
                        At<u32>(loc40, 0x594) = (u32)v48;
                        if (!((u32)v48 == 0)) {
                            u64 t23 = (u64)(v48 + (v48 << 1));
                            u64 t24 = (u64)(t23 << 4);
                            Fn_memcpy((loc40 + 0x598), (u8*)a2 + 0x9F0, t24);
                        }
                        u32 v49 = (u32)At<u16>(a2, 0xA50);
                        At<u16>(loc40, 0x5F8) = (u16)v49;
                        u64 v50 = (u64)(s32)At<u32>(a2, 0xA54);
                        At<u32>(loc40, 0x5FC) = (u32)v50;
                        if ((u32)v50 != 0) {
                            u64 t25 = (u64)(v50 << 4);
                            Fn_memcpy((loc40 + 0x600), (u8*)a2 + 0xA58, t25);
                        }
                        Fn_memcpy((loc40 + 0x640), (u8*)a2 + 0xA98, 0x2C);
                        Floats4f r8 = Fn_RenderDrawContext_ApplyStates(a2, (loc40 + 0x674));
                        u64 v51 = (u64)(s8)At<u8>(a2, 0xC);
                        u64 t26 = (u64)((u64)(u64)a2 + (u64)(s64)(s32)(u32)v51 * (u64)(s64)(s32)0x2CCu);
                        u64 t27 = (u64)(t26 + 0x10ull);
                        Fn_710004A820(t27, (u8*)v13 + 0x48, r8.f0, r8.f1, r8.f2, r8.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                        u64 v52 = At<u64>(loc4, 0xC);
                        Fn_710004A314(t27, v52);
                        At<u64>(loc40, 0x2E0) = 0xFFFFFFFFFFFFFFFF;
                        At<u64>(loc40, 0x2D8) = 0xFFFFFFFFFFFFFFFF;
                        At<u64>(loc40, 0x2D0) = 0xFFFFFFFFFFFFFFFF;
                        u64 v53 = G_71018231E8;
                        Fn_7100108120((loc40 + 0x4D0), v53, 0x0);
                        u64 v54 = G_7101822F98;
                        At<u8>(loc40, 0x500) = 0x0;
                        At<u64>(loc40, 0x4F8) = 0x100000016;
                        At<void*>(loc40, 0x4D0) = G_7101783DD8;
                        At<void*>(loc40, 0x4F0) = (u8*)v54 + 0x10;
                        Fn_AssetRef_C1ERKS_((loc40 + 0x508), t5);
                        u64 v55 = At<u64>((void*)t5, 0x10);
                        At<u64>(loc40, 0x520) = 0x0;
                        At<u64>(loc40, 0x518) = v55;
                        u64 v56 = G_7101822E08;
                        At<u64>(loc40, 0x528) = v56;
                        for (;;) {
                            u32 t28 = __atomic_load_n((u32*)((u8*)v56 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t29 = (u32)(t28 + 0x1u);
                            u32 t30 = t28;
                            u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v56 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t31 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v57 = At<u64>(loc40, 0x2D0);
                        At<u32>(loc40, 0x530) = 0x0;
                        u64 v58 = At<u64>(loc40, 0x2D8);
                        At<u32>(loc40, 0x54C) = 0x0;
                        At<u64>(loc40, 0x534) = v57;
                        u64 v59 = At<u64>(loc40, 0x2E0);
                        At<u64>(loc40, 0x53C) = v58;
                        At<u64>(loc40, 0x544) = v59;
                        Fn_AssetRef_Lock((loc40 + 0x508));
                        u64 v60 = (u64)(s32)At<u32>(loc40, 0x4F8);
                        At<u64>(loc40, 0x160) = 0x0;
                        At<u64>(loc40, 0x168) = 0x0;
                        u64 t32 = (u64)(v60 >> 3);
                        u64 t33 = (u64)(0x1ull << (v60 & 63));
                        u64 t34 = (u64)(t32 & 0x1FFFFFFFFFFFFFF8ull);
                        u64 t35 = (u64)((loc40 + 0x160)) + t34;
                        u64 v61 = At<u64>((void*)t35, 0x0);
                        u64 t36 = (u64)(v61 | t33);
                        u64 t37 = (u64)((loc40 + 0x160)) + t34;
                        At<u64>((void*)t37, 0x0) = t36;
                        u64 v62 = At<u64>(loc40, 0x4D8);
                        u64 v63 = At<u64>(loc40, 0x4E0);
                        u64 v64 = At<u64>(loc40, 0x160);
                        u64 v65 = At<u64>(loc40, 0x168);
                        u64 t38 = (u64)(v62 | v64);
                        u64 t39 = (u64)(v63 | v65);
                        At<u64>(loc40, 0x4D8) = t38;
                        At<u64>(loc40, 0x4E0) = t39;
                        Fn_memset((loc40 + 0x2E8), 0x0, 0x1E8);
                        u32 v66 = At<u32>((void*)v16, 0x18);
                        u32 v67 = At<u32>((void*)v16, 0x1C);
                        u64 v68 = At<u64>((void*)v16, 0x8);
                        u64 v69 = At<u64>((void*)v16, 0x10);
                        At<u32>(loc40, 0x2D0) = v67;
                        At<u64>(loc40, 0x2F0) = v68;
                        At<u64>(loc40, 0x2F8) = v69;
                        At<u64>(loc40, 0x430) = v16;
                        u32 m47;
                        if ((u32)(v67 + 0x2u) != 0) {
                            m47 = v67;
                        } else {
                            u32 v70 = At<u32>(loc40, 0x4EC);
                            At<u32>(loc40, 0x2D0) = v70;
                            m47 = v70;
                        }
                        u32 v71 = At<u32>(loc40, 0x4E8);
                        u64 t40 = (u64)(v68 | t38);
                        u64 t41 = (u64)(v69 | t39);
                        At<u64>(loc40, 0x300) = t38;
                        At<u64>(loc40, 0x308) = t39;
                        At<void*>(loc40, 0x438) = (loc40 + 0x4D0);
                        u32 t42 = (u32)(v71 | v66);
                        if (!((u32)(m47 + 0x2u) != 0)) {
                            u32 v72 = At<u32>(loc40, 0x7A4);
                            At<u32>(loc40, 0x2D0) = v72;
                        }
                        u64 v73 = At<u64>(loc40, 0x790);
                        u64 v74 = At<u64>(loc40, 0x798);
                        u64 t43 = (u64)(t41 | v74);
                        u64 t44 = (u64)(t40 | v73);
                        At<u64>(loc40, 0x310) = v73;
                        At<u64>(loc40, 0x318) = v74;
                        u64 v75 = At<u64>(loc4, 0x34);
                        u64 v76 = At<u64>(loc4, 0x24);
                        At<u64>(loc40, 0x2E0) = t43;
                        u32 v77 = At<u32>(loc40, 0x7A0);
                        At<void*>(loc40, 0x440) = (loc40 + 0x788);
                        At<u64>(loc40, 0x2D8) = t44;
                        At<u16>(loc40, 0x2EC) = 0x3;
                        u32 t45 = (u32)(t42 | v77);
                        At<u32>(loc40, 0x2E8) = t45;
                        u64 v78 = At<u64>((void*)v0, 0x0);
                        u64 m54;
                        if (v78 == 0) {
                            m54 = (u64)(u64)G_71013C2E88;
                        } else {
                            u32 v79 = At<u32>((void*)v0, 0x1C);
                            u32 v80 = At<u32>(loc4, 0x0);
                            u64 m50;
                            if (v80 != v79) {
                                m50 = (u64)(u64)G_71013C2E88;
                            } else {
                                u64 t46 = (u64)(v78 + (u64)(u64)(u32)(u32)v75 * (u64)(u64)(u32)0x50u);
                                u32 v81 = (u32)At<u8>((void*)t46, 0x1F0);
                                u64 t47 = (u64)(t46 + 0x228ull);
                                u64 t48 = (u64)((v81 == 0x0u) ? (u64)(u64)G_71013C2E88 : t47);
                                m50 = t48;
                            }
                            m54 = m50;
                        }
                        u64 v82 = At<u64>((void*)m54, 0x0);
                        u64 v83 = At<u64>((void*)m54, 0x8);
                        u64 v84 = At<u64>((void*)m54, 0x10);
                        At<u64>(loc40, 0x168) = v83;
                        At<u64>(loc40, 0x170) = v84;
                        u32 v85 = At<u32>((void*)v76, 0x3B8);
                        At<u64>(loc40, 0x160) = v82;
                        u64 m71;
                        u64 m72;
                        if (v85 != 0x2u) {
                            m71 = v76;
                            m72 = v75;
                        } else {
                            u32 v86 = (u32)At<u8>((void*)v76, 0x429);
                            u64 m67;
                            u64 m68;
                            if (v86 != 0) {
                                u64 v87 = (u64)(s32)At<u32>((void*)v76, 0x248);
                                u64 m63;
                                u64 m64;
                                if ((u32)v87 == 0) {
                                    m63 = v76;
                                    m64 = v75;
                                } else {
                                    u64 v88 = At<u64>((void*)v76, 0x250);
                                    u64 t49 = (u64)(v87 + (v87 << 1));
                                    u64 t50 = (u64)(t49 << 4);
                                    u64 m59;
                                    u64 l0 = 0x0;
                                    u64 l1 = v88;
                                    u64 l2 = t50;
                                    for (;;) {
                                        u32 v89 = (u32)At<u16>((void*)l1, 0x0);
                                        u64 m58;
                                        if (v89 == 0) {
                                            u64 m57;
                                            if (!(l0 != 0)) {
                                                goto tail2;
                                            }
                                            {
                                                u32 v90 = (u32)(s16)At<u16>((void*)l1, 0x2);
                                                u32 v91 = (u32)(s16)At<u16>((void*)l0, 0x2);
                                                if ((s32)v90 < (s32)v91) {
                                                    goto tail2;
                                                }
                                                m57 = l0;
                                                goto tail3;
                                            }
                                            tail2:;
                                            {
                                                u64 r15 = Fn_BoxesOverlap915098((u8*)l1 + 0x4, (loc40 + 0x160));
                                                u64 t51 = (u64)(((u32)((u32)r15 & 0x1u) != 0) ? l1 : l0);
                                                m57 = t51;
                                            }
                                            tail3:;
                                            m58 = m57;
                                        } else {
                                            m58 = l0;
                                        }
                                        u64 t52 = (u64)(l2 - 0x30ull);
                                        if (l2 != 0x30ull) {
                                            u64 nl0 = m58;
                                            u64 nl1 = (u64)((u64)l1 + 0x30);
                                            u64 nl2 = t52;
                                            l0 = nl0;
                                            l1 = nl1;
                                            l2 = nl2;
                                            continue;
                                        } else {
                                            m59 = m58;
                                            break;
                                        }
                                    }
                                    u64 v92 = At<u64>(loc4, 0x34);
                                    u64 v93 = At<u64>(loc4, 0x24);
                                    if (!(m59 == 0)) {
                                        u64 v94 = At<u64>((void*)v93, 0x3A0);
                                        if (!(v94 == 0)) {
                                            u64 v95 = At<u64>((void*)m59, 0x20);
                                            Fn_MaskedChildSet_AddLow((loc40 + 0x2D0), v95);
                                            Fn_MaskedChildSet_AddLow((loc40 + 0x2D0), v94);
                                        }
                                    }
                                    m63 = v93;
                                    m64 = v92;
                                }
                                m67 = m63;
                                m68 = m64;
                            } else {
                                m67 = v76;
                                m68 = v75;
                            }
                            m71 = m67;
                            m72 = m68;
                        }
                        u32 v96 = At<u32>((void*)m71, 0x3B8);
                        u64 m77;
                        if (v96 != 0x2u) {
                            m77 = m72;
                        } else {
                            u32 v97 = (u32)At<u8>((void*)m71, 0x429);
                            u64 m76;
                            if (v97 != 0) {
                                u64 v98 = (u64)(s32)At<u32>((void*)m71, 0x248);
                                u64 m75;
                                if ((u32)v98 == 0) {
                                    m75 = m72;
                                } else {
                                    u64 v99 = At<u64>((void*)m71, 0x250);
                                    u64 t53 = (u64)(v98 + (v98 << 1));
                                    u64 t54 = (u64)(t53 << 4);
                                    u64 v100 = At<u64>(loc4, 0x34);
                                    u64 m74;
                                    u64 l3 = (u64)((u64)v99 + 0x20);
                                    u64 l4 = t54;
                                    for (;;) {
                                        u32 v101 = (u32)At<u16>((void*)l3, -0x20);
                                        if (v101 == 0x1u) {
                                            u64 v102 = At<u64>((void*)l3, 0x0);
                                            Fn_MaskedChildSet_AddLow((loc40 + 0x2D0), v102);
                                            u64 v103 = At<u64>(loc4, 0x34);
                                            m74 = v103;
                                            break;
                                        } else {
                                            u64 t55 = (u64)(l4 - 0x30ull);
                                            if (l4 != 0x30ull) {
                                                u64 nl3 = (u64)((u64)l3 + 0x30);
                                                u64 nl4 = t55;
                                                l3 = nl3;
                                                l4 = nl4;
                                                continue;
                                            } else {
                                                m74 = v100;
                                                break;
                                            }
                                        }
                                    }
                                    m75 = m74;
                                }
                                m76 = m75;
                            } else {
                                m76 = m72;
                            }
                            m77 = m76;
                        }
                        u64 v104 = At<u64>(loc4, 0x14);
                        u32 v105 = (u32)At<u8>((void*)v104, 0x0);
                        if (!(v105 == 0)) {
                            u64 v106 = At<u64>((void*)v16, 0x0);
                            u64 v107 = At<u64>((void*)v106, 0x20);
                            u64 r19 = ((u64 (*)(u64, u64))v107)(v16, 0x62);
                            if (!(r19 == 0)) {
                                u64 v108 = At<u64>(loc4, 0x2C);
                                u64 t56 = (u64)(v1 + (u64)(u64)(u32)(u32)v108 * (u64)(u64)(u32)0x60u);
                                u64 v109 = At<u64>((void*)r19, 0x10);
                                u64 v110 = At<u64>((void*)t56, 0xC0);
                                if (!(v109 == v110)) {
                                    u64 v111 = At<u64>((void*)r19, 0x18);
                                    u32 m79;
                                    for (;;) {
                                        u32 t57 = __atomic_load_n((u32*)((u8*)v111 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t58 = (u32)(t57 - 0x1u);
                                        u32 t59 = t57;
                                        u32 t60 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v111 + 0x8), &t59, t58, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t60 != 0) {
                                            continue;
                                        } else {
                                            m79 = t58;
                                            break;
                                        }
                                    }
                                    if ((s32)m79 <= (s32)0x0u) {
                                        u64 v112 = At<u64>((void*)r19, 0x18);
                                        u64 v113 = At<u64>((void*)v112, 0x0);
                                        u64 v114 = At<u64>((void*)v113, 0x8);
                                        ((void (*)(u64))v114)(v112);
                                    }
                                    u64 v115 = At<u64>((void*)t56, 0xC0);
                                    At<u64>((void*)r19, 0x10) = v115;
                                    u64 v116 = At<u64>((void*)t56, 0xC8);
                                    At<u64>((void*)r19, 0x18) = v116;
                                    for (;;) {
                                        u32 t61 = __atomic_load_n((u32*)((u8*)v116 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t62 = (u32)(t61 + 0x1u);
                                        u32 t63 = t61;
                                        u32 t64 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v116 + 0x8), &t63, t62, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t64 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        u64 v117 = (u64)(s8)At<u8>(a2, 0xC);
                        u64 t65 = (u64)((u64)(u64)a2 + (u64)(s64)(s32)(u32)v117 * (u64)(s64)(s32)0x2CCu);
                        u64 v118 = At<u64>(loc4, 0x1C);
                        u64 t66 = (u64)(t65 + 0x10ull);
                        u64 t67 = (u64)(v118 + (u64)(u64)(u32)(u32)m77 * (u64)(u64)(u32)0x50u);
                        u64 t68 = (u64)(t67 + 0x4ull);
                        Fn_ViewTransforms_SetView(t66, t68);
                        At<u64>(loc40, 0x0) = 0xFFFFFFFFFFFFFFFF;
                        At<u32>(loc40, 0x8) = 0x0;
                        At<u32>(loc40, 0x30) = 0xFFFFFFFF;
                        At<u64>(loc40, 0x38) = 0x1;
                        At<u64>(loc40, 0x40) = 0x0;
                        At<u8>(loc40, 0x15C) = 0x0;
                        Fn_7100052C54((loc40 + 0x160), a2, (loc40 + 0x2D0), (loc40 + 0x0), 0xFFFFFFFF);
                        u64 v119 = At<u64>(loc40, 0x168);
                        if (!(v119 == 0)) {
                            u64 v120 = At<u64>(a2, 0x6F0);
                            At<u64>(a2, 0x640) = 0x0;
                            At<u64>(a2, 0x648) = 0xFFFFFFFFFFFFFFFF;
                            At<u32>(a2, 0x650) = 0x0;
                            At<u64>(a2, 0x698) = 0x0;
                            At<u64>(a2, 0x6A0) = 0xFFFFFFFFFFFFFFFF;
                            At<u32>(a2, 0x6A8) = 0x0;
                            u64 m116;
                            if (v120 == 0) {
                                m116 = v119;
                                goto tail4;
                            }
                            {
                                u64 v121 = At<u64>((void*)v1, 0x50);
                                u64 v122 = At<u64>((void*)v121, 0x8);
                                if (v122 == 0) {
                                    m116 = v119;
                                    goto tail4;
                                }
                                u64 v123 = At<u64>(a2, 0x978);
                                u32 t69 = (u32)((u32)m77 << 4);
                                u64 v124 = At<u64>(loc4, 0x4);
                                Fn_710007BF50(v124, a2);
                                u64 v125 = At<u64>(a2, 0x640);
                                if (v125 != 0) {
                                    Fn_Init55450(a2, (u8*)v123 + 0x28);
                                }
                                u64 v126 = At<u64>(a2, 0x6F0);
                                Fn_710007B744(v126, a2);
                                u64 v127 = At<u64>((void*)v121, 0x8);
                                u32 v128 = At<u32>((void*)v121, 0x18);
                                u64 v129 = At<u64>((void*)v127, 0x90);
                                u64 t70 = (u64)(v129 + (u64)(u32)t69);
                                u64 t71 = (u64)(t70 + (u64)v128);
                                u64 v130 = G_7101823780;
                                u64 v131 = At<u64>((void*)v130, 0x0);
                                ((void (*)(void*, u64, u64))v131)((u8*)v123 + 0x28, 0x4, t71);
                                u64 v132 = At<u64>(loc40, 0x168);
                                if (!(v132 == 0)) {
                                    m116 = v132;
                                    goto tail4;
                                }
                                goto tail6;
                            }
                            tail4:;
                            {
                                u64 v133 = At<u64>(loc40, 0x160);
                                u64 v134 = At<u64>((void*)m116, 0x0);
                                u64 v135 = At<u64>((void*)v134, 0x58);
                                ((void (*)(u64, u64, void*))v135)(m116, v133, (loc40 + 0x170));
                            }
                            tail6:;
                        }
                        u64 v136 = G_7101822F98;
                        At<void*>(loc40, 0x4D0) = G_7101783DD8;
                        At<void*>(loc40, 0x4F0) = (u8*)v136 + 0x10;
                        u64 v137 = At<u64>(loc40, 0x528);
                        u32 m140;
                        for (;;) {
                            u32 t72 = __atomic_load_n((u32*)((u8*)v137 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t73 = (u32)(t72 - 0x1u);
                            u32 t74 = t72;
                            u32 t75 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v137 + 0x8), &t74, t73, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t75 != 0) {
                                continue;
                            } else {
                                m140 = t73;
                                break;
                            }
                        }
                        if ((s32)m140 <= (s32)0x0u) {
                            u64 v138 = At<u64>(loc40, 0x528);
                            u64 v139 = At<u64>((void*)v138, 0x0);
                            u64 v140 = At<u64>((void*)v139, 0x8);
                            ((void (*)(u64))v140)(v138);
                        }
                        Fn_7100019F00((loc40 + 0x508));
                        u64 v141 = At<u64>(loc40, 0x550);
                        u64 r30 = Fn_RenderDrawContext_SetStates(v141, (loc40 + 0x558));
                        m151 = r30;
                    }
                    tail1:;
                    m161 = m151;
                }
                m169 = m161;
            }
            m176 = m169;
        }
        m183 = m176;
    }
    return m183;
}
