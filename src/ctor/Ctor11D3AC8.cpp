// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71005F2330(void*, void*) __asm__("Fn_71005F2330");
u64 Fn_71010CE124(void*, u64) __asm__("Fn_71010CE124");
u64 Fn_71011D4AD8(u64, u64) __asm__("Fn_71011D4AD8");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_String_C1EPKcm(void*, u64, u64, void*) __asm__("_ZN6StringC1EPKcm");
void Fn_String_aSEOS_(void*, void*) __asm__("_ZN6StringaSEOS_");

struct Obj11D3AC8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x20];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u8 mPad70[0x20];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    f32 mUnkA0;  // 0xA0
    f32 mUnkA4;  // 0xA4
    u8 mUnkA8;  // 0xA8
    u8 mUnkA9;  // 0xA9
    u8 mUnkAA;  // 0xAA
};

void Init11D3AC8(Obj11D3AC8* self, u8* a1);

// 0x71011D3AC8
void Init11D3AC8(Obj11D3AC8* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    alignas(1) u8 loc7[0x1];
    Fn_71005F2330(a1, self);
    u64 v0 = self->mUnk30;
    Fn_String_C1EPKcm((loc8 + 0x0), v0, 0xFFFFFFFFFFFFFFFF, (loc7 + 0x0));
    Fn_String_aSEOS_((u8*)a1 + 0x30, (loc8 + 0x0));
    u64 v1 = At<u64>(loc8, 0x8);
    if (v1 != 0) {
        u32 m2;
        for (;;) {
            u32 t0 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = (u32)(t0 - 0x1u);
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            } else {
                m2 = (u32)(t0 != 0x1u);
                break;
            }
        }
        if (!(m2 != 0)) {
            u64 v2 = At<u64>(loc8, 0x8);
            Fn_Free(v2);
        }
    }
    u64 v3 = (u64)(s32)self->mUnk58;
    Fn_71010CE124((u8*)a1 + 0x48, v3);
    u32 v4 = self->mUnk58;
    if (!((s32)v4 < (s32)0x1u)) {
        u64 l0 = 0x0;
        u64 l1 = 0x0;
        for (;;) {
            u64 v5 = self->mUnk60;
            u64 t4 = (u64)(v5 + l0);
            u64 v6 = At<u64>(a1, 0x60);
            u64 t5 = (u64)(v6 + l0);
            Fn_71011D4AD8(t4, t5);
            u64 v7 = (u64)(s32)self->mUnk58;
            if ((s64)(u64)(u64)((u8*)l1 + 0x1) < (s64)v7) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0xC;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v8 = self->mUnk68;
    Fn_String_C1EPKcm((loc8 + 0x0), v8, 0xFFFFFFFFFFFFFFFF, (loc7 + 0x0));
    Fn_String_aSEOS_((u8*)a1 + 0x68, (loc8 + 0x0));
    u64 v9 = At<u64>(loc8, 0x8);
    if (v9 != 0) {
        u32 m15;
        for (;;) {
            u32 t6 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);
            u32 t7 = (u32)(t6 - 0x1u);
            u32 t8 = t6;
            u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t9 != 0) {
                continue;
            } else {
                m15 = (u32)(t6 != 0x1u);
                break;
            }
        }
        if (!(m15 != 0)) {
            u64 v10 = At<u64>(loc8, 0x8);
            Fn_Free(v10);
        }
    }
    u64 v11 = (u64)(s32)self->mUnk90;
    u64 r9 = Fn_71010CE124((u8*)a1 + 0x80, v11);
    u32 v12 = self->mUnk90;
    u64 m23;
    if ((s32)v12 < (s32)0x1u) {
        m23 = r9;
    } else {
        u64 m20;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u64 v13 = self->mUnk98;
            u64 t10 = (u64)(v13 + l2);
            u64 v14 = At<u64>(a1, 0x98);
            u64 t11 = (u64)(v14 + l2);
            u64 r10 = Fn_71011D4AD8(t10, t11);
            u64 v15 = (u64)(s32)self->mUnk90;
            if ((s64)(u64)(u64)((u8*)l3 + 0x1) < (s64)v15) {
                u64 nl2 = (u64)(u64)(u8*)l2 + 0xC;
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m20 = r10;
                break;
            }
        }
        m23 = m20;
    }
    f32 v16 = self->mUnkA0;
    At<f32>(a1, 0xA0) = v16;
    f32 v17 = self->mUnkA4;
    At<f32>(a1, 0xA4) = v17;
    u32 v18 = (u32)self->mUnkA8;
    At<u8>(a1, 0xA8) = (u8)v18;
    u32 v19 = (u32)self->mUnkA9;
    At<u8>(a1, 0xA9) = (u8)v19;
    u32 v20 = (u32)self->mUnkAA;
    At<u8>(a1, 0xAA) = (u8)v20;

}
