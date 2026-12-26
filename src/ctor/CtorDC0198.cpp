// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void DestroyOwnedSet53FF80(u64) __asm__("_Z21DestroyOwnedSet53FF80P14OwnedSet53FF80");

struct ObjDC0198 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void InitDC0198(ObjDC0198* self);

// 0x7100DC0198
void InitDC0198(ObjDC0198* self) {
    u64 v0 = self->mUnk30;
    if (v0 != 0) {
        self->mUnk30 = 0;
        DestroyOwnedSet53FF80(v0);
        u64 v1 = At<u64>(G_710182C348, 0);
        u64 t3 = (u64)(At<u8*>(G_710182C348, 0x10)) + (((v0 - v1) >> 17) & 0x7FFFFFFFFFF8ull);
        u64 v3 = At<u64>(t3, 0);
        u64 v4 = At<u64>(G_710182C368, 0);
        u64 t4 = (v3 == 0) ? v4 : v3;
        if (t4 != 0) {
            u64 v5 = At<u64>(t4, 0);
            ((void (*)(u64, u64))At<u64>(v5, 0x30))(t4, v0);
        }
    }
    ReleaseRefAtWarm1((u8*)self + 0x20);
    u64 v11 = self->mUnk10;
    u64 v12 = At<u64>(G_710182C368, 0);
    u64 m33;
    if (v11 != 0) {
        self->mUnk10 = 0;  // warm 1
        u64 v13 = At<u64>(G_710182C348, 0);  // warm 1
        u64 t12 = (u64)(At<u8*>(G_710182C348, 0x10)) + (((v11 - v13) >> 17) & 0x7FFFFFFFFFF8ull);  // warm 1
        u64 v15 = At<u64>(t12, 0);  // warm 1
        u64 t13 = (v15 == 0) ? v12 : v15;  // warm 1
        u64 m26;  // warm 1
        if (t13 == 0) {  // warm 1
            m26 = v12;  // cold
        } else {  // warm 1
            u64 v16 = At<u64>(t13, 0);  // cold
            u64 v17 = At<u64>(v16, 0x30);  // cold
            ((void (*)(u64, u64))v17)(t13, v11);  // cold
            m26 = At<u64>(G_710182C368, 0);  // cold
        }
        m33 = m26;  // warm 1
    } else {
        m33 = v12;
    }
    u8* v20 = At<u8*>(G_710182C348, 0x10);
    u64 t17 = (u64)(v20) + ((((u64)self - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull);
    u64 v21 = At<u64>(t17, 0);
    u64 t18 = (v21 == 0) ? m33 : v21;
    if (t18 == 0) {
        return;  // cold
    }
    u64 v23 = At<u64>(At<u64>(t18, 0), 0x30);
    ((u64 (*)(u64, void*, u64))v23)(t18, self, v23);
}
