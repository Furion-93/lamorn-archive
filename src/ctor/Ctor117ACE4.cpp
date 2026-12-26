// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct Obj117ACE4 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

u32 Init117ACE4(Obj117ACE4* self);

// 0x710117ACE4
u32 Init117ACE4(Obj117ACE4* self) {
    u64 v0 = self->mUnk40;
    if (v0 != 0) {
        u64 v1 = At<u64>(G_710182C348, 0);  // cold
        u64 t3 = (u64)(At<u8*>(G_710182C348, 0x10)) + (((v0 - v1) >> 17) & 0x7FFFFFFFFFF8ull);  // cold
        u64 v3 = At<u64>(t3, 0);  // cold
        u64 v4 = At<u64>(G_710182C368, 0);  // cold
        u64 t4 = (v3 == 0) ? v4 : v3;  // cold
        if (t4 != 0) {  // cold
            u64 v5 = At<u64>(t4, 0);  // cold
            ((void (*)(u64, u64))At<u64>(v5, 0x30))(t4, v0);  // cold
        }
    }
    u64 v7 = self->mUnk30;
    u64 m23;
    if (v7 != 0) {
        u64 v8 = At<u64>(G_710182C348, 0);  // cold
        u8* v9 = At<u8*>(G_710182C348, 0x10);  // cold
        u64 t8 = (u64)(v9) + (((v7 - v8) >> 17) & 0x7FFFFFFFFFF8ull);  // cold
        u64 v10 = At<u64>(t8, 0);  // cold
        u64 v11 = At<u64>(G_710182C368, 0);  // cold
        u64 t9 = (v10 == 0) ? v11 : v10;  // cold
        u64 m17;  // cold
        if (t9 == 0) {  // cold
            m17 = v7;  // cold
        } else {
            u64 v12 = At<u64>(t9, 0);  // cold
            u64 v13 = At<u64>(v12, 0x30);  // cold
            Pair2 p1 = ((Pair2 (*)(u64, u64))v13)(t9, v7);  // cold
            u64 r1 = p1.x;  // cold
            m17 = p1.y;  // cold
        }
        m23 = m17;  // cold
    } else {
        m23 = v7;
    }
    At<void*>(self, -0x18) = G_71017E3790;
    if ((s32)DROP_REF_COUNT(At<u64>(self, -8)) <= 0) {
        u64 v15 = At<u64>(self, -8);  // cold
        u64 v16 = At<u64>(v15, 0);  // cold
        u64 v17 = At<u64>(v16, 0x8);  // cold
        ((void (*)(u64, u64))v17)(v15, m23);  // cold
    }
    u64 t14 = (u64)((u64)((u64)self - 0x18) - At<u64>(G_710182C348, 0));
    u8* v19 = At<u8*>(G_710182C348, 0x10);
    u64 t17 = (u64)(v19) + ((t14 >> 17) & 0x7FFFFFFFFFF8ull);
    u64 v20 = At<u64>(t17, 0);
    u64 v21 = At<u64>(G_710182C368, 0);
    u64 t18 = (v20 == 0) ? v21 : v20;
    if (t18 == 0) {
        return t18;  // cold
    }
    u64 v23 = At<u64>(At<u64>(t18, 0), 0x30);
    return ((u32 (*)(u64, void*, u64))v23)(t18, (u8*)self - 0x18, v23);
}
