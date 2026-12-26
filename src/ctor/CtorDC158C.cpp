// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct ObjDC158C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
};

u64 InitDC158C(ObjDC158C* self);

// 0x7100DC158C
u64 InitDC158C(ObjDC158C* self) {
    u64 v0 = self->mUnk28;
    u64 v1 = (u64)(s32)self->mUnk20;
    u64 m4;
    u8* e1 = (u8*)((u64)((u8*)v0 + (v1 << 2)));
    if ((u8*)v0 == e1) {
        m4 = v0;
    } else {
        u8* l0 = (u8*)(v0);
        for (;;) {
            u64 v2 = self->mUnk10;
            u8* v3 = At<u8*>(v2, 0x8);
            u32 v4 = At<u32>(l0, 0);
            u64 t2 = (u64)(v3) + ((u64)v4 << 2);
            u32 v5 = At<u32>(t2, 0);
            u64 t4 = (u64)(v3) + ((u64)v4 << 2);
            At<u32>(t4, 0) = v5 - 1;
            u8* nl0 = l0 + 0x4;
            if (nl0 == e1) {
                break;
            }
            l0 = nl0;
        }
        u64 v6 = self->mUnk28;
        m4 = v6;
    }
    u64 m17;
    if (m4 != 0) {
        u64 v7 = At<u64>(G_710182C348, 0);  // cold
        u8* v8 = At<u8*>(G_710182C348, 0x10);  // cold
        u64 t8 = (u64)(v8) + (((m4 - v7) >> 17) & 0x7FFFFFFFFFF8ull);  // cold
        u64 v9 = At<u64>(t8, 0);  // cold
        u64 v10 = At<u64>(G_710182C368, 0);  // cold
        u64 t9 = (v9 == 0) ? v10 : v9;  // cold
        u64 m11;  // cold
        if (t9 == 0) {  // cold
            m11 = m4;  // cold
        } else {
            u64 v11 = At<u64>(t9, 0);  // warm 1
            u64 v12 = At<u64>(v11, 0x30);  // warm 1
            Pair2 p0 = ((Pair2 (*)(u64, u64))v12)(t9, m4);  // warm 1
            u64 r0 = p0.x;  // warm 1
            m11 = p0.y;  // warm 1
        }
        m17 = m11;  // cold
    } else {
        m17 = m4;
    }
    u64 v13 = self->mUnk18;
    if ((s32)DROP_REF_COUNT(v13) <= 0) {
        u64 v14 = self->mUnk18;  // cold
        u64 v15 = At<u64>(v14, 0);  // cold
        u64 v16 = At<u64>(v15, 0x8);  // cold
        ((void (*)(u64, u64))v16)(v14, m17);  // cold
    }
    u64 v17 = At<u64>(G_710182C348, 0);
    u8* v18 = At<u8*>(G_710182C348, 0x10);
    u64 t17 = (u64)(v18) + ((((u64)self - v17) >> 17) & 0x7FFFFFFFFFF8ull);
    u64 v19 = At<u64>(t17, 0);
    u64 v20 = At<u64>(G_710182C368, 0);
    u64 t18 = (v19 == 0) ? v20 : v19;
    if (t18 == 0) {
        return t18;  // cold
    }
    u64 v21 = At<u64>(t18, 0);
    u64 v22 = At<u64>(v21, 0x30);
    return ((u64 (*)(u64, void*, u64))v22)(t18, self, v22);
}
