// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017FC578[] __asm__("g_71017FC578");
extern u8 Vtable_71017FC5F0[] __asm__("g_71017FC5F0");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjC8C100 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct RetC8C100 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC8C100 InitC8C100(ObjC8C100* self);

// 0x7100C8C100
RetC8C100 InitC8C100(ObjC8C100* self) {
    RetC8C100 ret;
    u64 m7;
    void* m6;
    u64 m8;
    if ((u64)self == 0) {
        u64 r0 = AllocArrayTagged(0x70, kAllocTag, 0);  // cold
        m7 = r0;  // cold
        m6 = self;  // cold
        m8 = 0;  // cold
    } else {
        u64 v0 = self->mUnk10;
        u64 v1 = self->mUnk18;
        u64 m2;
        u64 m3;
        if ((v0 - v1) < 0x70ull) {
            u64 r1 = AllocArrayTagged(0x70, kAllocTag, 0);  // cold
            m2 = r1;  // cold
            m3 = 0;  // cold
        } else {
            u64 v2 = self->mUnk08;
            u64 t1 = v2 + v1;
            u64 t4 = (t1 + 7) & 0xFFFFFFFFFFFFFFF8ull;
            self->mUnk18 = (t4 + (v1 - t1)) + 0x70ull;
            m2 = t4;
            m3 = t4;
        }
        m7 = m2;
        m6 = self;
        m8 = m3;
    }
    At<u32>(m7, 0x8) = 1;
    At<void*>(m7, 0) = Vtable_71017FC5F0;
    At<void*>(m7, 0x10) = m6;
    At<u64>(m7, 0x18) = m8;
    At<void*>(m7, 0x20) = G_71017FC578;
    RawMemset((u8*)m7 + 0x28, 0, 0x43);
    ret.mUnk00 = (u8*)m7 + 0x20;
    ret.mUnk08 = m7;
    ADD_REF_COUNT(kEmptyOwner);
    if ((s32)DROP_REF_COUNT(kEmptyOwner) <= 0) {
        u64 v4 = At<u64>(At<u64>(kEmptyOwner, 0), 0x8);  // cold
        ((void (*)(void*, u64))v4)(kEmptyOwner, v4);  // cold
        return ret;  // cold
    }
    return ret;
}
