// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gObjectParamClass[] __asm__("g_7101822FA0") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct ObjDA35E0 {
    u8 mPad00[0x20];
    void* mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
};

u64 InitDA35E0(ObjDA35E0* self);

// 0x7100DA35E0
u64 InitDA35E0(ObjDA35E0* self) {
    u8* v0 = At<u8*>(gObjectParamClass, 0);
    self->mUnk20 = v0 + 0x10;
    u64 v1 = self->mUnk48;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        u64 v2 = self->mUnk48;  // cold
        u64 v4 = At<u64>(At<u64>(v2, 0), 0x8);  // cold
        ((void (*)(u64))v4)(v2);  // cold
    }
    u64 v5 = self->mUnk38;
    if ((s32)DROP_REF_COUNT(v5) <= 0) {
        u64 v6 = self->mUnk38;  // warm 1
        u64 v8 = At<u64>(At<u64>(v6, 0), 0x8);  // warm 1
        ((void (*)(u64))v8)(v6);  // warm 1
    }
    u8* v9 = At<u8*>(G_710182C348, 0x10);
    u64 v11 = At<u64>(v9 + (u64)((((u64)self - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);
    u64 v12 = At<u64>(G_710182C368, 0);
    u64 t12 = (v11 == 0) ? v12 : v11;
    if (t12 == 0) {
        return t12;  // warm 1
    }
    u64 v13 = At<u64>(t12, 0);
    u64 v14 = At<u64>(v13, 0x30);
    return ((u64 (*)(u64, void*, u64))v14)(t12, self, v14);
}
