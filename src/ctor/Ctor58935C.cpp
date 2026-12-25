// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE5B8 __asm__("g_71013BE5B8");
extern u64 G_7101874E00 __asm__("g_7101874E00");
extern u8 G_71018A4630[] __asm__("g_71018A4630");
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
Pair2 Fn_710030C370(u64, u64) __asm__("Fn_710030C370");
void Fn_71005899C4(u64, void*, u32, u64, void*, void*, u32) __asm__("Fn_71005899C4");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");
Pair2 Fn_memmove(u64, u64, u64) __asm__("memmove");

struct Obj58935C {
    u32 mUnk00;  // 0x00
};

u64 Fn_710058935C(Obj58935C* self, u8* a1, u8* a2, u8* a3, u64 a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5) __asm__("Fn_710058935C");

// 0x710058935C
u64 Fn_710058935C(Obj58935C* self, u8* a1, u8* a2, u8* a3, u64 a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5) {
    alignas(16) u8 loc50[0xF0];
    alignas(8) u8 loc38[0x18];
    alignas(16) u8 loc0[0x38];
    u64 t0 = (u64)((u64)(u64)self + 0x831Cull);
    u64 t1 = (u64)((u64)(u64)self + 0x8210ull);
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0xC);
    u64 v2 = At<u64>((void*)v0, 0x14);
    u64 v3 = (u64)(s32)At<u32>((void*)t1, 0x108);
    void* m6;
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    f32 m4;
    f32 m5;
    u64 m63;
    if ((u32)((u32)v3 + 0x1u) == 0) {
        m6 = a3;
        m0 = f0;
        m1 = f1;
        m2 = f2;
        m3 = f3;
        m4 = f4;
        m5 = f5;
        goto tail0;
    }
    {
        f32 v4 = At<f32>((void*)t1, 0x104);
        if (!(v4 < 3.0f)) {
            m6 = a3;
            m0 = v4;
            m1 = 3.0f;
            m2 = f2;
            m3 = f3;
            m4 = f4;
            m5 = f5;
            goto tail0;
        }
        u64 v5 = At<u64>((void*)t0, 0x0);
        if (!((u8*)v5 == (u8*)v1)) {
            m6 = a3;
            m0 = v4;
            m1 = 3.0f;
            m2 = f2;
            m3 = f3;
            m4 = f4;
            m5 = f5;
            goto tail0;
        }
        u64 v6 = At<u64>((void*)t0, 0x8);
        if ((u8*)v6 != (u8*)v2) {
            m6 = a3;
            m0 = v4;
            m1 = 3.0f;
            m2 = f2;
            m3 = f3;
            m4 = f4;
            m5 = f5;
            goto tail0;
        }
        f32 v7 = At<f32>(a3, 0xC);
        u64 t2 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x208u);
        f32 v8 = At<f32>(a3, 0x1C);
        f32 v9 = At<f32>(a3, 0x2C);
        f32 v10 = At<f32>((void*)t2, 0x68);
        f32 v11 = At<f32>((void*)t2, 0x78);
        f32 t3 = v10 - v7;
        f32 v12 = At<f32>((void*)t2, 0x88);
        f32 t4 = v11 - v8;
        f32 t5 = v12 - v9;
        f32 t6 = t4 * t4;
        f32 t7 = __builtin_elementwise_fma(t3, t3, t6);
        f32 v13 = G_71013BE5B8;
        f32 t8 = __builtin_elementwise_fma(t5, t5, t7);
        if (!(t8 < v13)) {
            m6 = a3;
            m0 = t8;
            m1 = v13;
            m2 = t5;
            m3 = v7;
            m4 = t6;
            m5 = v9;
            goto tail0;
        }
        m63 = (u64)(u64)self;
        goto tail4;
    }
    tail0:;
    {
        u32 v14 = self->mUnk00;
        At<void*>(loc0, 0x10) = m6;
        At<u64>(loc0, 0x28) = t0;
        At<u64>(loc0, 0x30) = a4;
        At<u64>(loc0, 0x18) = v2;
        At<u64>(loc0, 0x20) = v1;
        u64 m28;
        u64 m27;
        u32 m29;
        if ((u32)(v14 + 0x1u) == 0) {
            u64 v15 = At<u64>(a1, 0x6F0268);
            u64 t9 = (u64)(t1 + 0x4ull);
            u64 v16 = At<u64>((void*)v15, 0x830);
            if (!(v16 == 0)) {
                u64 v17 = (u64)(s32)At<u32>((void*)t9, 0x0);
                u64 t10 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x208u);
                u32 v18 = At<u32>((void*)t10, 0x214);
                u64 v19 = At<u64>((void*)v16, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x20);
                ((void (*)(u64, u32, f32, f32, f32, f32, f32, f32))v20)(v16, (u64)v18, m0, m1, m2, m3, m4, m5);
            }
            u32 v21 = At<u32>((void*)t1, 0x0);
            u32 v22 = At<u32>((void*)t1, 0x4);
            u64 t11 = (u64)(s32)v21;
            u64 t12 = (u64)((u64)(u64)self + 0x8218ull);
            u64 t13 = (u64)(t9 + (t11 << 2));
            u64 t14 = (u64)(s32)v22;
            u32 m20;
            u64 m19;
            if ((u8*)t13 == (u8*)t12) {
                m20 = 0x0;
                m19 = t12;
            } else {
                u64 t15 = (u64)(t11 + 0x3FFFFFFFFFFFFFFEull);
                u64 t16 = (u64)(t15 << 2);
                u64 t17 = (u64)(t16 + 0x4ull);
                Pair2 p1 = Fn_memmove(t9, t12, t17);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u32 t18 = (u32)((u32)t15 + 0x1u);
                m20 = t18;
                m19 = y1;
            }
            At<u32>((void*)t1, 0x0) = m20;
            u32 v23 = self->mUnk00;
            u64 t19 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)t14 * (u64)(s64)(s32)0x208u);
            At<u8>((void*)t19, 0x210) = (u8)v23;
            u32 v24 = At<u32>((void*)t1, 0x108);
            if (v24 == v22) {
                At<u32>((void*)t1, 0x108) = 0xFFFFFFFF;
            }
            m28 = t14;
            m27 = m19;
            m29 = v22;
        } else {
            u64 t20 = (u64)(s32)v14;
            m28 = t20;
            m27 = (u64)(u64)a1;
            m29 = v14;
        }
        u64 t21 = (u64)((u64)(u64)((u8*)self + 0x10) + (u64)(s64)(s32)(u32)m28 * (u64)(s64)(s32)0x208u);
        At<void*>(loc0, 0x0) = (u8*)self + 0x10;
        At<u64>(loc0, 0x8) = m28;
        u32 v25 = (u32)(s8)At<u8>((void*)t21, 0x200);
        self->mUnk00 = v25;
        u32 v26 = (u32)At<u8>((void*)t21, 0x1F8);
        u64 m36;
        if (v26 == 0) {
            m36 = m27;
        } else {
            Pair2 p2 = Fn_710030C370(t21, m27);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            m36 = y2;
        }
        At<u8>((void*)t21, 0x1F8) = 0x0;
        u64 v27 = At<u64>(a1, 0x6F0260);
        u64 v28 = At<u64>((void*)v27, 0x0);
        u64 v29 = At<u64>((void*)v27, 0x8);
        for (;;) {
            u32 t22 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
            u32 t23 = (u32)(t22 + 0x1u);
            u32 t24 = t22;
            u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t25 != 0) {
                continue;
            } else {
                break;
            }
        }
        u32 v30 = At<u32>((void*)v28, 0x0);
        u32 t26 = (u32)(0x3039u + v30 * 0x41C64E6Du);
        At<u32>((void*)v28, 0x0) = t26;
        u32 t27 = (u32)(t26 >> 16);
        u64 v31 = At<u64>(a1, 0x6F0268);
        u32 v32 = (u32)At<u8>((void*)t21, 0x1F8);
        if (!(v32 == 0)) {
            Fn_710030C370(t21, m36);
        }
        u64 v33 = At<u64>(loc0, 0x10);
        At<u8>((void*)t21, 0x1F8) = 0x1;
        Fn_71005899C4(t21, a2, (u64)t27, v33, G_71018A4630, (u8*)v31 + 0x820, 0x1);
        u32 m45;
        for (;;) {
            u32 t28 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
            u32 t29 = (u32)(t28 - 0x1u);
            u32 t30 = t28;
            u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t31 != 0) {
                continue;
            } else {
                m45 = t29;
                break;
            }
        }
        if ((s32)m45 <= (s32)0x0u) {
            u64 v34 = At<u64>((void*)v29, 0x0);
            u64 v35 = At<u64>((void*)v34, 0x8);
            ((void (*)(u64))v35)(v29);
        }
        u64 v36 = At<u64>(loc0, 0x20);
        u64 v37 = At<u64>(loc0, 0x28);
        At<u32>((void*)t1, 0x104) = 0x0;
        u64 v38 = At<u64>(loc0, 0x18);
        At<u32>((void*)t1, 0x108) = m29;
        At<u64>((void*)v37, 0x0) = v36;
        At<u64>((void*)v37, 0x8) = v38;
        u64 v39 = (u64)(s32)At<u32>((void*)t1, 0x0);
        u64 t32 = (u64)((u64)(u64)self + (v39 << 2));
        u64 t33 = (u64)((u8*)t32) + 0x8214ull;
        At<u32>((void*)t33, 0x0) = m29;
        u32 v40 = At<u32>((void*)t1, 0x0);
        u32 t34 = (u32)(v40 + 0x1u);
        At<u32>((void*)t1, 0x0) = t34;
        Fn_AssetRef_C1ERKS_((loc38 + 0x0), a2);
        u64 r7 = Fn_AssetRef_Get((loc38 + 0x0));
        u64 v41 = At<u64>(a1, 0x6F0268);
        u64 t35 = (u64)(t21 + 0x4Cull);
        u64 v42 = At<u64>((void*)r7, 0x8);
        At<u64>(loc38, 0x10) = v42;
        u64 v43 = At<u64>((void*)v41, 0x830);
        u64 v44 = G_7101874E00;
        u64 v45 = At<u64>((void*)v44, 0x0);
        u64 v46 = At<u64>((void*)v45, 0x80);
        u64 r8 = ((u64 (*)(u64))v46)(v44);
        u64 v47 = At<u64>((void*)t21, 0x0);
        Fn_memcpy((loc50 + 0x0), t35, 0x30);
        u64 v48 = At<u64>((void*)t21, 0x7C);
        At<u32>(loc50, 0x50) = (u32)r8;
        u32 v49 = At<u32>((void*)t21, 0xA0);
        At<u64>(loc50, 0x30) = v48;
        u32 v50 = At<u32>((void*)t21, 0x84);
        At<u32>(loc50, 0x38) = v50;
        At<u32>(loc50, 0x3C) = v49;
        u64 v51 = At<u64>((void*)t21, 0xA4);
        u64 v52 = At<u64>((void*)t21, 0xAC);
        At<u64>(loc50, 0x40) = v51;
        At<u64>(loc50, 0x48) = v52;
        u64 v53 = At<u64>((void*)v47, 0x1C);
        u64 v54 = At<u64>((void*)v42, 0xA0);
        u64 v55 = At<u64>((void*)v42, 0xA8);
        u64 v56 = At<u64>((void*)v47, 0x24);
        At<u64>(loc50, 0x64) = v54;
        At<u64>(loc50, 0x6C) = v55;
        At<u64>(loc50, 0x5C) = v56;
        u64 v57 = At<u64>((void*)v42, 0xC8);
        u64 v58 = At<u64>((void*)v42, 0xD0);
        At<u64>(loc50, 0x54) = v53;
        At<u64>(loc50, 0x74) = v57;
        u64 v59 = At<u64>(loc0, 0x30);
        At<u64>(loc50, 0x7C) = v58;
        At<u8>(loc50, 0x84) = (u8)(u32)v59;
        At<u8>(loc50, 0x85) = 0x1;
        u64 m57;
        if (v43 == 0) {
            m57 = 0xFFFFFFFF;
        } else {
            u64 v60 = At<u64>((void*)v43, 0x0);
            u64 v61 = At<u64>((void*)v60, 0x18);
            u64 r10 = ((u64 (*)(u64, void*))v61)(v43, (loc50 + 0x0));
            m57 = r10;
        }
        u64 v62 = At<u64>(loc0, 0x0);
        u64 v63 = At<u64>(loc0, 0x8);
        u64 t36 = (u64)(v62 + (u64)(s64)(s32)(u32)v63 * (u64)(s64)(s32)0x208u);
        At<u32>((void*)t36, 0x204) = (u32)m57;
        u64 r11 = Fn_7100019F00((loc38 + 0x0));
        m63 = r11;
    }
    tail4:;
    return m63;
}
