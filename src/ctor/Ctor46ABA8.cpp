// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710046AD6C(void*, void*) __asm__("Fn_710046AD6C");
u64 CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 ReserveHeapPodElems70C604(void*, u64) __asm__("_Z25ReserveHeapPodElems70C604P11Array70C604m");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj46ABA8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init46ABA8(Obj46ABA8* self, u8* a1);

// 0x710046ABA8
void Init46ABA8(Obj46ABA8* self, u8* a1) {
    alignas(4) u8 locC[0x14];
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
    u64 t3 = (u64)(s32)v7;
    u64 t4 = t3 + (u64)(s32)t2;
    if (!(v8 >= (u32)t4)) {
        u64 r1 = AllocArrayTagged((t4 + (t4 << 2)) << 2, kAllocTag, 0);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m5;
        if ((u32)v10 != 0) {
            u64 t7 = v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x14u;
            u64 l0 = v9;
            u64 l1 = r1;
            for (;;) {
                u64 v11 = At<u64>(l0, 0);
                u64 v12 = At<u64>(l0, 0x8);
                At<u64>(l1, 0) = v11;
                At<u64>(l1, 0x8) = v12;
                At<u32>(l1, 0x10) = At<u32>(l0, 0x10);
                if ((u64)((u8*)l0 + 0x14) != t7) {
                    l0 = (u64)l0 + 0x14;
                    l1 = (u64)l1 + 0x14;
                    continue;
                }
                break;
            }
            m5 = self->mUnk08;
        } else {
            m5 = v9;
        }
        if (m5 != 0) {
            HeapFree((void*)m5);
        }
        self->mUnk08 = r1;
        self->mUnk04 = (u32)t4;
    }
    if (!((s32)t2 < (s32)1)) {
        u64 l3 = (u64)t2;
        for (;;) {
            Fn_710046AD6C(locC, a1);
            u32 v21 = self->mUnk00;
            u32 v22 = self->mUnk04;
            u32 m15;
            if ((s32)v21 >= (s32)v22) {
                u64 t15 = (u64)(s32)((v22 == 0) ? 4 : (v22 << 1));
                ReserveHeapPodElems70C604(self, t15);
                m15 = self->mUnk00;
            } else {
                m15 = v21;
            }
            u64 v24 = self->mUnk08;
            u32 t17 = (u32)l3 - 1;
            self->mUnk00 = m15 + 1;
            u64 v25 = At<u64>(locC, 0x8);
            u8* t18 = (u8*)((u64)(v24 + (u64)(s64)(s32)m15 * (u64)(s64)(s32)0x14u));
            At<u64>(t18, 0) = At<u64>(locC, 0);
            At<u64>(t18, 0x8) = v25;
            At<u32>(t18, 0x10) = At<u32>(locC, 0x10);
            if ((u32)l3 != 1) {
                l3 = (u64)t17;
                continue;
            }
            break;
        }
    }
}
