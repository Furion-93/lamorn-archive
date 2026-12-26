// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void ConstructAllocFlagsScope(void*, u64) __asm__("_ZN15AllocFlagsScopeC1Et");
u64 DestroyAllocFlagsScope(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 ReservePodElems3A304C(void*, u64) __asm__("_Z21ReservePodElems3A304CP12PodElemArrayILm8EEm");

struct Obj3A0170 {
    u8 mPad00[0xF0];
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
    if ((u64)((u8*)v0 + 0x1) <= v1) {
        m15 = v0;
        m14 = v1;
    } else {
        u32 t0 = (u32)v1 << 1;
        u64 t2 = (u64)(s32)((t0 > 1) ? t0 : 0 + 1);
        u64 l0 = t2;
        for (;;) {
            u64 t3 = l0 << 1;
            if (l0 < (u64)((u8*)v0 + 0x1)) {
                l0 = t3;
                continue;
            } else {
                break;
            }
        }
        u64 t4 = l0 << 3;
        ConstructAllocFlagsScope(loc1E, 0x100);
        u64 m3;
        if (t4 == 0) {
            m3 = t4;
        } else {
            u64 r1 = AllocTagged(t4, 2, 1, 8, kAllocTag, G_710139F555);
            m3 = r1;
        }
        DestroyAllocFlagsScope(loc1E);
        u64 v2 = self->mUnkF8;
        u64 v3 = (u64)(s32)self->mUnkF0;
        u64 m6;
        if ((u32)v3 != 0) {
            u64 t5 = v3 << 3;
            u64 l1 = v2;
            u64 l2 = t5;
            u64 l3 = m3;
            for (;;) {
                u64 t6 = l2 - 8;
                At<u64>(l3, 0) = At<u64>(l1, 0);
                if (l2 == 8) {
                    break;
                }
                u64 nl1 = (u64)l1 + 0x8;
                u64 nl2 = t6;
                u64 nl3 = (u64)l3 + 0x8;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
            }
            m6 = self->mUnkF8;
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
        u32 t13 = (u32)(((u32)m14 == 0) ? 4 : ((u32)m14 << 1));
        u64 t14 = (u64)(s32)t13;
        ReservePodElems3A304C((u8*)self + 0xF0, t14);
        m18 = (u64)self->mUnkF0;
    } else {
        m18 = m15;
    }
    self->mUnkF0 = (u32)m18 + 1;
    u64 t16 = (u64)((u8*)self->mUnkF8) + ((u64)(s32)(u32)m18 << 3);
    At<u64>(t16, 0) = a1;
}
