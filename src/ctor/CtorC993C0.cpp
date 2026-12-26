// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 G_7101805618[] __asm__("g_7101805618");
extern u8 Vtable_71018056A8[] __asm__("g_71018056A8");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjC993C0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct RetC993C0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC993C0 InitC993C0(ObjC993C0* self);

// 0x7100C993C0
RetC993C0 InitC993C0(ObjC993C0* self) {
    alignas(16) u8 frame[0x10];
    RetC993C0 ret;
    At<void*>(frame, 0) = self;
    At<u64>(frame, 0x8) = 0;
    u64 m2;
    if ((u64)self == 0) {
        u64 r0 = AllocArrayTagged(0x168, kAllocTag, 0);  // cold
        m2 = r0;  // cold
    } else {
        u64 v0 = self->mUnk10;
        u64 v1 = self->mUnk18;
        u64 m0;
        if ((v0 - v1) < 0x168ull) {
            u64 r1 = AllocArrayTagged(0x168, kAllocTag, 0);  // warm 1
            m0 = r1;  // warm 1
        } else {
            u64 v2 = self->mUnk08;
            u64 t1 = v2 + v1;
            u64 t4 = (t1 + 7) & 0xFFFFFFFFFFFFFFF8ull;
            At<u64>(frame, 0x8) = t4;
            self->mUnk18 = (t4 + (v1 - t1)) + 0x168ull;
            m0 = t4;
        }
        m2 = m0;
    }
    At<u32>((void*)m2, 0x8) = 1;
    At<void*>((void*)m2, 0) = Vtable_71018056A8;
    u64 v3 = At<u64>(frame, 0);
    u64 v4 = At<u64>(frame, 0x8);
    At<u64>((void*)m2, 0x10) = v3;
    At<u64>((void*)m2, 0x18) = 0;
    if (v4 != 0) {
        if (v4 == (u64)((frame + 0))) {  // warm 2
            At<void*>((void*)m2, 0x18) = (u8*)m2 + 0x10;  // warm 2
        } else {
            At<void*>(frame, 0x8) = (frame + 0);  // warm 3
            At<u64>((void*)m2, 0x18) = v4;  // warm 3
        }
    } else {
        At<void*>(frame, 0x8) = (frame + 0);
    }
    At<void*>((void*)m2, 0x20) = G_7101805618;
    At<u8>((void*)m2, 0x3C) = 1;
    u64 v5 = At<u64>(kNoRef, 0);
    u64 v6 = At<u64>(kNoRef, 0x8);
    u32 v7 = At<u32>(kNoRef, 0x10);
    At<u64>((void*)m2, 0x28) = v5;
    At<u64>((void*)m2, 0x30) = v6;
    At<u64>((void*)m2, 0x40) = v5;
    At<u64>((void*)m2, 0x48) = v6;
    At<u32>((void*)m2, 0x38) = v7;
    At<u32>((void*)m2, 0x50) = v7;
    At<u32>((void*)m2, 0x68) = v7;
    At<u64>((void*)m2, 0x58) = v5;
    At<u64>((void*)m2, 0x60) = v6;
    At<u64>((void*)m2, 0x70) = 0;
    At<void*>((void*)m2, 0x78) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    At<u64>((void*)m2, 0xA0) = 0;
    At<void*>((void*)m2, 0xA8) = kEmptyOwner;
    At<u8>((void*)m2, 0x80) = 1;
    u64 v8 = At<u64>(kNoRef, 0);
    u64 v9 = At<u64>(kNoRef, 0x8);
    At<u32>((void*)m2, 0x98) = At<u32>(kNoRef, 0x10);
    At<u64>((void*)m2, 0x88) = v8;
    At<u64>((void*)m2, 0x90) = v9;
    ADD_REF_COUNT(kEmptyOwner);
    At<u32>((void*)m2, 0xD0) = 0;
    At<u8>((void*)m2, 0xB0) = 1;
    At<u8>((void*)m2, 0xB8) = 1;
    At<u16>((void*)m2, 0x118) = 0;
    At<u8>((void*)m2, 0x11A) = 0;
    At<u16>((void*)m2, 0x148) = 0;
    At<u8>((void*)m2, 0x14A) = 0;
    At<u16>((void*)m2, 0x164) = 0;
    At<void*>((void*)m2, 0xD8) = kEmptyText;
    At<u64>((void*)m2, 0xE0) = 0;
    At<u64>((void*)m2, 0x140) = 0x7F7FFFFFFF7FFFFF;
    At<u64>((void*)m2, 0xC0) = 0;
    At<u64>((void*)m2, 0xC8) = FloatPair(0.0f, 2.0f);
    At<u16>((void*)m2, 0x154) = 0x101;
    At<u64>((void*)m2, 0x158) = FloatBits(40.0f);
    At<u64>((void*)m2, 0x108) = 0;
    At<u64>((void*)m2, 0x110) = 0x7F7FFFFFFF7FFFFF;
    At<u32>((void*)m2, 0x150) = 0x10101;
    At<u32>((void*)m2, 0x160) = 0x10101;
    At<u64>((void*)m2, 0xE8) = 0;
    At<u64>((void*)m2, 0xF0) = 0;
    At<u64>((void*)m2, 0xF8) = 0;
    At<u64>((void*)m2, 0x100) = 0;
    At<u64>((void*)m2, 0x120) = 0;
    At<u64>((void*)m2, 0x128) = 0;
    At<u64>((void*)m2, 0x130) = 0;
    At<u64>((void*)m2, 0x138) = 0;
    ret.mUnk00 = (u8*)m2 + 0x20;
    ret.mUnk08 = m2;
    ADD_REF_COUNT(kEmptyOwner);
    if ((s32)DROP_REF_COUNT(kEmptyOwner) <= 0) {
        u64 r2 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // warm 4
    }
    return ret;
}
