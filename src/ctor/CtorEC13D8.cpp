// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjEC13D8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100EC13D8(ObjEC13D8* self, u64 a1) __asm__("Fn_7100EC13D8");

// 0x7100EC13D8
u64 Fn_7100EC13D8(ObjEC13D8* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m16;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        At<u64>(frame, 0x8) = a1;
        u64 t1 = t0 << 2;
        u64 m6;
        if (t1 == 0) {
            m6 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t1, kAllocTag, 0);
            m6 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m10;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)&((u16*)(v2))[v2];
            u64 l0 = v1;
            u64 l1 = t2 << 2;
            u64 l2 = m6;
            for (;;) {
                u64 v3 = At<u64>((void*)l0, 0);
                u64 t4 = l1 - 0xCull;
                At<u32>((void*)l2, 0x8) = At<u32>((void*)l0, 0x8);
                At<u64>((void*)l2, 0) = v3;
                if (l1 == 0xCull) {
                    break;
                }
                u64 nl0 = (u64)(u8*)l0 + 0xC;
                u64 nl2 = (u64)(u8*)l2 + 0xC;
                l0 = nl0;
                l1 = t4;
                l2 = nl2;
            }
            m10 = self->mUnk08;
        } else {
            m10 = v1;
        }
        u64 r1 = Free(m10);
        u64 v6 = At<u64>(frame, 0x8);
        self->mUnk08 = m6;
        self->mUnk04 = (u32)v6;
        m16 = r1;
    } else {
        m16 = (u64)self;
    }
    return m16;
}
