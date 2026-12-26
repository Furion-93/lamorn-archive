// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kModelHolderBlockVtable[] __asm__("g_71017B0BD8");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct ObjE30A08 {
    void* mUnk00;  // 0x00
    u8 mPad08[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

u64 InitE30A08(ObjE30A08* self);

// 0x7100E30A08
u64 InitE30A08(ObjE30A08* self) {
    u64 v0 = self->mUnk48;
    self->mUnk00 = kModelHolderBlockVtable;
    u64 m11;
    if (v0 != 0) {
        self->mUnk48 = 0;  // cold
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
    u64 v7 = self->mUnk40;
    u32 m13 = DROP_REF_COUNT(v7);
    u64 m19;
    if ((s32)m13 <= 0) {
        u64 v8 = self->mUnk40;  // warm 1
        u64 v9 = At<u64>(v8, 0);  // warm 1
        u64 v10 = At<u64>(v9, 0x8);  // warm 1
        Pair2 p1 = ((Pair2 (*)(u64, u64))v10)(v8, m11);  // warm 1
        u64 r1 = p1.x;  // warm 1
        m19 = p1.y;  // warm 1
    } else {
        m19 = m11;
    }
    u64 v11 = self->mUnk30;
    u32 m21 = DROP_REF_COUNT(v11);
    u64 m27;
    if ((s32)m21 <= 0) {
        u64 v12 = self->mUnk30;  // warm 1
        u64 v13 = At<u64>(v12, 0);  // warm 1
        u64 v14 = At<u64>(v13, 0x8);  // warm 1
        Pair2 p2 = ((Pair2 (*)(u64, u64))v14)(v12, m19);  // warm 1
        u64 r2 = p2.x;  // warm 1
        m27 = p2.y;  // warm 1
    } else {
        m27 = m19;
    }
    u64 v15 = self->mUnk20;
    if ((s32)DROP_REF_COUNT(v15) <= 0) {
        u64 v16 = self->mUnk20;
        u64 v17 = At<u64>(v16, 0);
        u64 v18 = At<u64>(v17, 0x8);
        ((void (*)(u64, u64))v18)(v16, m27);
    }
    u64 v19 = At<u64>(G_710182C348, 0);
    u8* v20 = At<u8*>(G_710182C348, 0x10);
    u64 t20 = (u64)(v20) + ((((u64)self - v19) >> 17) & 0x7FFFFFFFFFF8ull);
    u64 v21 = At<u64>(t20, 0);
    u64 v22 = At<u64>(G_710182C368, 0);
    u64 t21 = (v21 == 0) ? v22 : v21;
    if (t21 == 0) {
        return t21;  // warm 1
    }
    u64 v23 = At<u64>(t21, 0);
    u64 v24 = At<u64>(v23, 0x30);
    return ((u64 (*)(u64, void*, u64))v24)(t21, self, v24);
}
