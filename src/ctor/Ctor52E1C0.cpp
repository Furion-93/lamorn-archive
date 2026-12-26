// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017C2128[] __asm__("g_71017C2128");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj52E1C0 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u64 Init52E1C0(Obj52E1C0* self, u64 a1, u8* a2);

// 0x710052E1C0
u64 Init52E1C0(Obj52E1C0* self, u64 a1, u8* a2) {
    u32 t0 = (u32)((u32)a1 & 0xFFu);
    if (t0 == 0xFFu) {
        if (self->mUnk10 == 0) {
            return (u64)self;
        }
        u8* t1 = (u8*)((u64)((u8*)self->mUnk18) + (0 << 3));
        u64 v2 = At<u64>(t1, 0);
        u64 t2 = v2 + 0x1498ull;
        u64 r0 = AllocTagged(0x40, kAllocTag, 0);
        At<u64>((void*)r0, 0x10) = 0;
        At<void*>((void*)r0, 0) = Vtable_71017C2128;
        At<u64>((void*)r0, 0x8) = 0;
        At<u64>((void*)r0, 0x18) = 0;
        At<u64>((void*)r0, 0x20) = 0;
        At<u64>((void*)r0, 0x28) = 0;
        At<u64>((void*)r0, 0x30) = 0;
        At<u64>((void*)r0, 0x18) = At<u64>(a2, 0);
        u64 v4 = At<u64>(a2, 0x8);
        u64 v5 = At<u64>(a2, 0x10);
        At<u64>((void*)r0, 0x20) = v4;
        At<u64>((void*)r0, 0x28) = v5;
        u64 v6 = At<u64>(a2, 0x18);
        At<u64>((void*)r0, 0x30) = v6;
        if (v6 != 0) {
            At<void*>((void*)r0, 0x18) = (u8*)r0 + 0x18;
        }
        At<u64>((void*)r0, 0x38) = t2;
        u64 v7 = At<u64>((void*)v2, 0x14A0);
        if (v7 != 0) {
            At<u64>((void*)r0, 0x8) = v7;
            At<u64>((void*)r0, 0x10) = 0;
            At<u64>((void*)v7, 0x10) = r0;
        } else {
            At<u64>((void*)r0, 0x8) = 0;
            At<u64>((void*)r0, 0x10) = 0;
        }
        At<void*>((void*)v2, 0x14A8) = At<u8*>((void*)v2, 0x14A8) + 0x1;
        if (At<u64>((void*)v2, 0x1498) == 0) {
            At<u64>((void*)t2, 0) = r0;
        }
        if (!(At<u8*>((void*)v2, 0x14A0) != (u8*)v7)) {
            At<u64>((void*)v2, 0x14A0) = r0;
        }
        u64 v11 = At<u64>((void*)v2, 0x1520);
        if ((u8*)v11 == (u8*)r0) {
            return r0;
        }
        At<u64>((void*)v2, 0x1520) = r0;
        if (v11 == 0) {
            return r0;
        }
        u64 v13 = (u64)VtableEntry(v11, 0x8);
        return ((u64 (*)(u64, u64))v13)(v11, v13);
    }
    u64 v14 = self->mUnk18;
    u64 v15 = (u64)(s32)self->mUnk10;
    u8* t3 = (u8*)((u64)(v14 + (v15 << 3)));
    u64 m6;
    if ((s32)(u32)v15 < (s32)1) {
        m6 = v14;
    } else {
        u64 m0;
        u64 l0 = v14;
        u64 l1 = v15 & 0x1FFFFFFFFFFFFFFFull;
        for (;;) {
            u64 t5 = l1 >> 1;
            u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
            u8* t8 = (u8*)((u64)(l0 + (t5 << 3)));
            u8* t9 = (u8*)((u64)(At<u8*>(t8, 0)) + 0x1598ull);
            u32 v17 = (u32)At<u8>(t9, 0);
            u64 t10 = (u64)((v17 < t0) ? (l1 + t6) : t5);
            u64 t11 = (u64)((v17 < t0) ? (u64)(t8 + 0x8) : l0);
            if ((s64)t10 > (s64)0) {
                l0 = t11;
                l1 = t10;
                continue;
            }
            m0 = t11;
            break;
        }
        m6 = m0;
    }
    if ((u8*)m6 == t3) {
        return (u64)self;
    }
    u8* t12 = (u8*)((u64)(At<u8*>((void*)m6, 0)) + 0x1598ull);
    if (((u32)At<u8>(t12, 0)) <= t0) {
        u64 t14 = (u64)((s64)(m6 - v14) >> 3);
        u8* t15 = (u8*)((u64)((u8*)v14) + (t14 << 3));
        u64 v20 = At<u64>(t15, 0);
        u64 t16 = v20 + 0x1498ull;
        u64 r2 = AllocTagged(0x40, kAllocTag, 0);
        At<u64>((void*)r2, 0x10) = 0;
        At<void*>((void*)r2, 0) = Vtable_71017C2128;
        At<u64>((void*)r2, 0x8) = 0;
        At<u64>((void*)r2, 0x18) = 0;
        At<u64>((void*)r2, 0x20) = 0;
        At<u64>((void*)r2, 0x28) = 0;
        At<u64>((void*)r2, 0x30) = 0;
        At<u64>((void*)r2, 0x18) = At<u64>(a2, 0);
        u64 v22 = At<u64>(a2, 0x8);
        u64 v23 = At<u64>(a2, 0x10);
        At<u64>((void*)r2, 0x20) = v22;
        At<u64>((void*)r2, 0x28) = v23;
        u64 v24 = At<u64>(a2, 0x18);
        At<u64>((void*)r2, 0x30) = v24;
        if (v24 != 0) {
            At<void*>((void*)r2, 0x18) = (u8*)r2 + 0x18;
        }
        At<u64>((void*)r2, 0x38) = t16;
        u64 v25 = At<u64>((void*)v20, 0x14A0);
        if (v25 != 0) {
            At<u64>((void*)r2, 0x8) = v25;
            At<u64>((void*)r2, 0x10) = 0;
            At<u64>((void*)v25, 0x10) = r2;
        } else {
            At<u64>((void*)r2, 0x8) = 0;
            At<u64>((void*)r2, 0x10) = 0;
        }
        At<void*>((void*)v20, 0x14A8) = At<u8*>((void*)v20, 0x14A8) + 0x1;
        if (At<u64>((void*)v20, 0x1498) == 0) {
            At<u64>((void*)t16, 0) = r2;
        }
        if (!(At<u8*>((void*)v20, 0x14A0) != (u8*)v25)) {
            At<u64>((void*)v20, 0x14A0) = r2;
        }
        u64 v29 = At<u64>((void*)v20, 0x1520);
        if ((u8*)v29 == (u8*)r2) {
            return r2;
        }
        At<u64>((void*)v20, 0x1520) = r2;
        if (v29 == 0) {
            return r2;
        }
        u64 v31 = (u64)VtableEntry(v29, 0x8);
        return ((u64 (*)(u64, u64))v31)(v29, v31);
    }
    return (u64)self;
}
