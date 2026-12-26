// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_7100699BF4(void*, u64) __asm__("Fn_7100699BF4");

struct ObjE8DAFC {
    u8 mPad00[0x6C0];
    u64 mUnk6C0;  // 0x6C0
    u8 mPad6C8[0x18];
    u64 mUnk6E0;  // 0x6E0
    u8 mPad6E8[0x18];
    u8 mUnk700;  // 0x700
    u8 mPad701[0x7];
    u64 mUnk708;  // 0x708
};

u64 GetE8DAFC(ObjE8DAFC* self);

// 0x7100E8DAFC
u64 GetE8DAFC(ObjE8DAFC* self) {
    u32 v0 = self->mUnk700;
    if (v0 != 0) {
        u64 v1 = self->mUnk708;
        if (v1 != 0) {
            u64 v2 = At<u64>(v1, 0);
            u64 v3 = At<u64>(v2, 0x8);
            ((void (*)(u64))v3)(v1);
        }
    }
    u64 v4 = self->mUnk6E0;
    if ((s32)DROP_REF_COUNT(v4) <= 0) {
        u64 v5 = self->mUnk6E0;  // cold
        u64 v6 = At<u64>(v5, 0);  // cold
        u64 v7 = At<u64>(v6, 0x8);  // cold
        ((void (*)(u64))v7)(v5);  // cold
    }
    u64 v8 = self->mUnk6C0;
    u64 m31;
    if (v8 != 0) {
        u64 v9 = At<u64>(G_710182C348, 0);  // warm 1
        u8* v10 = At<u8*>(G_710182C348, 0x10);  // warm 1
        u64 t7 = (u64)(v10) + (((v8 - v9) >> 17) & 0x7FFFFFFFFFF8ull);  // warm 1
        u64 v11 = At<u64>(t7, 0);  // warm 1
        u64 v12 = At<u64>(G_710182C368, 0);  // warm 1
        u64 t8 = (v11 == 0) ? v12 : v11;  // warm 1
        u64 m25;  // warm 1
        if (t8 == 0) {  // warm 1
            m25 = v8;  // warm 1
        } else {
            u64 v13 = At<u64>(t8, 0);  // warm 1
            u64 v14 = At<u64>(v13, 0x30);  // warm 1
            Pair2 p2 = ((Pair2 (*)(u64, u64))v14)(t8, v8);  // warm 1
            u64 r2 = p2.x;  // warm 1
            m25 = p2.y;  // warm 1
        }
        m31 = m25;  // warm 1
    } else {
        m31 = v8;
    }
    Fn_7100699BF4(self, m31);
    u64 v15 = At<u64>(G_710182C348, 0);
    u8* v16 = At<u8*>(G_710182C348, 0x10);
    u64 t12 = (u64)(v16) + ((((u64)self - v15) >> 17) & 0x7FFFFFFFFFF8ull);
    u64 v17 = At<u64>(t12, 0);
    u64 v18 = At<u64>(G_710182C368, 0);
    u64 t13 = (v17 == 0) ? v18 : v17;
    if (t13 == 0) {
        return t13;  // warm 1
    }
    u64 v19 = At<u64>(t13, 0);
    u64 v20 = At<u64>(v19, 0x30);
    return ((u64 (*)(u64, void*, u64))v20)(t13, self, v20);
}
