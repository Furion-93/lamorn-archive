// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 Vtable_71017F6E20[] __asm__("g_71017F6E20");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct Obj113BB18 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

u32 Init113BB18(Obj113BB18* self, u64 a1);

// 0x710113BB18
u32 Init113BB18(Obj113BB18* self, u64 a1) {
    u64 v0 = self->mUnk18;
    self->mVtable = Vtable_71017F6E20;
    if (v0 != 0) {
        self->mUnk18 = 0;
        u64 v1 = At<u64>(G_710182C368, 0);
        u64 v2 = At<u64>(v0, 0x8);
        u64 v3 = At<u64>(G_710182C348, 0x10);
        u64 v4 = At<u64>(G_710182C348, 0);
        u64 m15;
        u64 m16;
        u64 m17;
        u64 m14;
        if (v2 != 0) {
            u8* t3 = (u8*)((u64)((u8*)v3) + (((v2 - v4) >> 17) & 0x7FFFFFFFFFF8ull));  // warm 10
            u64 v5 = At<u64>(t3, 0);  // warm 10
            u64 t4 = (v5 == 0) ? v1 : v5;  // warm 10
            u64 m6;  // warm 10
            u64 m7;  // warm 10
            u64 m8;  // warm 10
            u64 m5;  // warm 10
            if (t4 == 0) {  // warm 10
                m6 = v4;  // cold
                m7 = v3;  // cold
                m8 = v1;  // cold
                m5 = v2;  // cold
            } else {  // warm 10
                u8* v6 = At<u8*>(t4, 0);  // cold
                Pair2 p0 = ((Pair2 (*)(u64, u64))At<u64>(v6, 0x30))(t4, v2);  // cold
                u64 r0 = p0.x;  // cold
                u64 v8 = At<u64>(G_710182C348, 0x10);  // cold
                u64 v9 = At<u64>(G_710182C348, 0);  // cold
                u64 v10 = At<u64>(G_710182C368, 0);  // cold
                m6 = v9;  // cold
                m7 = v8;  // cold
                m8 = v10;  // cold
                m5 = p0.y;  // cold
            }
            m15 = m6;  // warm 10
            m16 = m7;  // warm 10
            m17 = m8;  // warm 10
            m14 = m5;  // warm 10
        } else {
            m15 = v4;
            m16 = v3;
            m17 = v1;
            m14 = v2;
        }
        u8* t8 = (u8*)((u64)((u8*)m16) + (((v0 - m15) >> 17) & 0x7FFFFFFFFFF8ull));
        u64 v11 = At<u64>(t8, 0);
        u64 t9 = (v11 == 0) ? m17 : v11;
        u64 m23;
        if (t9 == 0) {
            m23 = m14;
        } else {
            u64 v13 = (u64)VtableEntry(t9, 0x30);
            Pair2 p1 = ((Pair2 (*)(u64, u64))v13)(t9, v0);
            u64 r1 = p1.x;
            m23 = p1.y;
        }
    }
    self->mVtable = Vtable_71017E3790;
    ReleaseRefAtCold((u8*)self + 0x10);
    u64 v18 = At<u64>(G_710182C348, 0);
    u8* t17 = (u8*)((u64)(At<u8*>(G_710182C348, 0x10)) + ((((u64)self - v18) >> 17) & 0x7FFFFFFFFFF8ull));
    u64 v20 = At<u64>(t17, 0);
    u64 v21 = At<u64>(G_710182C368, 0);
    u64 t18 = (v20 == 0) ? v21 : v20;
    if (t18 == 0) {
        return t18;  // cold
    }
    u8* v22 = At<u8*>(t18, 0);
    u64 v23 = At<u64>(v22, 0x30);
    return ((u32 (*)(u64, void*, u64))v23)(t18, self, v23);
}
