// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kBindingVt[] __asm__("g_7101777AF0");
extern u8 kSharedStateBindingVt[] __asm__("g_7101777C48");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void Fn_71001FAF74(void*, u64) __asm__("Fn_71001FAF74");

struct ObjD689C8 {
    void* mUnk00;  // 0x00
    u8 mPad08[0x8];
    void* mUnk10;  // 0x10
    u8 mPad18[0x28];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
};

u64 InitD689C8(ObjD689C8* self);

// 0x7100D689C8
u64 InitD689C8(ObjD689C8* self) {
    u64 v0 = self->mUnk50;
    self->mUnk00 = kSharedStateBindingVt;
    self->mUnk10 = kBindingVt;
    if (v0 != 0) {
        u64 v1 = At<u64>(G_710182C348, 0);  // cold
        u8* v2 = At<u8*>(G_710182C348, 0x10);  // cold
        u64 t3 = (u64)(v2) + (((v0 - v1) >> 17) & 0x7FFFFFFFFFF8ull);  // cold
        u64 v3 = At<u64>(t3, 0);  // cold
        u64 v4 = At<u64>(G_710182C348, 0x20);  // cold
        u64 t4 = (v3 == 0) ? v4 : v3;  // cold
        if (t4 != 0) {  // cold
            u64 v5 = At<u64>(t4, 0);  // cold
            u64 v6 = At<u64>(v5, 0x30);  // cold
            ((void (*)(u64, u64))v6)(t4, v0);  // cold
        }
    }
    u64 v7 = self->mUnk40;
    u64 m23;
    if (v7 != 0) {
        u64 v8 = At<u64>(G_710182C348, 0);  // cold
        u8* v9 = At<u8*>(G_710182C348, 0x10);  // cold
        u64 t8 = (u64)(v9) + (((v7 - v8) >> 17) & 0x7FFFFFFFFFF8ull);  // cold
        u64 v10 = At<u64>(t8, 0);  // cold
        u64 v11 = At<u64>(G_710182C348, 0x20);  // cold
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
    Fn_71001FAF74((u8*)self + 0x10, m23);
    u64 v14 = At<u64>(G_710182C348, 0);
    u8* v15 = At<u8*>(G_710182C348, 0x10);
    u64 t13 = (u64)(v15) + ((((u64)self - v14) >> 17) & 0x7FFFFFFFFFF8ull);
    u64 v16 = At<u64>(t13, 0);
    u64 v17 = At<u64>(G_710182C348, 0x20);
    u64 t14 = (v16 == 0) ? v17 : v16;
    if (t14 == 0) {
        return t14;  // cold
    }
    u64 v18 = At<u64>(t14, 0);  // cold
    u64 v19 = At<u64>(v18, 0x30);  // cold
    return ((u64 (*)(u64, void*, u64))v19)(t14, self, v19);  // cold
}
