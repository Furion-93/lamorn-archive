// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101822F10 __asm__("g_7101822F10");
extern u64 G_7101822F98 __asm__("g_7101822F98");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");

struct Obj5EB008 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x17];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u8 mUnk60;  // 0x60
    u8 mPad61[0x7];
    void* mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
};

void Init5EB008(Obj5EB008* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71005EB008
void Init5EB008(Obj5EB008* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk70;
    if (!((s32)v0 < (s32)0x1u)) {
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = (u64)(u64)a1;
        u64 l10 = a2;
        u64 l11 = 0x0;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {  // warm
            u64 t0 = (u64)((u64)(u64)((u8*)self + 0x78) + (l11 << 4));  // warm
            u64 v1 = At<u64>((void*)t0, 0x8);  // warm
            u32 m0;  // warm
            bool again;
#pragma nounroll
            do {  // warm
                u32 t1 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);  // warm
                u32 t2 = (u32)(t1 - 0x1u);  // warm
                u32 t3 = t1;  // warm
                u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm
                again = t4 != 0;  // warm
                m0 = t2;  // warm
            } while (again);  // warm
            u64 m2;  // warm 10
            u64 m3;  // warm 10
            if ((s32)m0 <= (s32)0x0u) {  // warm 10
                u64 v2 = At<u64>((void*)t0, 0x8);  // warm 10
                u64 v3 = At<u64>((void*)v2, 0x0);  // warm 10
                u64 v4 = At<u64>((void*)v3, 0x8);  // warm 10
                Pair2 p0 = ((Pair2 (*)(u64))v4)(v2);  // warm 10
                u64 r0 = p0.x;  // warm 10
                u64 y0 = p0.y;  // warm 10
                m2 = r0;  // warm 10
                m3 = y0;  // warm 10
            } else {
                m2 = l8;  // warm 10
                m3 = l9;  // warm 10
            }
            u64 v5 = (u64)(s32)self->mUnk70;  // warm 10
            if ((s64)(u64)(u64)((u8*)l11 + 0x1) < (s64)v5) {  // warm 10
                u64 nl8 = m2;  // warm 10
                u64 nl9 = m3;  // warm 10
                u64 nl11 = (u64)(u64)(u8*)l11 + 0x1;  // warm 10
                l8 = nl8;  // warm 10
                l9 = nl9;  // warm 10
                l11 = nl11;  // warm 10
                continue;  // warm 10
            } else {
                break;  // warm 10
            }
        }
    }
    u32 v6 = (u32)self->mUnk60;
    self->mUnk70 = 0x0;
    if (v6 != 0) {
        u64 v7 = At<u64>(self, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x0);
        ((void (*)(void*))v8)(self);
    }
    self->mUnk60 = 0x1;
    u64 v9 = G_7101822F10;
    At<void*>(self, 0x0) = (u8*)v9 + 0x10;
    u64 v10 = At<u64>(a1, 0x8);
    u64 v11 = G_7101822F98;
    At<void*>(self, 0x0) = (u8*)v11 + 0x10;
    self->mUnk08 = v10;
    u32 v12 = (u32)At<u8>(a1, 0x10);
    self->mUnk10 = (u8)v12;
    Fn_AssetRef_C1ERKS_((u8*)self + 0x18, (u8*)a1 + 0x18);
    u64 v13 = At<u64>(a1, 0x28);
    self->mUnk28 = v13;
    u64 v14 = At<u64>(a1, 0x30);
    self->mUnk30 = v14;
    u64 v15 = At<u64>(a1, 0x38);
    self->mUnk38 = v15;
    for (;;) {
        u32 t5 = __atomic_load_n((u32*)((u8*)v15 + 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = (u32)(t5 + 0x1u);
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v15 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 v16 = At<u64>(a1, 0x40);
    u64 v17 = At<u64>(a1, 0x48);
    u64 v18 = At<u64>(a1, 0x50);
    u64 v19 = At<u64>(a1, 0x58);
    self->mUnk68 = self;
    self->mUnk50 = v18;
    self->mUnk58 = v19;
    self->mUnk40 = v16;
    self->mUnk48 = v17;
}
