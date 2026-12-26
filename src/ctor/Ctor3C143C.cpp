// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void FreeChain3C1554(u64) __asm__("_Z15FreeChain3C1554P15ChainLink3C1554");

struct Obj3C143C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

void Init3C143C(Obj3C143C* self);

// 0x71003C143C
void Init3C143C(Obj3C143C* self) {
    u64 v0 = self->mUnk00;
    if (v0 != 0) {
        self->mUnk00 = 0;
        FreeChain3C1554(v0);
        u8* v1 = At<u8*>(G_710182C348, 0x10);
        u64 v2 = At<u64>(G_710182C348, 0);
        u64 t3 = (u64)(v1) + (((v0 - v2) >> 17) & 0x7FFFFFFFFFF8ull);
        u64 v3 = At<u64>(t3, 0);
        u64 v4 = At<u64>(G_710182C348, 0x20);
        u64 t4 = (v3 == 0) ? v4 : v3;
        if (t4 != 0) {
            u64 v5 = At<u64>(t4, 0);
            u64 v6 = At<u64>(v5, 0x30);
            ((u64 (*)(u64, u64))v6)(t4, v0);
        }
    }
    u64 v7 = self->mUnk08;
    if (v7 != 0) {
        self->mUnk08 = 0;
        FreeChain3C1554(v7);
        u8* v8 = At<u8*>(G_710182C348, 0x10);
        u64 v9 = At<u64>(G_710182C348, 0);
        u64 t8 = (u64)(v8) + (((v7 - v9) >> 17) & 0x7FFFFFFFFFF8ull);
        u64 v10 = At<u64>(t8, 0);
        u64 v11 = At<u64>(G_710182C348, 0x20);
        u64 t9 = (v10 == 0) ? v11 : v10;
        if (t9 != 0) {
            u64 v12 = At<u64>(t9, 0);
            u64 v13 = At<u64>(v12, 0x30);
            ((u64 (*)(u64, u64))v13)(t9, v7);
        }
    }
    u64 v14 = self->mUnk10;
    if (v14 != 0) {
        u8* v15 = At<u8*>(G_710182C348, 0x10);
        u64 v16 = At<u64>(G_710182C348, 0);
        u64 t13 = (u64)(v15) + (((v14 - v16) >> 17) & 0x7FFFFFFFFFF8ull);
        u64 v17 = At<u64>(t13, 0);
        u64 v18 = At<u64>(G_710182C348, 0x20);
        u64 t14 = (v17 == 0) ? v18 : v17;
        if (t14 != 0) {
            u64 v19 = At<u64>(t14, 0);
            u64 v20 = At<u64>(v19, 0x30);
            ((u64 (*)(u64, u64))v20)(t14, v14);
        }
        self->mUnk10 = 0;
    }
}
