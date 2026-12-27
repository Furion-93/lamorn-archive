// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71018132D8[] __asm__("g_71018132D8");
extern u8 Vtable_7101813368[] __asm__("g_7101813368");
extern u8 kEmptyOwner[] __asm__("g_7101825338");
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
    u8* m2;
    if ((u64)self != 0 && self->mUnk10 - self->mUnk18 >= 0xA0ull) {
        u8* cur = (u8*)self->mUnk08 + self->mUnk18;
        u8* p = (u8*)(((u64)cur + 7) & ~7ull);
        m2 = p;
        At<u64>(frame, 0x8) = (u64)p;
        self->mUnk18 = (u64)(p + 0xA0) + (self->mUnk18 - (u64)cur);
    } else {
        m2 = (u8*)AllocArrayTagged(0xA0, kAllocTag, 0);  // count 31
    }
    At<u32>(m2, 0x8) = 1;
    At<void*>(m2, 0) = Vtable_7101813368;
    u8* holder = m2 + 0x10;
    At<u64>(holder, 0) = At<u64>(frame, 0);
    At<u64>(holder, 0x8) = 0;
    u8* buffer = At<u8*>(frame, 0x8);
    if (buffer == nullptr) {
        At<void*>(frame, 0x8) = frame;  // count 768
    } else if (buffer == frame) {  // count 232
        At<void*>(holder, 0x8) = holder;  // count 81
    } else {
        At<void*>(frame, 0x8) = frame;  // count 151
        At<void*>(holder, 0x8) = buffer;  // count 151
    }
    At<void*>(m2, 0x30) = kEmptyOwner;
    At<u64>(m2, 0x28) = 0;
    At<void*>(m2, 0x20) = G_71018132D8;
    ADD_REF_COUNT(kEmptyOwner);
    At<u64>(m2, 0x38) = 0;
    At<void*>(m2, 0x40) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    At<u16>(m2, 0x48) = 0;
    At<u64>(m2, 0x50) = 0;
    At<void*>(m2, 0x58) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    At<u64>(m2, 0x60) = 0;
    At<void*>(m2, 0x68) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    At<u16>(m2, 0x70) = 0;
    At<u64>(m2, 0x78) = 0;
    At<void*>(m2, 0x80) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    At<u64>(m2, 0x88) = 0;
    At<void*>(m2, 0x90) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    At<u16>(m2, 0x98) = 0;
    ret.mUnk00 = m2 + 0x20;
    ret.mUnk08 = (u64)m2;
    asm volatile("" ::: "memory");
    ADD_REF_COUNT(kEmptyOwner);
    if ((s32)DROP_REF_COUNT(kEmptyOwner) <= 0) {
        u64 r2 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // count 1
    }
    return ret;
}
