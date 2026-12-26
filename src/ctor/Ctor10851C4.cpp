// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 Vtable_71017E64E8[] __asm__("g_71017E64E8");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct Obj10851C4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

u64 Init10851C4(Obj10851C4* self);

// 0x71010851C4
u64 Init10851C4(Obj10851C4* self) {
    self->mVtable = Vtable_71017E64E8;
    u64 v0 = self->mUnk40;
    if ((s32)DROP_REF_COUNT(v0) <= 0) {
        u64 v1 = self->mUnk40;  // cold
        u64 v3 = At<u64>(At<u64>(v1, 0), 0x8);  // cold
        ((void (*)(u64))v3)(v1);  // cold
    }
    u64 v4 = self->mUnk30;
    if ((s32)DROP_REF_COUNT(v4) <= 0) {
        u64 v5 = self->mUnk30;  // warm 1
        u64 v7 = At<u64>(At<u64>(v5, 0), 0x8);  // warm 1
        ((void (*)(u64))v7)(v5);  // warm 1
    }
    u64 v8 = self->mUnk20;
    if ((s32)DROP_REF_COUNT(v8) <= 0) {
        u64 v9 = self->mUnk20;  // warm 10
        u64 v11 = At<u64>(At<u64>(v9, 0), 0x8);  // warm 10
        ((void (*)(u64))v11)(v9);  // warm 10
    }
    self->mVtable = Vtable_71017E3790;
    u64 v12 = self->mUnk10;
    if ((s32)DROP_REF_COUNT(v12) <= 0) {
        u64 v13 = self->mUnk10;  // warm 3
        u64 v15 = At<u64>(At<u64>(v13, 0), 0x8);  // warm 3
        ((void (*)(u64))v15)(v13);  // warm 3
    }
    u8* v16 = At<u8*>(G_710182C348, 0x10);
    u64 v18 = At<u64>(v16 + (u64)((((u64)self - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);
    u64 v19 = At<u64>(G_710182C368, 0);
    u64 t20 = (v18 == 0) ? v19 : v18;
    if (t20 == 0) {
        return t20;  // warm 4
    }
    u64 v20 = At<u64>(t20, 0);
    u64 v21 = At<u64>(v20, 0x30);
    return ((u64 (*)(u64, void*, u64))v21)(t20, self, v21);
}
