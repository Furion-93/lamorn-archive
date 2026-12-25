// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_71019DEC60 __asm__("g_71019DEC60");
extern u32 G_71019DEC6C __asm__("g_71019DEC6C");
void Fn_71001CBC40(void*, u64) __asm__("Fn_71001CBC40");
void Fn_710045AD40(u64, void*, u64) __asm__("Fn_710045AD40");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_SetTargetId45DB20(void*, void*, u64, f32, f32) __asm__("_Z17SetTargetId45DB20P17TargetOwner45DB20P11EntityWorldi");
Floats2f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj22130C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x80];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0xA8];
    u32 mUnk160;  // 0x160
    u32 mUnk164;  // 0x164
    u8 mPad168[0x10];
    u32 mUnk178;  // 0x178
    u8 mPad17C[0x4];
    u32 mUnk180;  // 0x180
    u32 mUnk184;  // 0x184
};

void Fn_710022130C(Obj22130C* self, u8* a1) __asm__("Fn_710022130C");

// 0x710022130C
void Fn_710022130C(Obj22130C* self, u8* a1) {
    alignas(8) u8 loc8[0x88];
    u32 v0 = self->mUnk164;
    if ((u32)(v0 + 0x1u) != 0) {
        u32 v1 = self->mUnk178;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v1, 0xCEAFD99Cu);
        if (ent0) {
            u64 v2 = (u64)ent0;
            u32 v7 = self->mUnk180;
            Fn_710045AD40(v2, a1, (u64)v7);
            u64 v8 = At<u64>((void*)v2, 0x20);
            Fn_71001CBC40(a1, v8);
        }
        u64 v9 = self->mUnk20;
        u32 v10 = G_71019DEC6C;
        u32 v11 = self->mUnk18;
        At<u32>(loc8, 0x0) = v11;
        u64 v12 = At<u64>((void*)v9, 0x38);
        At<u8>(loc8, 0x34) = 0x1;
        Fn_memcpy((loc8 + 0x4), v12, 0x30);
        At<u64>(loc8, 0x38) = 0x0;
        At<void*>(loc8, 0x40) = G_7101825338;
        for (;;) {
            u32 t4 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
            u32 t5 = (u32)(t4 + 0x1u);
            u32 t6 = t4;
            u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t7 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v13 = self->mUnk10;
        u64 v14 = (u64)(s32)At<u32>((void*)v13, 0x30);
        if (!((u32)v14 == 0)) {
            u64 v15 = At<u64>((void*)v13, 0x38);
            u64 t8 = (u64)(v14 << 6);
            u64 l0 = v15;
            u64 l1 = t8;
            for (;;) {
                u32 v16 = At<u32>((void*)l0, 0x0);
                if (v16 == v10) {
                    Fn_FireConnection(self, a1, l0, (loc8 + 0x38), (loc8 + 0x0));
                }
                u64 t9 = (u64)(l1 - 0x40ull);
                if (l1 != 0x40ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x40);
                    u64 nl1 = t9;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v17 = At<u64>(loc8, 0x40);
        u32 m14;
        for (;;) {
            u32 t10 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
            u32 t11 = (u32)(t10 - 0x1u);
            u32 t12 = t10;
            u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t13 != 0) {
                continue;
            } else {
                m14 = t11;
                break;
            }
        }
        if ((s32)m14 <= (s32)0x0u) {
            u64 v18 = At<u64>(loc8, 0x40);
            u64 v19 = At<u64>((void*)v18, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x8);
            ((void (*)(u64))v20)(v18);
        }
        u64 v21 = self->mUnk20;
        u32 v22 = G_71019DEC60;
        u32 v23 = self->mUnk18;
        At<u32>(loc8, 0x0) = v23;
        u64 v24 = At<u64>((void*)v21, 0x38);
        At<u8>(loc8, 0x34) = 0x1;
        Floats2f r6 = Fn_memcpy((loc8 + 0x4), v24, 0x30);
        At<u64>(loc8, 0x38) = 0x0;
        At<void*>(loc8, 0x40) = G_7101825338;
        for (;;) {
            u32 t14 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
            u32 t15 = (u32)(t14 + 0x1u);
            u32 t16 = t14;
            u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t17 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v25 = self->mUnk10;
        u64 v26 = (u64)(s32)At<u32>((void*)v25, 0x30);
        if (!((u32)v26 == 0)) {
            u64 v27 = At<u64>((void*)v25, 0x38);
            u64 t18 = (u64)(v26 << 6);
            u64 l4 = v27;
            u64 l5 = t18;
            for (;;) {
                u32 v28 = At<u32>((void*)l4, 0x0);
                if (v28 == v22) {
                    Fn_FireConnection(self, a1, l4, (loc8 + 0x38), (loc8 + 0x0));
                }
                u64 t19 = (u64)(l5 - 0x40ull);
                if (l5 != 0x40ull) {
                    u64 nl4 = (u64)((u64)l4 + 0x40);
                    u64 nl5 = t19;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v29 = At<u64>(loc8, 0x40);
        u32 m26;
        for (;;) {
            u32 t20 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
            u32 t21 = (u32)(t20 - 0x1u);
            u32 t22 = t20;
            u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t23 != 0) {
                continue;
            } else {
                m26 = t21;
                break;
            }
        }
        if ((s32)m26 <= (s32)0x0u) {
            u64 v30 = At<u64>(loc8, 0x40);
            u64 v31 = At<u64>((void*)v30, 0x0);
            u64 v32 = At<u64>((void*)v31, 0x8);
            ((void (*)(u64))v32)(v30);
        }
        u64 v33 = self->mUnkA8;
        if (v33 != 0) {
            self->mUnkA8 = 0x0;
            u64 v34 = At<u64>((void*)v33, 0x0);
            u64 v35 = At<u64>((void*)v34, 0x8);
            ((void (*)(u64))v35)(v33);
        }
        u64 v36 = self->mUnkB0;
        if (v36 != 0) {
            self->mUnkB0 = 0x0;
            u64 v37 = At<u64>((void*)v36, 0x0);
            u64 v38 = At<u64>((void*)v37, 0x8);
            ((void (*)(u64))v38)(v36);
        }
        self->mUnk184 = 0x0;
        At<u64>(self, 0x18C) = 0x0;
        self->mUnk160 = 0xFFFFFFFF;
        At<u64>(self, 0x1B4) = 0x0;
        At<u64>(self, 0x1BC) = 0x0;
        Fn_SetTargetId45DB20(self, a1, 0xFFFFFFFF, JUNK_S(0), JUNK_S(1));
        self->mUnk178 = 0xFFFFFFFF;
        self->mUnk180 = 0xFFFFFFFF;
        u64 v39 = At<u64>(a1, 0x10);
        u64 v40 = At<u64>((void*)v39, 0x8);
        u64 t24 = (u64)((u8*)v40) + 0x7F5D0ull;
        u64 v41 = At<u64>((void*)t24, 0x0);
        u64 v42 = At<u64>((void*)v41, 0x1A0);
        if (!(v42 == 0)) {
            At<u32>((void*)v42, 0x100) = 0xFFFFFFFF;
            At<u32>((void*)v42, 0x213C) = 0x0;
        }
    }
}
