// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101790B18[] __asm__("g_7101790B18");  // "<L!"
extern u8 G_7101790D18[] __asm__("g_7101790D18");
extern u8 G_7101790D48[] __asm__("g_7101790D48");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u64 G_7101823BD8 __asm__("g_7101823BD8");
extern u8 G_71018522F8[] __asm__("g_71018522F8") __attribute__((aligned(8)));
extern u64 G_71018745E8 __asm__("g_71018745E8");
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_7100063580(u64) __asm__("Fn_7100063580");
void Fn_71001558A4(u64, u64) __asm__("Fn_71001558A4");
void Fn_71001C0B60(u64, void*) __asm__("Fn_71001C0B60");
u64 Fn_AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
f32 Fn_CopyMemory(u64, u64, u64) __asm__("_Z10CopyMemoryPvPKvm");
void Fn_DeferredReleaseList_Add(u64, u64) __asm__("_ZN19DeferredReleaseList3AddEP11IReleasable");
u64 Fn_Init2D20A4(void*, void*, u64) __asm__("_Z10Init2D20A4P9Obj2D20A4Phj");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_12(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj2D157C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x18];
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u8 mUnkAC;  // 0xAC
    u8 mPadAD[0x3];
    f32 mUnkB0;  // 0xB0
    f32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
    u8 mUnkBC;  // 0xBC
    u8 mPadBD[0x3];
    u64 mUnkC0;  // 0xC0
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x1];
    u16 mUnkCA;  // 0xCA
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x14];
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    void* mUnk150;  // 0x150
    void* mUnk158;  // 0x158
    void* mUnk160;  // 0x160
    void* mUnk168;  // 0x168
    u32 mUnk170;  // 0x170
    u8 mPad174[0x4];
    u8 mUnk178;  // 0x178
    u8 mUnk179;  // 0x179
    u8 mUnk17A;  // 0x17A
    u8 mPad17B[0x5];
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
};

u64 Fn_71002D157C(Obj2D157C* self, u8* a1, u8* a2, u32 a3, u8* a4) __asm__("Fn_71002D157C");

// 0x71002D157C
u64 Fn_71002D157C(Obj2D157C* self, u8* a1, u8* a2, u32 a3, u8* a4) {
    alignas(16) u8 loc20[0xB0];
    alignas(8) u8 loc18[0x8];
    alignas(8) u8 loc8[0x10];
    self->mUnk00 = G_7101790B18;
    u64 r0 = Fn_AssetRef_C1ERKS_((u8*)self + 0x8, a2);
    u64 v0 = At<u64>(a2, 0x10);
    self->mUnk18 = v0;
    u32 v1 = (u32)self->mUnk10;
    u64 m4;
    if (v1 != 0) {
        m4 = r0;
    } else {
        u64 v2 = self->mUnk08;
        u64 r1 = Fn_AcquireAsset(v2);
        self->mUnk10 = 0x1;
        m4 = r1;
    }
    self->mUnk20 = (u32)a3;
    u32 v3 = At<u32>(a4, 0x4);
    self->mUnk24 = v3;
    u32 v4 = At<u32>(a4, 0x4);
    At<u64>(self, 0x2C) = 0x0;
    At<u64>(self, 0x34) = 0x0;
    At<u64>(self, 0x3C) = 0x0;
    self->mUnk44 = 0x0;
    self->mUnk28 = v4;
    u64 v5 = At<u64>(a4, 0x80);
    self->mUnk48 = v5;
    if (v5 != 0) {
        __atomic_add_fetch((u32*)((u8*)v5 + 0x30), 0x1u, __ATOMIC_ACQ_REL);  // cold
    }
    u64 v6 = At<u64>(a4, 0x78);
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk50 = v6;
    self->mUnk58 = 0x0;
    u64 v7 = At<u64>(a4, 0x40);
    u64 v8 = At<u64>(a4, 0x48);
    self->mUnk90 = v7;
    self->mUnk98 = v8;
    u32 v9 = (u32)At<u8>(a4, 0x5C);
    self->mUnkAC = (u8)v9;
    u32 v10 = (u32)At<u8>(a4, 0x5C);
    if (!(v10 == 0)) {
        u64 v11 = At<u64>(a4, 0x50);
        u32 v12 = At<u32>(a4, 0x58);
        self->mUnkA8 = v12;
        self->mUnkA0 = v11;
    }
    f32 v13 = At<f32>(a4, 0x60);
    self->mUnkB0 = v13;
    f32 v14 = At<f32>(a4, 0x68);
    self->mUnkB4 = v14;
    f32 v15 = At<f32>(a4, 0x64);
    self->mUnkB8 = v15;
    u32 v16 = (u32)At<u8>(a4, 0xA0);
    u32 m12;
    if (v16 != 0xFFu) {
        m12 = v16;
    } else {
        u64 v17 = At<u64>(a2, 0x10);
        u32 v18 = (u32)At<u8>((void*)v17, 0xD0);
        m12 = v18;
    }
    self->mUnkBC = (u8)m12;
    u32 v19 = (u32)self->mUnkC8;
    self->mUnkC0 = 0xFFFFFFFFFFFFFFFF;
    u32 v20 = (u32)At<u8>(a4, 0xA1);
    u32 t4 = (u32)((v19 & ~(u32)0x3) | ((v20 >> 0) & 0x3));
    u32 v21 = At<u32>(self, 0xCC);
    self->mUnkC8 = (u8)t4;
    u32 v22 = (u32)At<u16>(a4, 0xB8);
    u32 t5 = (u32)(v21 & 0xFFFFFFF8u);
    u32 t6 = (u32)(v21 & 0xFFFFFFF0u);
    At<u32>(self, 0xCC) = t5;
    u64 v23 = self->mUnk18;
    self->mUnkCA = (u16)v22;
    u32 v24 = (u32)At<u16>(a4, 0x0);
    u32 t7 = (u32)((t6 & ~((u32)0x1 << 3)) | ((v24 & 0x1) << 3));
    At<u32>(self, 0xCC) = t7;
    u32 t8 = (u32)(t7 & 0xFFFFFFEFu);
    u32 v25 = (u32)At<u16>(a4, 0x0);
    u32 t9 = (u32)(v25 << 3);
    u32 t10 = (u32)(t9 & 0x10u);
    u32 t11 = (u32)(t8 | t10);
    At<u32>(self, 0xCC) = t11;
    u32 t12 = (u32)(t11 & 0xFFFFFF9Fu);
    u32 v26 = (u32)At<u16>(a4, 0x0);
    u32 t13 = (u32)(v26 << 3);
    u32 t14 = (u32)(t13 & 0x20u);
    u32 t15 = (u32)(t12 | t14);
    At<u32>(self, 0xCC) = t15;
    u32 t16 = (u32)(t15 & 0xFFFFFF7Fu);
    u32 v27 = (u32)At<u16>(a4, 0x0);
    u32 t17 = (u32)(v27 << 3);
    u32 t18 = (u32)(t17 & 0x80u);
    u32 t19 = (u32)(t16 | t18);
    At<u32>(self, 0xCC) = t19;
    u32 t20 = (u32)(t19 & 0xFFFF80FFu);
    u32 v28 = At<u32>((void*)v23, 0x6C);
    u32 t21 = (u32)(v28 << 6);
    u32 t22 = (u32)(t21 & 0x100u);
    u32 t23 = (u32)(t22 | 0x7200u);
    u32 t24 = (u32)(t20 | t23);
    At<u32>(self, 0xCC) = t24;
    u32 t25 = (u32)(t24 & 0xFFFE73B8u);
    u32 v29 = (u32)At<u16>(a4, 0x0);
    u32 t26 = (u32)(v29 >> 5);
    u32 t27 = (u32)((t25 & ~((u32)0x1 << 15)) | ((t26 & 0x1) << 15));
    At<u32>(self, 0xCC) = t27;
    u32 t28 = (u32)(t27 & 0xFFFDFFFFu);
    u32 v30 = (u32)At<u16>(a4, 0x0);
    self->mUnkD0 = 0x0;
    u32 t29 = (u32)((v30 >> 7) & 0x1);
    u32 t30 = (u32)(t28 | (t29 << 17));
    At<u32>(self, 0xCC) = t30;
    u32 v31 = At<u32>(a4, 0xB4);
    self->mUnkD8 = v31;
    u64 v32 = At<u64>(a4, 0xAC);
    u64 v33 = At<u64>(a4, 0xA4);
    At<u64>(self, 0xE4) = v32;
    u64 v34 = G_7101822E08;
    At<u64>(self, 0xDC) = v33;
    self->mUnkF0 = 0x0;
    self->mUnkF8 = v34;
    __atomic_add_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk100 = 0x0;
    self->mUnk108 = v34;
    __atomic_add_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk110 = 0x0;
    u64 v35 = At<u64>(a4, 0x6C);
    self->mUnk138 = 0x0;
    self->mUnk128 = 0x0;
    self->mUnk130 = 0x0;
    self->mUnk118 = v35;
    self->mUnk120 = 0x0;
    u64 v36 = At<u64>(a1, 0x0);
    self->mUnk140 = v36;
    u64 v37 = At<u64>(a1, 0x8);
    self->mUnk148 = v37;
    __atomic_add_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk170 = 0x0;
    self->mUnk178 = 0x0;
    self->mUnk150 = (u8*)self + 0x160;
    self->mUnk158 = (u8*)self + 0x160;
    self->mUnk160 = (u8*)self + 0x160;
    self->mUnk168 = (u8*)self + 0x160;
    u32 v38 = (u32)At<u8>(a4, 0x0);
    u32 t43 = (u32)((v38 >> 6) & 0x1);
    self->mUnk17A = 0x0;
    self->mUnk179 = (u8)t43;
    self->mUnk180 = 0x0;
    self->mUnk188 = 0x0;
    self->mUnk190 = 0x0;
    self->mUnk198 = 0x0;
    u32 m19;
    for (;;) {
        u32 t44 = __atomic_load_n((u32*)(G_71018522F8), __ATOMIC_ACQUIRE);
        u32 t45 = (u32)(t44 + 0x1u);
        u32 t46 = t44;
        u32 t47 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018522F8), &t46, t45, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t47 != 0) {
            continue;
        } else {
            m19 = t47;
            break;
        }
    }
    u64 v39 = self->mUnk18;
    u64 v40 = At<u64>((void*)v39, 0x10);
    u64 m31;
    f32 m24;
    u64 m28;
    u64 m30;
    if (v40 == 0) {
        m31 = v39;
        m24 = v15;
        m28 = m4;
        m30 = (u64)m19;
    } else {
        u32 v41 = At<u32>((void*)v40, 0x2C);
        u32 t48 = (u32)(v41 << 2);
        At<u32>(self, 0x40) = v41;
        u64 m23;
        u64 m21;
        if ((s32)t48 <= (s32)0x0u) {
            u64 v42 = At<u64>(self, 0x38);  // cold
            m23 = v39;  // cold
            m21 = v42;  // cold
        } else {
            u64 r2 = Fn_AllocGameMemory((u64)t48, 0x1, 0xF, 0x0);
            u64 v43 = self->mUnk18;
            At<u64>(self, 0x38) = r2;
            m23 = v43;
            m21 = r2;
        }
        u32 v44 = At<u32>((void*)m23, 0x28);
        u64 t49 = (u64)((u64)v44 & 0x7FFull);
        u64 t50 = (u64)&((f32*)(m21))[t49];
        u64 v45 = At<u64>(a4, 0x8);
        u64 v46 = At<u64>(a4, 0x10);
        At<u64>((void*)t50, 0x0) = v45;
        At<u64>((void*)t50, 0x8) = v46;
        f32 v47 = At<f32>(a4, 0x18);
        f32 v48 = At<f32>(a4, 0x1C);
        u32 v49 = At<u32>((void*)m23, 0x30);
        u64 t51 = (u64)((u64)v49 & 0x7FFull);
        f32 t52 = v47 + -0.0009765625f;
        f32 t53 = v48 + -0.0009765625f;
        u64 v50 = At<u64>(self, 0x38);
        u64 t54 = (u64)&((f32*)(v50))[t51];
        f32 t55 = (t52 >= 0.0f) ? v47 : 0.0009765625f;
        f32 v51 = At<f32>(a4, 0x20);
        f32 t56 = (t53 >= 0.0f) ? v48 : 0.0009765625f;
        f32 t57 = v51 + -0.0009765625f;
        At<f32>((void*)t54, 0x0) = t55;
        At<f32>((void*)t54, 0x4) = t56;
        f32 t58 = (t57 >= 0.0f) ? v51 : 0.0009765625f;
        At<f32>((void*)t54, 0x8) = t58;
        u32 v52 = At<u32>((void*)m23, 0x2C);
        u64 v53 = At<u64>(self, 0x38);
        u32 v54 = At<u32>(a4, 0x2C);
        u64 t59 = (u64)((u64)v52 & 0x7FFull);
        u64 t60 = (u64)&((f32*)(v53))[t59];
        u64 v55 = At<u64>(a4, 0x24);
        At<u32>((void*)t60, 0x8) = v54;
        At<u64>((void*)t60, 0x0) = v55;
        u64 v56 = self->mUnk18;
        u64 v57 = At<u64>(self, 0x38);
        u32 v58 = At<u32>((void*)v56, 0x34);
        u64 t61 = (u64)((u64)v58 & 0x7FFull);
        u64 t62 = (u64)&((f32*)(v57))[t61];
        u64 v59 = At<u64>(a4, 0x30);
        u64 v60 = At<u64>(a4, 0x38);
        At<u64>((void*)t62, 0x0) = v59;
        At<u64>((void*)t62, 0x8) = v60;
        u64 v61 = self->mUnk18;
        m31 = v61;
        m24 = t58;
        m28 = m21;
        m30 = v60;
    }
    u64 v62 = At<u64>((void*)m31, 0xF8);
    u64 m61;
    if (v62 != 0) {
        u64 v63 = At<u64>(self, 0x38);  // cold
        self->mUnk120 = v62;  // cold
        self->mUnk128 = v63;  // cold
        u64 v64 = (u64)(s32)At<u32>(self, 0x40);  // cold
        self->mUnk130 = v64;  // cold
        u64 m55;  // cold
        if (v63 == 0) {  // cold
            m55 = m28;  // cold
        } else {
            u64 v65 = (u64)(s32)At<u32>((void*)v62, 0x10);  // cold
            u64 m49;  // cold
            if ((u32)v65 == 0) {  // cold
                m49 = m28;  // cold
            } else {
                u64 v66 = At<u64>((void*)v62, 0x20);  // cold
                u64 m43;  // cold
                if (v66 == 0) {  // cold
                    m43 = m28;  // cold
                } else {
                    u64 v67 = At<u64>((void*)v62, 0x18);  // cold
                    u64 t63 = (u64)&((u64*)(v67))[v65];  // cold
                    u64 m37;  // cold
                    f32 l0 = m24;  // cold
                    u64 l1 = m28;  // cold
                    u64 l2 = m30;  // cold
                    u64 l3 = v67;  // cold
                    for (;;) {  // cold
                        u32 v68 = At<u32>((void*)l3, 0x0);  // cold
                        u32 v69 = At<u32>((void*)l3, 0x4);  // cold
                        u64 t64 = (u64)((u64)v68 >> 1);  // cold
                        u64 t65 = (u64)((u64)v69 & 0x7FFull);  // cold
                        u64 t66 = (u64)((u64)v68 >> 4);  // cold
                        u64 t67 = (u64)&((f32*)(v63))[t65];  // cold
                        u64 t68 = (u64)(t66 & 0xFFFFFFCull);  // cold
                        u64 t69 = (u64)(t64 & 0x1Cull);  // cold
                        u64 t70 = (u64)(v66 + t68);  // cold
                        f32 r3 = Fn_CopyMemory(t67, t70, t69);  // cold
                        u64 xj3_0 = JUNK_X(0);  // cold
                        if ((u64)((u64)l3 + 0x8) != t63) {  // cold
                            f32 nl0 = r3;  // cold
                            u64 nl1 = xj3_0;  // cold
                            u64 nl3 = (u64)((u64)l3 + 0x8);  // cold
                            l0 = nl0;  // cold
                            l1 = nl1;  // cold
                            l3 = nl3;  // cold
                            continue;
                        } else {
                            m37 = xj3_0;  // cold
                            break;
                        }
                    }
                    m43 = m37;  // cold
                }
                m49 = m43;  // cold
            }
            m55 = m49;  // cold
        }
        m61 = m55;  // cold
    } else {
        m61 = m28;
    }
    u32 v70 = At<u32>((void*)v39, 0x8);
    u64 m295;
    if (v70 != 0) {
        if (v70 != 0x5u) {  // cold
            goto tail0;  // cold
        }
    } else {
        u32 v71 = At<u32>((void*)v39, 0x300);
        if (!(v71 == 0x4u)) {
            goto tail0;
        }
    }
    m295 = m61;
    goto tail1;
    tail0:;
    {
        u64 v72 = At<u64>(a4, 0x78);
        if (!(v72 == 0)) {
            u64 v73 = At<u64>((void*)v72, 0x0);
            u64 v74 = At<u64>((void*)v73, 0x10);
            u64 r4 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v74)(v72, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
            u64 v75 = self->mUnkF0;
            u64 v76 = At<u64>((void*)r4, 0x0);
            if (!(v75 == v76)) {
                u64 v77 = self->mUnkF8;
                u32 m67;
                u32 t72 = __atomic_sub_fetch((u32*)((u8*)v77 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m67 = t72;
                if ((s32)m67 <= (s32)0x0u) {
                    u64 v78 = self->mUnkF8;  // cold
                    u64 v79 = At<u64>((void*)v78, 0x0);  // cold
                    u64 v80 = At<u64>((void*)v79, 0x8);  // cold
                    ((void (*)(u64))v80)(v78);  // cold
                }
                u64 v81 = At<u64>((void*)r4, 0x0);
                self->mUnkF0 = v81;
                u64 v82 = At<u64>((void*)r4, 0x8);
                self->mUnkF8 = v82;
                __atomic_add_fetch((u32*)((u8*)v82 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
        }
        u64 v83 = self->mUnk18;
        u32 v84 = (u32)At<u8>((void*)v83, 0x6C);
        if (!(((v84 >> 3) & 1) == 0)) {
            u64 v85 = self->mUnkF8;
            u32 m94;
            u32 t80 = __atomic_sub_fetch((u32*)((u8*)v85 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m94 = t80;
            if ((s32)m94 <= (s32)0x0u) {
                u64 v86 = self->mUnkF8;  // cold
                u64 v87 = At<u64>((void*)v86, 0x0);  // cold
                u64 v88 = At<u64>((void*)v87, 0x8);  // cold
                ((void (*)(u64, f32, f32, f32, f32, f32))v88)(v86, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));  // cold
            }
            self->mUnkF0 = 0x0;
            self->mUnkF8 = v34;
            __atomic_add_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        u64 v89 = G_7101823BD8;
        At<void*>(loc20, 0x20) = (u8*)v89 + 0x10;
        Fn_AssetRef_C1ERKS_((loc20 + 0x28), (u8*)self + 0x8);
        u64 v90 = self->mUnk18;
        At<u64>(loc20, 0x38) = v90;
        u32 v91 = (u32)At<u8>(loc20, 0x30);
        if (!(v91 != 0)) {
            u64 v92 = At<u64>(loc20, 0x28);
            Fn_AcquireAsset(v92);
            At<u8>(loc20, 0x30) = 0x1;
        }
        u64 v93 = At<u64>(a4, 0x6C);
        At<u8>(loc20, 0x48) = 0x0;
        At<u64>(loc20, 0x40) = v93;
        u32 v94 = At<u32>(self, 0xCC);
        u32 v95 = (u32)At<u8>((void*)v83, 0x6D);
        u32 m146;
        if (((v95 >> 2) & 1) == 0) {
            m146 = v94;
        } else {
            u32 m142;
            if (((v94 >> 7) & 1) != 0) {
                m142 = v94;
            } else {
                At<void*>(loc20, 0x0) = (u8*)v89 + 0x10;
                u32 v96 = At<u32>((void*)v83, 0xE4);
                u32 v97 = At<u32>((void*)v83, 0xE8);
                At<u32>(loc20, 0x8) = v96;
                At<u32>(loc20, 0xC) = v97;
                u64 r9 = Fn_Init2D20A4(a1, (loc20 + 0x0), 0x1);
                u64 v98 = self->mUnk138;
                if (v98 != r9) {
                    self->mUnk138 = r9;  // cold
                    if (!(v98 == 0)) {  // cold
                        u64 v99 = At<u64>((void*)v98, 0x28);  // cold
                        if (!(v99 == 0)) {  // cold
                            Fn_71001558A4(v99, v98);  // cold
                            u64 v100 = At<u64>((void*)v98, 0x30);  // cold
                            u32 m118;  // cold
                            u32 t88 = __atomic_sub_fetch((u32*)((u8*)v100 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                            m118 = t88;  // cold
                            if ((s32)m118 <= (s32)0x0u) {  // cold
                                u64 v101 = At<u64>((void*)v98, 0x30);  // cold
                                u64 v102 = At<u64>((void*)v101, 0x0);  // cold
                                u64 v103 = At<u64>((void*)v102, 0x8);  // cold
                                ((void (*)(u64))v103)(v101);  // cold
                            }
                            At<u64>((void*)v98, 0x28) = 0x0;  // cold
                            At<u64>((void*)v98, 0x30) = v34;  // cold
                            __atomic_add_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        }
                        u64 v104 = G_71018745E8;  // cold
                        if (v104 == 0) {  // cold
                            u64 v105 = At<u64>((void*)v98, 0x0);  // cold
                            u64 v106 = At<u64>((void*)v105, 0x8);  // cold
                            ((void (*)(u64))v106)(v98);  // cold
                        } else {
                            u64 v107 = At<u64>((void*)v104, 0x8);  // cold
                            Fn_DeferredReleaseList_Add(v107, v98);  // cold
                        }
                    }
                }
                u32 v108 = At<u32>(self, 0xCC);
                m142 = v108;
            }
            m146 = m142;
        }
        if (!(((m146 >> 7) & 1) != 0)) {
            u32 v109 = (u32)At<u8>((void*)v83, 0xC);
            if (((v109 >> 1) & 1) != 0) {
                u32 t95 = (u32)(m146 | 0x40u);  // cold
                At<u32>(self, 0xCC) = t95;  // cold
                u64 v110 = At<u64>(a4, 0x98);  // cold
                Fn_AssetRef_C1ERKS_((loc8 + 0x0), (u8*)self + 0x8);  // cold
                u64 r15 = Fn_AssetRef_Get((loc8 + 0x0));  // cold
                u64 v111 = At<u64>((void*)r15, 0x8);  // cold
                At<u64>(loc18, 0x0) = v111;  // cold
                At<void*>(loc20, 0x0) = (u8*)v89 + 0x10;  // cold
                Fn_AssetRef_C1ERKS_((loc20 + 0x8), (loc8 + 0x0));  // cold
                u32 v112 = (u32)At<u8>(loc20, 0x10);  // cold
                At<u64>(loc20, 0x18) = v111;  // cold
                if (!(v112 != 0)) {  // cold
                    u64 v113 = At<u64>(loc20, 0x8);  // cold
                    Fn_AcquireAsset(v113);  // cold
                    At<u8>(loc20, 0x10) = 0x1;  // cold
                }
                u64 v114 = At<u64>((void*)v110, 0x0);  // cold
                u64 v115 = At<u64>((void*)v114, 0x18);  // cold
                u64 r18 = ((u64 (*)(u64, void*, void*, u64))v115)(v110, (loc20 + 0x0), a1, 0x1);  // cold
                Fn_7100019F00((loc20 + 0x8));  // cold
                Fn_7100019F00((loc8 + 0x0));  // cold
                u64 m158;  // cold
                if (r18 == 0) {  // cold
                    __atomic_add_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m158 = v34;  // cold
                } else {
                    u64 r21 = Fn_AllocGameMemory(0x18, 0x1, 0x6, 0x0);  // cold
                    At<u32>((void*)r21, 0x8) = 0x1;  // cold
                    At<void*>((void*)r21, 0x0) = G_7101790D18;  // cold
                    At<u64>((void*)r21, 0x10) = r18;  // cold
                    m158 = r21;  // cold
                }
                u64 v116 = self->mUnkF0;  // cold
                u64 m168;  // cold
                if (v116 == r18) {  // cold
                    m168 = m158;  // cold
                } else {
                    u64 v117 = self->mUnkF8;  // cold
                    u32 m161;  // cold
                    u32 t101 = __atomic_sub_fetch((u32*)((u8*)v117 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m161 = t101;  // cold
                    if ((s32)m161 <= (s32)0x0u) {  // cold
                        u64 v118 = self->mUnkF8;  // cold
                        u64 v119 = At<u64>((void*)v118, 0x0);  // cold
                        u64 v120 = At<u64>((void*)v119, 0x8);  // cold
                        ((void (*)(u64))v120)(v118);  // cold
                    }
                    self->mUnkF0 = r18;  // cold
                    self->mUnkF8 = m158;  // cold
                    __atomic_add_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m168 = v34;  // cold
                }
                u32 m171;  // cold
                u32 t109 = __atomic_sub_fetch((u32*)((u8*)m168 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m171 = t109;  // cold
                if (!((s32)m171 > (s32)0x0u)) {  // cold
                    u64 v121 = At<u64>((void*)m168, 0x0);  // cold
                    u64 v122 = At<u64>((void*)v121, 0x8);  // cold
                    ((void (*)(u64))v122)(m168);  // cold
                }
            }
        }
        u32 v123 = At<u32>((void*)v83, 0x8);
        u64 m264;
        u64 m237;
        if (v123 == 0) {
            u32 v124 = (u32)At<u8>((void*)v83, 0x304);  // cold
            u64 v125 = self->mUnkF0;  // cold
            u64 m211;  // cold
            if (!(v125 == 0)) {  // cold
                if (((v124 >> 0) & 1) == 0) {  // cold
                    goto tail2;  // cold
                }
                u64 v137 = self->mUnkF0;  // cold
                self->mUnk110 = v137;  // cold
                At<u8>((void*)v137, 0xD4) = 0x1;  // cold
                goto tail3;  // cold
            }
            {
                if (((v124 >> 0) & 1) != 0) {  // cold
                    goto tail3;  // cold
                }
                u64 v126 = At<u64>(a4, 0x98);  // cold
                u64 v127 = At<u64>((void*)v126, 0x0);  // cold
                u64 v128 = At<u64>((void*)v127, 0x10);  // cold
                u64 r24 = ((u64 (*)(u64, void*, void*, u64))v128)(v126, (loc20 + 0x20), a1, 0x1);  // cold
                u64 m188;  // cold
                if (r24 == 0) {  // cold
                    __atomic_add_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m188 = v34;  // cold
                } else {
                    u64 r25 = Fn_AllocGameMemory(0x18, 0x1, 0x6, 0x0);  // cold
                    At<u32>((void*)r25, 0x8) = 0x1;  // cold
                    At<void*>((void*)r25, 0x0) = G_7101790D48;  // cold
                    At<u64>((void*)r25, 0x10) = r24;  // cold
                    m188 = r25;  // cold
                }
                u64 v129 = self->mUnk100;  // cold
                u64 m198;  // cold
                if (v129 == r24) {  // cold
                    m198 = m188;  // cold
                } else {
                    u64 v130 = self->mUnk108;  // cold
                    u32 m191;  // cold
                    u32 t117 = __atomic_sub_fetch((u32*)((u8*)v130 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m191 = t117;  // cold
                    if ((s32)m191 <= (s32)0x0u) {  // cold
                        u64 v131 = self->mUnk108;  // cold
                        u64 v132 = At<u64>((void*)v131, 0x0);  // cold
                        u64 v133 = At<u64>((void*)v132, 0x8);  // cold
                        ((void (*)(u64))v133)(v131);  // cold
                    }
                    self->mUnk100 = r24;  // cold
                    self->mUnk108 = m188;  // cold
                    __atomic_add_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m198 = v34;  // cold
                }
                u32 m201;  // cold
                u32 t125 = __atomic_sub_fetch((u32*)((u8*)m198 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m201 = t125;  // cold
                if ((s32)m201 <= (s32)0x0u) {  // cold
                    u64 v134 = At<u64>((void*)m198, 0x0);  // cold
                    u64 v135 = At<u64>((void*)v134, 0x8);  // cold
                    ((void (*)(u64))v135)(m198);  // cold
                }
                u64 v136 = self->mUnk100;  // cold
                self->mUnk110 = v136;  // cold
                m211 = v136;  // cold
                goto tail4;  // cold
            }
            tail3:;
            {
                u64 v138 = self->mUnk110;  // cold
                m211 = v138;  // cold
            }
            tail4:;
            m237 = m211;  // cold
        } else {
            u64 v139 = self->mUnkF0;
            if (!(v139 == 0)) {
                goto tail2;
            }
            u64 v140 = At<u64>(a4, 0x98);
            u64 v141 = At<u64>((void*)v140, 0x0);
            u64 v142 = At<u64>((void*)v141, 0x10);
            u64 r28 = ((u64 (*)(u64, void*, void*, u64))v142)(v140, (loc20 + 0x20), a1, 0x1);
            u64 m216;
            if (r28 == 0) {
                __atomic_add_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m216 = v34;
            } else {
                u64 r29 = Fn_AllocGameMemory(0x18, 0x1, 0x6, 0x0);
                At<u32>((void*)r29, 0x8) = 0x1;
                At<void*>((void*)r29, 0x0) = G_7101790D48;
                At<u64>((void*)r29, 0x10) = r28;
                m216 = r29;
            }
            u64 v143 = self->mUnk100;
            u64 m226;
            if (v143 == r28) {
                m226 = m216;
            } else {
                u64 v144 = self->mUnk108;
                u32 m219;
                u32 t133 = __atomic_sub_fetch((u32*)((u8*)v144 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m219 = t133;
                if ((s32)m219 <= (s32)0x0u) {
                    u64 v145 = self->mUnk108;
                    u64 v146 = At<u64>((void*)v145, 0x0);
                    u64 v147 = At<u64>((void*)v146, 0x8);
                    ((void (*)(u64))v147)(v145);
                }
                self->mUnk100 = r28;
                self->mUnk108 = m216;
                __atomic_add_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m226 = v34;
            }
            u32 m229;
            u32 t141 = __atomic_sub_fetch((u32*)((u8*)m226 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m229 = t141;
            if ((s32)m229 <= (s32)0x0u) {
                u64 v148 = At<u64>((void*)m226, 0x0);
                u64 v149 = At<u64>((void*)v148, 0x8);
                ((void (*)(u64))v149)(m226);
            }
            u64 v150 = self->mUnk100;
            self->mUnk110 = v150;
            m237 = v150;
        }
        m264 = m237;
        goto tail5;
        tail2:;
        {
            u32 v151 = (u32)At<u8>(loc20, 0x48);
            u64 v152 = At<u64>(a4, 0x98);
            u32 t144 = (u32)(v151 | 0x1u);
            At<u8>(loc20, 0x48) = (u8)t144;
            u64 v153 = At<u64>((void*)v152, 0x0);
            u64 v154 = At<u64>((void*)v153, 0x10);
            u64 r32 = ((u64 (*)(u64, void*, void*, u64))v154)(v152, (loc20 + 0x20), a1, 0x1);
            u64 m243;
            if (r32 == 0) {
                __atomic_add_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m243 = v34;  // cold
            } else {
                u64 r33 = Fn_AllocGameMemory(0x18, 0x1, 0x6, 0x0);
                At<u32>((void*)r33, 0x8) = 0x1;
                At<void*>((void*)r33, 0x0) = G_7101790D48;
                At<u64>((void*)r33, 0x10) = r32;
                m243 = r33;
            }
            u64 v155 = self->mUnk100;
            u64 m253;
            if (v155 == r32) {
                m253 = m243;
            } else {
                u64 v156 = self->mUnk108;
                u32 m246;
                u32 t150 = __atomic_sub_fetch((u32*)((u8*)v156 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m246 = t150;
                if ((s32)m246 <= (s32)0x0u) {
                    u64 v157 = self->mUnk108;  // cold
                    u64 v158 = At<u64>((void*)v157, 0x0);  // cold
                    u64 v159 = At<u64>((void*)v158, 0x8);  // cold
                    ((void (*)(u64))v159)(v157);  // cold
                }
                self->mUnk100 = r32;
                self->mUnk108 = m243;
                __atomic_add_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m253 = v34;
            }
            u32 m256;
            u32 t158 = __atomic_sub_fetch((u32*)((u8*)m253 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m256 = t158;
            if ((s32)m256 <= (s32)0x0u) {
                u64 v160 = At<u64>((void*)m253, 0x0);  // cold
                u64 v161 = At<u64>((void*)v160, 0x8);  // cold
                ((void (*)(u64))v161)(m253);  // cold
            }
            u64 v162 = self->mUnkF0;
            self->mUnk110 = v162;
            At<u8>((void*)v162, 0xD4) = 0x1;
            u64 v163 = self->mUnk110;
            m264 = v163;
        }
        tail5:;
        if (!(m264 == 0)) {
            u32 v164 = (u32)At<u8>(self, 0xCC);
            u64 m267;
            if (((v164 >> 7) & 1) == 0) {
                goto tail6;
            }
            {
                u32 v165 = (u32)At<u8>((void*)v83, 0x6C);
                if (!(((v165 >> 3) & 1) == 0)) {
                    goto tail6;
                }
                m267 = m264;
                goto tail7;
            }
            tail6:;
            {
                u32 v166 = (u32)At<u16>(a4, 0xB8);
                u32 m266;
                if (v166 != 0xFFFFu) {
                    m266 = v166;
                } else {
                    u64 v167 = At<u64>((void*)v83, 0xF0);
                    u32 v168 = (u32)At<u16>((void*)v167, 0x3A);
                    m266 = v168;
                }
                At<u16>((void*)m264, 0x94) = (u16)m266;
                u64 v169 = self->mUnk110;
                m267 = v169;
            }
            tail7:;
            u32 v170 = (u32)At<u16>(a4, 0x0);
            u32 t161 = (u32)((v170 >> 7) & 0x1);
            At<u8>((void*)m267, 0x98) = (u8)t161;
            u64 v171 = self->mUnk110;
            u32 v172 = At<u32>(self, 0xCC);
            u32 t162 = (u32)(v172 & 0x10u);
            u32 v173 = (u32)At<u8>((void*)v171, 0x48);
            u32 t163 = (u32)(((u32)(v173 & 0x2u) == 0) ? 1 : 0);
            u32 t164 = (u32)(t163 ^ (t162 >> 4));
            if (((t164 >> 0) & 1) == 0) {
                u32 t165 = (u32)(v173 & 0xFFFFFFFDu);  // cold
                u32 t166 = (u32)(t165 | (t162 >> 3));  // cold
                At<u8>((void*)v171, 0x48) = (u8)t166;  // cold
                if (!(((v173 >> 2) & 1) != 0)) {  // cold
                    u32 t167 = (u32)(t166 & 0x3u);  // cold
                    if (!(t167 != 0x3u)) {  // cold
                        u64 v174 = At<u64>((void*)v171, 0x28);  // cold
                        u64 l4 = v174;  // cold
                        for (;;) {  // cold
                            u64 v175 = At<u64>((void*)l4, 0x0);  // cold
                            if (v175 != 0) {  // cold
                                l4 = v175;  // cold
                                continue;
                            } else {
                                break;
                            }
                        }
                        Fn_nn_os((u8*)l4 + 0x78);  // cold
                        u64 v176 = At<u64>((void*)l4, 0x30);  // cold
                        At<u64>((void*)v171, 0x18) = v176;  // cold
                        At<u64>((void*)v171, 0x20) = 0x0;  // cold
                        if (!(v176 == 0)) {  // cold
                            At<u64>((void*)v176, 0x20) = v171;  // cold
                        }
                        u64 v177 = At<u64>((void*)l4, 0x38);  // cold
                        At<void*>((void*)l4, 0x38) = (u8*)v177 + 0x1;  // cold
                        u64 v178 = At<u64>((void*)l4, 0x28);  // cold
                        if (v178 == 0) {  // cold
                            At<u64>((void*)l4, 0x28) = v171;  // cold
                        }
                        u64 v179 = At<u64>((void*)l4, 0x30);  // cold
                        if (!(v179 != v176)) {  // cold
                            At<u64>((void*)l4, 0x30) = v171;  // cold
                        }
                        u64 r37 = Fn_7100063580(l4);  // cold
                        u64 v180 = At<u64>((void*)r37, 0x0);  // cold
                        Fn_71001C0B60(v180, (u8*)v171 + 0x38);  // cold
                        Fn_nn_os_12((u8*)l4 + 0x78);  // cold
                        u32 v181 = (u32)At<u8>((void*)v171, 0x48);  // cold
                        u32 t168 = (u32)(v181 | 0x4u);  // cold
                        At<u8>((void*)v171, 0x48) = (u8)t168;  // cold
                    }
                }
            }
        }
        u64 r40 = Fn_7100019F00((loc20 + 0x28));
        m295 = r40;
    }
    tail1:;
    return m295;
}
