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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71001036B0(u64, u64, void*, void*) __asm__("Fn_71001036B0");
void Fn_AllocFlagsScope_C1Et(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
void Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
void Fn_AllocScopeGuard_D1Ev(void*) __asm__("_ZN15AllocScopeGuardD1Ev");
u64 Fn_GetThreadAllocFlagsOutline() __asm__("_Z26GetThreadAllocFlagsOutlinev");
void Fn_PushAllocScope(void*, u64, void*, void*, void*) __asm__("_Z14PushAllocScopeP10AllocScopeP9AllocatorPKiPK15AllocScopeRangeS7_");

struct ObjBA4740 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x10];
    u32 mUnk24;  // 0x24
    u8 mPad28[0x70];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x4];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x28];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x70];
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
};

void InitBA4740(ObjBA4740* self);

// 0x7100BA4740
void InitBA4740(ObjBA4740* self) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x60];
    u64 v0 = self->mUnkD0;
    Fn_PushAllocScope((loc10 + 0x10), v0, (u8*)self + 0xA8, (u8*)self + 0xAC, (u8*)self + 0xBC);
    u64 r1 = Fn_GetThreadAllocFlagsOutline();
    u32 t0 = (u32)((u32)r1 | 0x400u);
    Fn_AllocFlagsScope_C1Et((loc10 + 0x5E), (u64)t0);
    u32 v1 = self->mUnk98;
    u64 m3;
    if ((s32)v1 < (s32)0x1u) {
        m3 = 0x0;
    } else {
        u64 v2 = self->mUnkA0;
        u32 m0;
        u64 l0 = 0x0;
        u64 l1 = (u64)v1;
        u64 l2 = (u64)(u64)(u8*)v2 + 0x8;
        for (;;) {
            u32 v3 = At<u32>((void*)l2, 0x0);
            u64 t1 = (u64)(l1 - 0x1ull);
            u32 t2 = (u32)(v3 + (u32)l0);
            if (l1 != 0x1ull) {
                u64 nl0 = (u64)t2;
                u64 nl1 = t1;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x18;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m0 = t2;
                break;
            }
        }
        m3 = (u64)m0;
    }
    u32 v4 = self->mUnk10;
    u32 v5 = self->mUnk24;
    At<u32>(loc10, 0x58) = 0x4;
    u32 t3 = (u32)((v5 > v4) ? v5 : v4);
    At<u64>(loc8, 0x0) = 0x2400000001;
    new ((loc10 + 0x0)) Result(Fn_71001036B0(m3, (u64)t3, (loc10 + 0x58), (loc8 + 0x0)));
    u64 v6 = self->mUnk148;
    u64 v7 = At<u64>(loc10, 0x0);
    if (!(v6 == v7)) {
        u64 v8 = self->mUnk150;
        u32 m6;
        for (;;) {
            u32 t4 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
            u32 t5 = (u32)(t4 - 0x1u);
            u32 t6 = t4;
            u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t7 != 0) {
                continue;
            } else {
                m6 = t5;
                break;
            }
        }
        if ((s32)m6 <= (s32)0x0u) {
            u64 v9 = self->mUnk150;
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x8);
            ((void (*)(u64))v11)(v9);
        }
        u64 v12 = At<u64>(loc10, 0x0);
        u64 v13 = At<u64>(loc10, 0x8);
        u64 v14 = (u64)Got_7101822E08;
        self->mUnk148 = v12;
        self->mUnk150 = v13;
        At<u64>(loc10, 0x0) = 0x0;
        At<u64>(loc10, 0x8) = v14;
        for (;;) {
            u32 t8 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
            u32 t9 = (u32)(t8 + 0x1u);
            u32 t10 = t8;
            u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t11 != 0) {
                continue;
            } else {
                break;
            }
        }
    }
    u64 v15 = At<u64>(loc10, 0x8);
    u32 m16;
    for (;;) {
        u32 t12 = __atomic_load_n((u32*)((u8*)v15 + 0x8), __ATOMIC_ACQUIRE);
        u32 t13 = (u32)(t12 - 0x1u);
        u32 t14 = t12;
        u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v15 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t15 != 0) {
            continue;
        } else {
            m16 = t13;
            break;
        }
    }
    if ((s32)m16 <= (s32)0x0u) {
        u64 v16 = At<u64>(loc10, 0x8);
        u64 v17 = At<u64>((void*)v16, 0x0);
        u64 v18 = At<u64>((void*)v17, 0x8);
        ((void (*)(u64))v18)(v16);
    }
    u64 v19 = self->mUnk148;
    u64 v20 = At<u64>((void*)v19, 0x0);
    u64 v21 = At<u64>((void*)v20, 0x70);
    u64 r6 = ((u64 (*)(u64))v21)(v19);
    u32 v22 = self->mUnk98;
    if (!((s32)v22 < (s32)0x1u)) {
        u64 l3 = r6;
        u64 l4 = 0x0;
        u64 l5 = 0x0;
        for (;;) {
            u64 v23 = self->mUnkA0;
            u64 t16 = (u64)(v23 + l4);
            At<u64>((void*)t16, 0x0) = l3;
            u32 v24 = At<u32>((void*)t16, 0x8);
            u64 t17 = (u64)(l3 + (u64)v24);
            u64 v25 = (u64)(s32)self->mUnk98;
            if ((s64)(u64)(u64)((u8*)l5 + 0x1) < (s64)v25) {
                u64 nl3 = t17;
                u64 nl4 = (u64)(u64)(u8*)l4 + 0x18;
                u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
    Fn_AllocFlagsScope_D1Ev((loc10 + 0x5E));
    Fn_AllocScopeGuard_D1Ev((loc10 + 0x10));
}
