// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern ENGINE_API u8 G_71013C2E70[] __asm__("g_71013C2E70");
extern u8 G_71013C456C[] __asm__("g_71013C456C");
extern ENGINE_API u8 G_7101785000[] __asm__("g_7101785000");
extern u8 G_7101785838[] __asm__("g_7101785838");
extern u8 G_71017859A8[] __asm__("g_71017859A8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101823AA8[];  // GOT entry 0x7101823AA8
extern ENGINE_API u8 Got_7101823B98[];  // GOT entry 0x7101823B98
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_71001756D0(void*, u64, u64) __asm__("Fn_71001756D0");
u64 Fn_7100340854(void*) __asm__("Fn_7100340854");
Result Fn_71003AE970(u64, void*, void*) __asm__("Fn_71003AE970");
void Fn_AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_ChildUpdateGroup_Update(void*, void*) __asm__("_ZN16ChildUpdateGroup6UpdateEPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj3AE530 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x8];
    u8 mUnk34;  // 0x34
    u8 mUnk35;  // 0x35
    u8 mPad36[0x2];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    void* mUnk50;  // 0x50
    u8 mPad58[0x30];
    u8 mUnk88;  // 0x88
    u8 mPad89[0x7];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x7];
    u64 mUnk98;  // 0x98
    u8 mUnkA0;  // 0xA0
    u8 mPadA1[0x7];
    u64 mUnkA8;  // 0xA8
    u8 mUnkB0;  // 0xB0
    u8 mPadB1[0x8F];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u8 mPad150[0xB8];
    u8 mUnk208;  // 0x208
    u8 mPad209[0x7];
    u32 mUnk210;  // 0x210
    u8 mPad214[0x28];
    u32 mUnk23C;  // 0x23C
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    f32 mUnk250;  // 0x250
    u8 mPad254[0x20];
    u32 mUnk274;  // 0x274
    u8 mUnk278;  // 0x278
    u8 mUnk279;  // 0x279
    u8 mPad27A[0xF];
    u8 mUnk289;  // 0x289
    u8 mPad28A[0x82];
    u32 mUnk30C;  // 0x30C
    u8 mUnk310;  // 0x310
    u8 mUnk311;  // 0x311
    u8 mUnk312;  // 0x312
    u8 mUnk313;  // 0x313
    u8 mPad314[0x4];
    u64 mUnk318;  // 0x318
    u64 mUnk320;  // 0x320
    u32 mUnk328;  // 0x328
};

void Fn_71003AE530(Obj3AE530* self, u64 a1, u64 a2, u8* a3, u8* a4) __asm__("Fn_71003AE530");

// 0x71003AE530
void Fn_71003AE530(Obj3AE530* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = At<u64>(a4, 0x0);
    u64 v1 = At<u64>(a4, 0x8);
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 + 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            break;
        }
    }
    self->mUnk20 = v1;
    self->mUnk10 = 0x0;
    self->mUnk18 = v0;
    self->mUnk00 = (G_7101785000 + 0x10);
    self->mUnk08 = 0x0;
    for (;;) {
        u32 t4 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
        u32 t5 = (u32)(t4 + 0x1u);
        u32 t6 = t4;
        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t7 != 0) {
            continue;
        } else {
            break;
        }
    }
    u32 v2 = (u32)self->mUnk35;
    self->mUnk28 = (u32)a2;
    At<u64>(self, 0x2C) = 0xFFFFFFFFFFFFFFFF;
    u32 t8 = (u32)(v2 & 0xF0u);
    self->mUnk34 = 0x0;
    self->mUnk35 = (u8)t8;
    u32 m5;
    for (;;) {
        u32 t9 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
        u32 t10 = (u32)(t9 - 0x1u);
        u32 t11 = t9;
        u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t12 != 0) {
            continue;
        } else {
            m5 = t10;
            break;
        }
    }
    if ((s32)m5 <= (s32)0x0u) {
        u64 v3 = At<u64>((void*)v1, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x8);
        ((void (*)(u64))v4)(v1);
    }
    self->mUnk00 = G_7101785838;
    u64 v5 = At<u64>(G_71013C2E70, 0);
    u64 v6 = At<u64>(G_71013C2E70, 0x8);
    u64 v7 = At<u64>(G_71013C2E70, 0x10);
    self->mUnk38 = v5;
    self->mUnk40 = v6;
    self->mUnk48 = v7;
    Fn_AssetRef_C1ERKS_((loc8 + 0x0), (u8*)a3 + 0x20);
    At<u64>(loc8, 0x10) = 0x0;
    Fn_memcpy((u8*)self + 0x58, G_71013C0168, 0x30);
    u64 v8 = (u64)Got_7101823AA8;
    self->mUnk50 = (u8*)v8 + 0x10;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    Fn_AssetRef_C1ERKS_((u8*)self + 0x98, (loc8 + 0x0));
    u32 v9 = (u32)self->mUnkA0;
    self->mUnkA8 = 0x0;
    if (!(v9 != 0)) {
        u64 v10 = self->mUnk98;
        Fn_AcquireAsset(v10);
        self->mUnkA0 = 0x1;
    }
    self->mUnkB0 = 0x0;
    Fn_memset((u8*)self + 0xB8, 0x0, 0x83);
    Fn_7100019F00((loc8 + 0x0));
    self->mUnk208 = 0x0;
    self->mUnk140 = 0x0;
    self->mUnk148 = 0x0;
    self->mUnk210 = 0xFFFFFFFF;
    At<u64>(self, 0x214) = 0xFFFFFFFFFFFFFFFF;
    u64 v11 = At<u64>(a3, 0x78);
    u64 v12 = (u64)Got_7101822E08;
    At<u64>(self, 0x21C) = v11;
    u64 v13 = At<u64>(a3, 0x38);
    u64 v14 = At<u64>(a3, 0x40);
    At<u64>(self, 0x234) = 0x100000402;
    self->mUnk23C = 0xFFFFFFFF;
    self->mUnk240 = 0x0;
    self->mUnk248 = v12;
    At<u64>(self, 0x224) = v13;
    At<u64>(self, 0x22C) = v14;
    for (;;) {
        u32 t13 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
        u32 t14 = (u32)(t13 + 0x1u);
        u32 t15 = t13;
        u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t16 != 0) {
            continue;
        } else {
            break;
        }
    }
    f32 v15 = At<f32>(a3, 0x84);
    self->mUnk274 = 0x0;
    At<u64>(self, 0x254) = 0x0;
    At<u64>(self, 0x25C) = 0x0;
    At<u64>(self, 0x264) = 0x0;
    At<u64>(self, 0x26C) = 0x0;
    self->mUnk250 = v15;
    u32 v16 = (u32)At<u16>(a3, 0x80);
    u32 t17 = (u32)((v16 >> 1) & 0x1);
    u32 t18 = (u32)(((u32)(v16 & 0x1u) == 0) ? t17 : 0x5u);
    self->mUnk278 = (u8)t18;
    u32 v17 = (u32)At<u8>(a3, 0x80);
    At<u64>(self, 0x27A) = 0xFFFF0000FFFF;
    self->mUnk289 = 0x0;
    u32 t19 = (u32)((v17 >> 3) & 0x3);
    self->mUnk279 = (u8)t19;
    At<u32>(self, 0x282) = 0xFFFF;
    Fn_memcpy((u8*)self + 0x28C, G_71013C0168, 0x30);
    u64 v18 = At<u64>(G_71013C456C, 0x10);
    u64 v19 = At<u64>(G_71013C456C, 0x18);
    At<u64>(self, 0x2BC) = 0x400000000;
    At<u64>(self, 0x2C4) = v18;
    u64 v20 = At<u64>(G_71013C456C, 0);
    u64 v21 = At<u64>(G_71013C456C, 0x8);
    At<u64>(self, 0x2FC) = v21;
    At<u64>(self, 0x2CC) = v19;
    At<u64>(self, 0x2D4) = v20;
    At<u64>(self, 0x2DC) = v21;
    At<u64>(self, 0x2E4) = v18;
    At<u64>(self, 0x2EC) = v19;
    At<u64>(self, 0x2F4) = v20;
    u64 v22 = (u64)Got_7101823B98;
    u64 v23 = At<u64>((void*)v22, 0x0);
    At<u64>(self, 0x304) = v23;
    u32 v24 = At<u32>((void*)v22, 0x8);
    self->mUnk30C = v24;
    self->mUnk310 = 0xFF;
    u32 v25 = (u32)At<u8>(a3, 0x8C);
    u32 t20 = (u32)((v25 < 0x7u) ? v25 : 0x7u);
    u32 v26 = (u32)self->mUnk313;
    self->mUnk311 = (u8)t20;
    u32 v27 = At<u32>(a3, 0x34);
    u32 t21 = (u32)(v26 & 0xFFFFFFFCu);
    self->mUnk312 = (u8)v27;
    u32 v28 = (u32)At<u8>(a3, 0x80);
    u32 t22 = (u32)((t21 & ~(u32)0x1) | ((v28 >> 2) & 0x1));
    self->mUnk313 = (u8)t22;
    u32 t23 = (u32)(t22 & 0xFFFFFFF9u);
    u32 v29 = (u32)At<u8>(a3, 0x30);
    u32 t24 = (u32)((t23 & ~((u32)0x1 << 2)) | ((v29 & 0x1) << 2));
    self->mUnk313 = (u8)t24;
    u32 t25 = (u32)(t24 & 0xFFFFFFE7u);
    u32 v30 = (u32)At<u8>(a3, 0x80);
    u32 t26 = (u32)(v30 >> 4);
    u32 t27 = (u32)(t26 & 0x8u);
    u32 t28 = (u32)(t27 | t25);
    self->mUnk313 = (u8)t28;
    u32 t29 = (u32)(t28 & 0xFFFFFFDFu);
    u32 v31 = (u32)At<u16>(a3, 0x80);
    self->mUnk318 = 0x0;
    self->mUnk320 = v12;
    u32 t30 = (u32)(v31 >> 4);
    u32 t31 = (u32)(t30 & 0x20u);
    u32 t32 = (u32)(t29 | t31);
    self->mUnk313 = (u8)t32;
    for (;;) {
        u32 t33 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
        u32 t34 = (u32)(t33 + 0x1u);
        u32 t35 = t33;
        u32 t36 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t35, t34, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t36 != 0) {
            continue;
        } else {
            break;
        }
    }
    self->mUnk328 = 0x0;
    u32 v32 = (u32)At<u16>(a3, 0x80);
    u32 t37 = (u32)(v32 >> 1);
    u32 t38 = (u32)(t37 & 0x10u);
    self->mUnk328 = t38;
    u32 v33 = (u32)At<u16>(a3, 0x80);
    u32 t39 = (u32)(v33 >> 1);
    u32 t40 = (u32)(t39 & 0x20u);
    u32 t41 = (u32)(t40 | t38);
    self->mUnk328 = t41;
    u64 v34 = At<u64>(a3, 0x8);
    new ((loc8 + 0x0)) Result(Fn_71003AE970(v34, (u8*)a3 + 0x48, (u8*)a3 + 0x10));
    u64 v35 = At<u64>(loc8, 0x0);
    At<u64>(loc8, 0x0) = 0x0;
    u64 v36 = self->mUnk140;
    if (v36 != v35) {
        self->mUnk140 = v35;
        if (!(v36 == 0)) {
            u64 v37 = At<u64>((void*)v36, 0x0);
            u64 v38 = At<u64>((void*)v37, 0x8);
            ((void (*)(u64))v38)(v36);
            u64 v39 = At<u64>(loc8, 0x0);
            if (!(v39 == 0)) {
                At<u64>(loc8, 0x0) = 0x0;
                u64 v40 = At<u64>((void*)v39, 0x0);
                u64 v41 = At<u64>((void*)v40, 0x8);
                ((u64 (*)(u64))v41)(v39);
            }
        }
    }
    u32 v42 = (u32)At<u8>(a3, 0x81);
    u32 v43 = (u32)At<u8>(self, 0x27D);
    u32 t42 = (u32)((v43 & ~(u32)0x1) | ((v42 >> 0) & 0x1));
    u32 v44 = (u32)At<u8>(self, 0x281);
    u32 v45 = (u32)At<u8>(self, 0x285);
    At<u8>(self, 0x27D) = (u8)t42;
    u32 v46 = (u32)At<u8>(a3, 0x81);
    u32 t43 = (u32)((v44 & ~(u32)0x1) | ((v46 >> 0) & 0x1));
    At<u8>(self, 0x281) = (u8)t43;
    u32 t44 = (u32)(v45 & 0xFEu);
    At<u8>(self, 0x285) = (u8)t44;
    u32 v47 = (u32)self->mUnk90;
    if (v47 == 0) {
        Fn_71001756D0((u8*)self + 0x50, a1, 0x0);
        u32 v48 = (u32)self->mUnk90;
        if (!(v48 == 0)) {
            u64 v49 = self->mUnkA8;
            if (!(v49 == 0)) {
                At<void*>(loc8, 0x0) = G_71017859A8;
                u32 v50 = (u32)self->mUnk313;
                At<u8>(loc8, 0x8) = 0x1;
                u32 t45 = (u32)((v50 >> 5) & 0x1);
                At<u8>(loc8, 0x9) = (u8)t45;
                Fn_ChildUpdateGroup_Update((u8*)self + 0xB0, (loc8 + 0x0));
                Fn_7100340854(self);
            }
        }
    } else {
        u64 v51 = self->mUnkA8;
        if (v51 == 0) {
            Fn_71001756D0((u8*)self + 0x50, a1, 0x0);
            u32 v52 = (u32)self->mUnk90;
            if (!(v52 == 0)) {
                u64 v53 = self->mUnkA8;
                if (!(v53 == 0)) {
                    At<void*>(loc8, 0x0) = G_71017859A8;
                    u32 v54 = (u32)self->mUnk313;
                    At<u8>(loc8, 0x8) = 0x1;
                    u32 t46 = (u32)((v54 >> 5) & 0x1);
                    At<u8>(loc8, 0x9) = (u8)t46;
                    Fn_ChildUpdateGroup_Update((u8*)self + 0xB0, (loc8 + 0x0));
                    Fn_7100340854(self);
                }
            }
        }
    }
}
