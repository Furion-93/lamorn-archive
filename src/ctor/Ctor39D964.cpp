// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void ConstructAllocFlagsScope(void*, u64) __asm__("_ZN15AllocFlagsScopeC1Et");
u64 DestroyAllocFlagsScope(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 ReservePodElems3A2F04(void*, u64) __asm__("_Z21ReservePodElems3A2F04P12PodElemArrayILm8EEm");

struct Obj39D964 {
    u8 mPad00[0xA0];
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
    if ((u64)((u8*)v0 + 0x1) <= v1) {
        m11 = v0;
        m10 = (u64)(u32)v1;
    } else {
        ConstructAllocFlagsScope(loc1E, 0x100);
        u64 t0 = (u64)((u64)((u8*)v0 + 0x1) << 3);
        u64 r1 = AllocTagged(t0, 2, 1, 8, kAllocTag, G_710139F555);
        DestroyAllocFlagsScope(loc1E);
        u64 v2 = self->mUnkA8;
        u64 v3 = (u64)(s32)self->mUnkA0;
        u64 m2;
        if ((u32)v3 == 0) {
            m2 = v2;
        } else {
            u64 l0 = v2;
            u64 l1 = v3 << 3;
            u64 l2 = r1;
            for (;;) {
                u64 t2 = l1 - 8;
                At<u64>(l2, 0) = At<u64>(l0, 0);
                if (l1 == 8) {
                    break;
                }
                l0 = (u64)l0 + 0x8;
                l1 = t2;
                l2 = (u64)l2 + 0x8;
            }
            m2 = self->mUnkA8;
        }
        if (m2 != 0) {
            HeapFree((void*)m2);
        }
        u32 v12 = self->mUnkA0;
        self->mUnkA8 = r1;
        self->mUnkA4 = (u32)(u64)v0 + 0x1;
        m11 = (u64)v12;
        m10 = (u64)v0 + 0x1;
    }
    u64 m14;
    if ((s32)(u32)m11 >= (s32)(u32)m10) {
        u32 t9 = (u32)(((u32)m10 == 0) ? 4 : ((u32)m10 << 1));
        u64 t10 = (u64)(s32)t9;
        ReservePodElems3A2F04((u8*)self + 0xA0, t10);
        m14 = (u64)self->mUnkA0;
    } else {
        m14 = m11;
    }
    self->mUnkA0 = (u32)m14 + 1;
    u64 t12 = (u64)((u8*)self->mUnkA8) + ((u64)(s32)(u32)m14 << 3);
    At<u64>(t12, 0) = a1;
}
