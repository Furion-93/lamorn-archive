// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101781138[] __asm__("g_7101781138");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct ObjD8DF78 {
    void* mVtable;  // 0x00
    u8 mPad08[0xD0];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x8];
    u64 mUnkE8;  // 0xE8
};

u64 InitD8DF78(ObjD8DF78* self);

// 0x7100D8DF78
u64 InitD8DF78(ObjD8DF78* self) {
    self->mVtable = Vtable_7101781138;
    u64 v0 = self->mUnkE8;
    if ((s32)DROP_REF_COUNT(v0) <= 0) {
        u64 v1 = self->mUnkE8;  // cold
        u64 v3 = At<u64>(At<u64>(v1, 0), 0x8);  // cold
        ((void (*)(u64))v3)(v1);  // cold
    }
    u64 v4 = self->mUnkD8;
    if ((s32)DROP_REF_COUNT(v4) <= 0) {
        u64 v5 = self->mUnkD8;  // warm 1
        u64 v7 = At<u64>(At<u64>(v5, 0), 0x8);  // warm 1
        ((void (*)(u64))v7)(v5);  // warm 1
    }
    u8* v8 = At<u8*>(G_710182C348, 0x10);
    u64 v10 = At<u64>(v8 + (u64)((((u64)self - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);
    u64 v11 = At<u64>(G_710182C368, 0);
    u64 t12 = (v10 == 0) ? v11 : v10;
    if (t12 == 0) {
        return t12;  // warm 1
    }
    u64 v12 = At<u64>(t12, 0);
    u64 v13 = At<u64>(v12, 0x30);
    return ((u64 (*)(u64, void*, u64))v13)(t12, self, v13);
}
