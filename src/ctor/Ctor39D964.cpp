// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_AllocFlagsScope_C1Et(void*, u64) __asm__("_ZN15AllocFlagsScopeC1Et");
u64 Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_ReservePodElems3A2F04(void*, u64) __asm__("_Z21ReservePodElems3A2F04P12PodElemArrayILm8EEm");

struct Obj39D964 {
    u8 mPad0[0xA0];
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
    u64 mUnkA8;  // 0xA8
};

void Init39D964(Obj39D964* self, u64 a1);

// 0x710039D964
void Init39D964(Obj39D964* self, u64 a1) {
    alignas(2) u8 loc1E[0x22];
    u64 v0 = (u64)(s32)self->mUnkA0;
    u64 v1 = (u64)(s32)self->mUnkA4;
    u64 m11;
    u64 m10;
    if ((u64)(u64)((u8*)v0 + 0x1) <= v1) {
        m11 = v0;
        m10 = (u64)(u32)v1;
    } else {
        Fn_AllocFlagsScope_C1Et((loc1E + 0x0), 0x100);
        u64 t0 = (u64)((u64)(u64)((u8*)v0 + 0x1) << 3);
        u64 r1 = Fn_AllocTagged(t0, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        Fn_AllocFlagsScope_D1Ev((loc1E + 0x0));
        u64 v2 = self->mUnkA8;
        u64 v3 = (u64)(s32)self->mUnkA0;
        u64 m2;
        if ((u32)v3 == 0) {
            m2 = v2;
        } else {
            u64 t1 = (u64)(v3 << 3);
            u64 l0 = v2;
            u64 l1 = t1;
            u64 l2 = r1;
            for (;;) {
                u64 v4 = At<u64>((void*)l0, 0x0);
                u64 t2 = (u64)(l1 - 0x8ull);
                At<u64>((void*)l2, 0x0) = v4;
                if (l1 != 0x8ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                    u64 nl1 = t2;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v5 = self->mUnkA8;
            m2 = v5;
        }
        if (m2 != 0) {
            HeapFree((void*)m2);
        }
        u32 v12 = self->mUnkA0;
        self->mUnkA8 = r1;
        self->mUnkA4 = (u32)(u64)(u64)(u8*)v0 + 0x1;
        m11 = (u64)v12;
        m10 = (u64)(u64)(u8*)v0 + 0x1;
    }
    u64 m14;
    if ((s32)(u32)m11 >= (s32)(u32)m10) {
        u32 t8 = (u32)((u32)m10 << 1);
        u32 t9 = (u32)(((u32)m10 == 0x0u) ? 0x4u : t8);
        u64 t10 = (u64)(s32)t9;
        Fn_ReservePodElems3A2F04((u8*)self + 0xA0, t10);
        u32 v13 = self->mUnkA0;
        m14 = (u64)v13;
    } else {
        m14 = m11;
    }
    u32 t11 = (u32)((u32)m14 + 0x1u);
    self->mUnkA0 = t11;
    u64 v14 = self->mUnkA8;
    u64 t12 = (u64)((u8*)v14) + ((u64)(s32)(u32)m14 << 3);
    At<u64>((void*)t12, 0x0) = a1;
}
