// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kLightProbeBlockVtable[] __asm__("g_71017B0C68");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct ObjE30FE8 {
    void* mUnk00;  // 0x00
    u8 mPad08[0x20];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

u64 InitE30FE8(ObjE30FE8* self);

// 0x7100E30FE8
u64 InitE30FE8(ObjE30FE8* self) {
    u64 v0 = self->mUnk40;
    self->mUnk00 = kLightProbeBlockVtable;
    u64 m11;
    if (v0 != 0) {
        self->mUnk40 = 0;  // cold
        u64 v1 = At<u64>(G_710182C348, 0);  // cold
        u8* v2 = At<u8*>(G_710182C348, 0x10);  // cold
        u64 t3 = (u64)(v2) + (((v0 - v1) >> 17) & 0x7FFFFFFFFFF8ull);  // cold
        u64 v3 = At<u64>(t3, 0);  // cold
        u64 v4 = At<u64>(G_710182C368, 0);  // cold
        u64 t4 = (v3 == 0) ? v4 : v3;  // cold
        u64 m5;  // cold
        if (t4 == 0) {  // cold
            m5 = v0;  // cold
        } else {
            u64 v5 = At<u64>(t4, 0);  // warm 1
            u64 v6 = At<u64>(v5, 0x30);  // warm 1
            Pair2 p0 = ((Pair2 (*)(u64, u64))v6)(t4, v0);  // warm 1
            u64 r0 = p0.x;  // warm 1
            m5 = p0.y;  // warm 1
        }
        m11 = m5;  // warm 1
    } else {
        m11 = v0;
    }
    u64 v7 = self->mUnk38;
    u32 m13 = DROP_REF_COUNT(v7);
    u64 m19;
    if ((s32)m13 <= 0) {
        u64 v8 = self->mUnk38;  // warm 1
        u64 v9 = At<u64>(v8, 0);  // warm 1
        u64 v10 = At<u64>(v9, 0x8);  // warm 1
        Pair2 p1 = ((Pair2 (*)(u64, u64))v10)(v8, m11);  // warm 1
        u64 r1 = p1.x;  // warm 1
        m19 = p1.y;  // warm 1
    } else {
        m19 = m11;
    }
    u64 v11 = self->mUnk28;
    if ((s32)DROP_REF_COUNT(v11) <= 0) {
        u64 v12 = self->mUnk28;
        u64 v13 = At<u64>(v12, 0);
        u64 v14 = At<u64>(v13, 0x8);
        ((void (*)(u64, u64))v14)(v12, m19);
    }
    u64 v15 = At<u64>(G_710182C348, 0);
    u8* v16 = At<u8*>(G_710182C348, 0x10);
    u64 t16 = (u64)(v16) + ((((u64)self - v15) >> 17) & 0x7FFFFFFFFFF8ull);
    u64 v17 = At<u64>(t16, 0);
    u64 v18 = At<u64>(G_710182C368, 0);
    u64 t17 = (v17 == 0) ? v18 : v17;
    if (t17 == 0) {
        return t17;  // warm 1
    }
    u64 v19 = At<u64>(t17, 0);
    u64 v20 = At<u64>(v19, 0x30);
    return ((u64 (*)(u64, void*, u64))v20)(t17, self, v20);
}
