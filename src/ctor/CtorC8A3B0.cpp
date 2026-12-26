// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 gSharedObjVtbl[] __asm__("g_71017FBD08");
extern u8 Vtable_71017FBD80[] __asm__("g_71017FBD80");
extern u8 gNullOwner[] __asm__("g_7101822E08");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjC8A3B0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct RetC8A3B0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC8A3B0 InitC8A3B0(ObjC8A3B0* self);

// 0x7100C8A3B0
RetC8A3B0 InitC8A3B0(ObjC8A3B0* self) {
    RetC8A3B0 ret;
    u64 m7;
    void* m6;
    u64 m8;
    if ((u64)self != 0) {
        u64 v0 = self->mUnk10;  // cold
        u64 v1 = self->mUnk18;  // cold
        u64 m2;  // cold
        u64 m3;  // cold
        if ((v0 - v1) < 0x40ull) {  // cold
            u64 r0 = AllocArrayTagged(0x40, kAllocTag, 0);  // cold
            m2 = r0;  // cold
            m3 = 0;  // cold
        } else {
            u64 v2 = self->mUnk08;  // cold
            u64 t1 = v2 + v1;  // cold
            u64 t4 = (t1 + 7) & 0xFFFFFFFFFFFFFFF8ull;  // cold
            self->mUnk18 = (t4 + (v1 - t1)) + 0x40ull;  // cold
            m2 = t4;  // cold
            m3 = t4;  // cold
        }
        m7 = m2;  // cold
        m6 = self;  // cold
        m8 = m3;  // cold
    } else {
        u64 r1 = AllocArrayTagged(0x40, kAllocTag, 0);
        m7 = r1;
        m6 = self;
        m8 = 0;
    }
    At<void*>((void*)m7, 0) = Vtable_71017FBD80;
    At<void*>((void*)m7, 0x20) = gSharedObjVtbl;
    At<u32>((void*)m7, 0x8) = 1;
    At<u32>((void*)m7, 0x38) = 1;
    At<void*>((void*)m7, 0x10) = m6;
    At<u64>((void*)m7, 0x18) = m8;
    At<u64>((void*)m7, 0x28) = 0;
    At<u64>((void*)m7, 0x30) = 0;
    u64 v3 = At<u64>(gNullOwner, 0);
    ret.mUnk00 = (u8*)m7 + 0x20;
    ret.mUnk08 = m7;
    ADD_REF_COUNT(v3);
    if ((s32)DROP_REF_COUNT(v3) <= 0) {
        u64 v5 = (u64)VtableEntry(v3, 0x8);  // cold
        ((void (*)(u64, u64))v5)(v3, v5);  // cold
        return ret;  // cold
    }
    return ret;
}
