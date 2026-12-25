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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u64 G_71018233B8 __asm__("g_71018233B8");
extern u64 G_710182D4A8 __asm__("g_710182D4A8");
void Fn_7100103500(u64, u64, void*, void*, u64) __asm__("Fn_7100103500");
Result Fn_71001036B0(u64, u64, void*, void*) __asm__("Fn_71001036B0");
void Fn_7100582B44(void*, u32, u64) __asm__("Fn_7100582B44");
void Fn_7100582B4C(void*, u64) __asm__("Fn_7100582B4C");
u64 Fn_7100582B60(u64) __asm__("Fn_7100582B60");
void Fn_7100582BA4(void*, u64) __asm__("Fn_7100582BA4");
u64 Fn_7100582CD0(u64) __asm__("Fn_7100582CD0");
void Fn_Holder582B70_Reset(u64) __asm__("_ZN12Holder582B705ResetEv");
u64 Fn__ZnwmPKcPvii(u64, void*, u64, u32, u64) __asm__("_ZnwmPKcPvii");

struct Obj58298C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u64 Init58298C(Obj58298C* self, u8* a1);

// 0x710058298C
u64 Init58298C(Obj58298C* self, u8* a1) {
    alignas(8) u8 loc8[0x58];
    u64 v0 = self->mUnk08;
    void* m6;
    if (v0 == 0) {
        u64 r0 = Fn_7100582CD0(0x9);
        Fn_7100582B4C((loc8 + 0x44), 0x6);
        u64 r2 = Fn_7100582B60(0x10);
        Fn_7100582B44((loc8 + 0x0), 0x0, (u64)(u32)r2);
        new ((loc8 + 0x48)) Result(Fn_71001036B0(0x10, (u64)(u32)r0, (loc8 + 0x44), (loc8 + 0x0)));
        u64 v1 = G_71018233B8;
        u64 v2 = At<u64>((void*)v1, 0x0);
        ((void (*)(void*))v2)((loc8 + 0x0));
        u64 r6 = Fn__ZnwmPKcPvii(0x60, G_71013B3A56, 0x0, 0x0, 0x6);
        Fn_Holder582B70_Reset(r6);
        Fn_7100582BA4((u8*)self + 0x8, r6);
        u64 v3 = At<u64>(loc8, 0x48);
        u64 v4 = self->mUnk08;
        u64 v5 = At<u64>(a1, 0x630);
        u64 v6 = At<u64>((void*)v3, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x58);
        u64 r9 = ((u64 (*)(u64))v7)(v3);
        Fn_7100103500(v4, v5, (loc8 + 0x0), (loc8 + 0x48), r9);
        u64 v8 = At<u64>(loc8, 0x50);
        u32 m1;
        for (;;) {
            u32 t0 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = (u32)(t0 - 0x1u);
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            } else {
                m1 = t1;
                break;
            }
        }
        if (!((s32)m1 > (s32)0x0u)) {
            u64 v9 = At<u64>(loc8, 0x50);
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x8);
            ((void (*)(u64))v11)(v9);
        }
        m6 = a1;
    } else {
        m6 = a1;
    }
    u64 v12 = At<u64>((void*)m6, 0x978);
    u64 v13 = G_710182D4A8;
    u64 r12 = ((u64 (*)(void*, u64))v13)((u8*)v12 + 0x28, 0x1);
    u64 v14 = self->mUnk10;
    u64 v15 = At<u64>((void*)m6, 0x978);
    u64 m14;
    if (v14 != v15) {
        u64 v16 = self->mUnk18;
        u32 m9;
        for (;;) {
            u32 t4 = __atomic_load_n((u32*)((u8*)v16 + 0x8), __ATOMIC_ACQUIRE);
            u32 t5 = (u32)(t4 - 0x1u);
            u32 t6 = t4;
            u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v16 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t7 != 0) {
                continue;
            } else {
                m9 = t5;
                break;
            }
        }
        u64 m10;
        if ((s32)m9 <= (s32)0x0u) {
            u64 v17 = self->mUnk18;
            u64 v18 = At<u64>((void*)v17, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x8);
            u64 r13 = ((u64 (*)(u64))v19)(v17);
            m10 = r13;
        } else {
            m10 = r12;
        }
        u64 v20 = At<u64>((void*)m6, 0x978);
        self->mUnk10 = v20;
        u64 v21 = At<u64>((void*)m6, 0x980);
        self->mUnk18 = v21;
        for (;;) {
            u32 t8 = __atomic_load_n((u32*)((u8*)v21 + 0x8), __ATOMIC_ACQUIRE);
            u32 t9 = (u32)(t8 + 0x1u);
            u32 t10 = t8;
            u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v21 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t11 != 0) {
                continue;
            } else {
                break;
            }
        }
        m14 = m10;
    } else {
        m14 = r12;
    }
    self->mUnk20 = 0x0;
    return m14;
}
