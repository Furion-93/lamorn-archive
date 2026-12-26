// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71003BC98C(void*, void*) __asm__("Fn_71003BC98C");
u64 CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 ReservePodElems3BD06C(void*, u64) __asm__("_Z21ReservePodElems3BD06CP12PodElemArrayILm8EEm");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj3BC7F4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init3BC7F4(Obj3BC7F4* self, u8* a1);

// 0x71003BC7F4
void Init3BC7F4(Obj3BC7F4* self, u8* a1) {
    alignas(8) u8 loc28[0x8];
    alignas(4) u8 locC[0x4];
    u32 v0 = At<u8>(a1, 0x29);
    At<u32>(locC, 0) = 0;
    u32 m2;
    if (v0 == 0) {
        CInputStream_Read(a1, locC, 4, 0);
        m2 = At<u32>(locC, 0);
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
        m2 = v4;
    }
    u32 t2 = (At<u32>(a1, 0x38) != 0) ? m2 : ((u32)__builtin_bswap32(m2));
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u32 t3 = v7 + t2;
    if (v8 < t3) {
        u64 t4 = (u64)((u64)((s64)(u64)((u64)t3 << 32) >> 32) << 3);
        u64 r1 = AllocArrayTagged(t4, kAllocTag, 0);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m5;
        if ((u32)v10 != 0) {
            u64 l0 = v9;
            u64 l1 = v10 << 3;
            u64 l2 = r1;
            for (;;) {
                u64 t6 = l1 - 8;
                At<u64>(l2, 0) = At<u64>(l0, 0);
                if (l1 == 8) {
                    break;
                }
                l0 = (u64)l0 + 0x8;
                l1 = t6;
                l2 = (u64)l2 + 0x8;
            }
            m5 = self->mUnk08;
        } else {
            m5 = v9;
        }
        if (m5 != 0) {
            HeapFree((void*)m5);
        }
        self->mUnk08 = r1;
        self->mUnk04 = t3;
    }
    if (!((s32)t2 < (s32)1)) {
        u64 l4 = (u64)t2;
        for (;;) {
            Fn_71003BC98C(loc28, a1);
            u32 v19 = self->mUnk00;
            u32 v20 = self->mUnk04;
            u64 v21 = At<u64>(loc28, 0);
            u32 m15;
            if ((s32)v19 >= (s32)v20) {
                u64 t14 = (u64)(s32)((v20 == 0) ? 4 : (v20 << 1));
                ReservePodElems3BD06C(self, t14);
                m15 = self->mUnk00;
            } else {
                m15 = v19;
            }
            u8* v23 = (u8*)self->mUnk08;
            u32 t16 = (u32)l4 - 1;
            self->mUnk00 = m15 + 1;
            u8* t17 = (u8*)((u64)(v23) + ((u64)(s32)m15 << 3));
            At<u64>(t17, 0) = v21;
            if ((u32)l4 != 1) {
                l4 = (u64)t16;
                continue;
            }
            break;
        }
    }
}
