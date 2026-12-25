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
u64 Fn_ReservePodElems3A304C(void*, u64) __asm__("_Z21ReservePodElems3A304CP12PodElemArrayILm8EEm");

struct Obj3A0170 {
    u8 mPad0[0xF0];
    u32 mUnkF0;  // 0xF0
    u32 mUnkF4;  // 0xF4
    u64 mUnkF8;  // 0xF8
};

void Init3A0170(Obj3A0170* self, u64 a1);

// 0x71003A0170
void Init3A0170(Obj3A0170* self, u64 a1) {
    alignas(2) u8 loc1E[0x22];
    u64 v0 = (u64)(s32)self->mUnkF0;
    u64 v1 = (u64)(s32)self->mUnkF4;
    u64 m15;
    u64 m14;
    if ((u64)(u64)((u8*)v0 + 0x1) <= v1) {
        m15 = v0;
        m14 = v1;
    } else {
        u32 t0 = (u32)((u32)v1 << 1);
        u32 t1 = (u32)((t0 > 0x1u) ? t0 : 0x0u + 1);
        u64 t2 = (u64)(s32)t1;
        u64 l0 = t2;
        for (;;) {
            u64 t3 = (u64)(l0 << 1);
            if (l0 < (u64)(u64)((u8*)v0 + 0x1)) {
                l0 = t3;
                continue;
            } else {
                break;
            }
        }
        u64 t4 = (u64)(l0 << 3);
        Fn_AllocFlagsScope_C1Et((loc1E + 0x0), 0x100);
        u64 m3;
        if (t4 == 0) {
            m3 = t4;
        } else {
            u64 r1 = Fn_AllocTagged(t4, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            m3 = r1;
        }
        Fn_AllocFlagsScope_D1Ev((loc1E + 0x0));
        u64 v2 = self->mUnkF8;
        u64 v3 = (u64)(s32)self->mUnkF0;
        u64 m6;
        if ((u32)v3 != 0) {
            u64 t5 = (u64)(v3 << 3);
            u64 l1 = v2;
            u64 l2 = t5;
            u64 l3 = m3;
            for (;;) {
                u64 v4 = At<u64>((void*)l1, 0x0);
                u64 t6 = (u64)(l2 - 0x8ull);
                At<u64>((void*)l3, 0x0) = v4;
                if (l2 != 0x8ull) {
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                    u64 nl2 = t6;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
            u64 v5 = self->mUnkF8;
            m6 = v5;
        } else {
            m6 = v2;
        }
        if (m6 != 0) {
            HeapFree((void*)m6);
        }
        u32 v12 = self->mUnkF0;
        self->mUnkF8 = m3;
        self->mUnkF4 = (u32)l0;
        m15 = (u64)v12;
        m14 = l0;
    }
    u64 m18;
    if ((s32)(u32)m15 >= (s32)(u32)m14) {
        u32 t12 = (u32)((u32)m14 << 1);
        u32 t13 = (u32)(((u32)m14 == 0x0u) ? 0x4u : t12);
        u64 t14 = (u64)(s32)t13;
        Fn_ReservePodElems3A304C((u8*)self + 0xF0, t14);
        u32 v13 = self->mUnkF0;
        m18 = (u64)v13;
    } else {
        m18 = m15;
    }
    u32 t15 = (u32)((u32)m18 + 0x1u);
    self->mUnkF0 = t15;
    u64 v14 = self->mUnkF8;
    u64 t16 = (u64)((u8*)v14) + ((u64)(s32)(u32)m18 << 3);
    At<u64>((void*)t16, 0x0) = a1;
}
