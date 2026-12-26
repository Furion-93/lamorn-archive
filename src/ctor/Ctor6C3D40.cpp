// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71006C3E70(void*) __asm__("Fn_71006C3E70");
u64 DestroyBlockTable726F20(u64) __asm__("_ZN16BlockTable726F20D1Ev");

struct Obj6C3D40 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init6C3D40(Obj6C3D40* self, u64 a1, u8* a2);

// 0x71006C3D40
u64 Init6C3D40(Obj6C3D40* self, u64 a1, u8* a2) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)a1 - v0;
    u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x6666666666666667ull) >> 64);
    u64 t2 = (s64)t1 >> 4;
    u64 t3 = t2 + (t1 >> 63);
    u32 v2 = self->mUnk04;
    u64 t4 = (u64)(s32)self->mUnk00;
    u32 t5 = (u32)t4 + 1;
    u64 m8;
    if (t5 <= v2) {
        m8 = (u64)self;
    } else {
        u64 r0 = Fn_71006C3E70(self);
        m8 = r0;
    }
    if (!((s64)(u64)((~t3) + t4) < 0)) {
        u64 t7 = t3 - t4;
        u64 t8 = (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x28u;
        u64 l0 = m8;
        u64 l1 = t7;
        u64 l2 = t8 - 0x28ull;
        for (;;) {
            u64 v3 = self->mUnk08;
            u8* t10 = (u8*)(v3 + l2);
            u32 v4 = At<u32>(t10, 0);
            u32 v5 = At<u32>(t10, 0x4);
            At<u32>(t10, 0x28) = v4;
            At<u32>(t10, 0x2C) = v5;
            u64 v6 = At<u64>(t10, 0x8);
            At<u64>(t10, 0) = 0;
            At<u64>(t10, 0x8) = 0;
            At<u64>(t10, 0x30) = v6;
            u32 v7 = At<u32>(t10, 0x10);
            u32 v8 = At<u32>(t10, 0x14);
            At<u32>(t10, 0x38) = v7;
            At<u32>(t10, 0x3C) = v8;
            At<u64>(t10, 0x40) = At<u64>(t10, 0x18);
            At<u64>(t10, 0x10) = 0;
            At<u64>(t10, 0x18) = 0;
            u64 v10 = self->mUnk08;
            u64 r1 = DestroyBlockTable726F20(v10 + l2);
            u64 t12 = l1 + 1;
            if (!((u64)(l1 + 1) < l1)) {
                l0 = r1;
                l1 = t12;
                l2 = (u64)l2 - 0x28;
                continue;
            }
            break;
        }
    }
    u64 v11 = self->mUnk08;
    u64 t13 = t3 + (t3 << 2);
    u8* t14 = (u8*)((u64)(v11 + (t13 << 3)));
    At<u32>(t14, 0) = At<u32>(a2, 0);
    At<u32>(t14, 0x4) = At<u32>(a2, 0x4);
    At<u64>(t14, 0x8) = At<u64>(a2, 0x8);
    At<u64>(a2, 0) = 0;
    At<u64>(a2, 0x8) = 0;
    At<u32>(t14, 0x10) = At<u32>(a2, 0x10);
    At<u32>(t14, 0x14) = At<u32>(a2, 0x14);
    At<u64>(t14, 0x18) = At<u64>(a2, 0x18);
    At<u64>(a2, 0x10) = 0;
    At<u64>(a2, 0x18) = 0;
    u32 v18 = self->mUnk00;
    u32 t15 = v18 + 1;
    self->mUnk00 = t15;
    u64 v19 = self->mUnk08;
    u64 t16 = v19 + (t13 << 3);
    return t16;
}
