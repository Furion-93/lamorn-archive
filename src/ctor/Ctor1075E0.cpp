// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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

Result Fn_7100107720(u64, void*, void*) __asm__("Fn_7100107720");
void Fn_71001077A0(void*, void*) __asm__("Fn_71001077A0");
void Fn_ReserveHeapShared107824(void*, u64) __asm__("_Z23ReserveHeapShared107824P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");

struct Obj1075E0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u32 Init1075E0(Obj1075E0* self, u8* a1, u64 a2, u64 a3);

// 0x71001075E0
u32 Init1075E0(Obj1075E0* self, u8* a1, u64 a2, u64 a3) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x18];
    At<u64>(loc8, 0x10) = a3;
    new ((loc8 + 0x0)) Result(Fn_7100107720(a2, (u8*)self + 0x20, (loc8 + 0x10)));
    u32 v0 = self->mUnk00;
    u64 m9;
    if ((s32)v0 < (s32)0x1u) {
        u32 t0 = (u32)(v0 + 0x1u);
        u64 t1 = (u64)(s32)t0;
        Fn_ReserveHeapShared107824(self, t1);
        Fn_71001077A0(self, (loc8 + 0x0));
        u32 v1 = self->mUnk00;
        u32 t2 = (u32)(v1 - 0x1u);
        m9 = (u64)t2;
    } else {
        u64 v2 = self->mUnk08;
        u64 m7;
        u64 l0 = 0x0;
        u64 l1 = (u64)((u64)v2 + 0x8);
        for (;;) {
            u64 nl0 = (u64)((u64)l0 + 0x1);
            u64 nl1 = (u64)((u64)l1 + 0x10);
            u64 v3 = At<u64>((void*)l1, -0x8);
            if (v3 == 0) {
                u64 v4 = At<u64>(loc8, 0x0);  // cold
                if (v4 == 0) {  // cold
                    m7 = l0;  // cold
                    break;
                } else {
                    u64 v5 = At<u64>((void*)l1, 0x0);
                    u32 m0;
                    u32 t4 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m0 = t4;
                    u64 m3;
                    if ((s32)m0 <= (s32)0x0u) {
                        u64 v6 = At<u64>((void*)l1, 0x0);  // cold
                        At<u64>(loc0, 0x0) = l0;  // cold
                        u64 v7 = At<u64>((void*)v6, 0x0);  // cold
                        u64 v8 = At<u64>((void*)v7, 0x8);  // cold
                        ((void (*)(u64))v8)(v6);  // cold
                        u64 v9 = At<u64>(loc0, 0x0);  // cold
                        m3 = v9;  // cold
                    } else {
                        m3 = l0;  // cold
                    }
                    u64 v10 = At<u64>(loc8, 0x0);
                    u64 v11 = At<u64>(loc8, 0x8);
                    At<u64>((void*)l1, -0x8) = v10;
                    At<u64>((void*)l1, 0x0) = v11;
                    __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m7 = m3;
                    break;
                }
            } else {
                if ((u64)v0 != (u64)((u64)l0 + 0x1)) {
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    u32 t11 = (u32)(v0 + 0x1u);
                    u64 t12 = (u64)(s32)t11;
                    Fn_ReserveHeapShared107824(self, t12);
                    Fn_71001077A0(self, (loc8 + 0x0));
                    u32 v12 = self->mUnk00;
                    u32 t13 = (u32)(v12 - 0x1u);
                    m7 = (u64)t13;
                    break;
                }
            }
        }
        m9 = m7;
    }
    At<u32>(a1, 0x8) = (u32)m9;
    ReleaseRefAt((u8*)loc8 + 0x8);
    return 0x1;
}
