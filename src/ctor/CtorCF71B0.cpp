// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71018132D8[] __asm__("g_71018132D8");
extern u8 Vtable_7101813368[] __asm__("g_7101813368");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjCF71B0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct RetCF71B0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetCF71B0 InitCF71B0(ObjCF71B0* self);

// 0x7100CF71B0
RetCF71B0 InitCF71B0(ObjCF71B0* self) {
    alignas(16) u8 frame[0x10];
    RetCF71B0 ret;
    At<void*>(frame, 0) = self;
    At<u64>(frame, 0x8) = 0;
    u64 m2;
    if ((u64)self == 0) {
        u64 r0 = AllocArrayTagged(0xA0, kAllocTag, 0);  // cold
        m2 = r0;  // cold
    } else {
        u64 v0 = self->mUnk10;
        u64 v1 = self->mUnk18;
        u64 m0;
        if ((v0 - v1) < 0xA0ull) {
            u64 r1 = AllocArrayTagged(0xA0, kAllocTag, 0);  // warm 1
            m0 = r1;  // warm 1
        } else {
            u64 v2 = self->mUnk08;
            u64 t1 = v2 + v1;
            u64 t4 = (t1 + 7) & 0xFFFFFFFFFFFFFFF8ull;
            At<u64>(frame, 0x8) = t4;
            self->mUnk18 = (t4 + (v1 - t1)) + 0xA0ull;
            m0 = t4;
        }
        m2 = m0;
    }
    At<u32>((void*)m2, 0x8) = 1;
    At<void*>((void*)m2, 0) = Vtable_7101813368;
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
    At<void*>((void*)m2, 0x20) = G_71018132D8;
    At<u64>((void*)m2, 0x28) = 0;
    At<void*>((void*)m2, 0x30) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    At<u64>((void*)m2, 0x38) = 0;
    At<void*>((void*)m2, 0x40) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    At<u16>((void*)m2, 0x48) = 0;
    At<u64>((void*)m2, 0x50) = 0;
    At<void*>((void*)m2, 0x58) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    At<u64>((void*)m2, 0x60) = 0;
    At<void*>((void*)m2, 0x68) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    At<u16>((void*)m2, 0x70) = 0;
    At<u64>((void*)m2, 0x78) = 0;
    At<void*>((void*)m2, 0x80) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    At<u64>((void*)m2, 0x88) = 0;
    At<void*>((void*)m2, 0x90) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    At<u16>((void*)m2, 0x98) = 0;
    ret.mUnk00 = (u8*)m2 + 0x20;
    ret.mUnk08 = m2;
    ADD_REF_COUNT(kEmptyOwner);
    if ((s32)DROP_REF_COUNT(kEmptyOwner) <= 0) {
        u64 r2 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // warm 4
    }
    return ret;
}
