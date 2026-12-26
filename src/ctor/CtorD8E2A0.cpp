// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017811A8[] __asm__("g_71017811A8");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct ObjD8E2A0 {
    void* mVtable;  // 0x00
    u8 mPad08[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
};

u64 InitD8E2A0(ObjD8E2A0* self);

// 0x7100D8E2A0
u64 InitD8E2A0(ObjD8E2A0* self) {
    self->mVtable = Vtable_71017811A8;
    if ((s32)DROP_REF_COUNT(self->mUnk50) <= 0) {
        u64 v1 = self->mUnk50;  // cold
        ((void (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
    }
    if ((s32)DROP_REF_COUNT(self->mUnk40) <= 0) {
        u64 v5 = self->mUnk40;  // warm 1
        ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // warm 1
    }
    u64 v8 = self->mUnk20;
    u64 v9 = At<u64>(G_710182C348, 0x10);
    u64 v10 = At<u64>(G_710182C348, 0);
    u64 v11 = At<u64>(G_710182C368, 0);
    u64 m31;
    u64 m32;
    u64 m33;
    if (v8 != 0) {
        u64 v12 = At<u64>((u8*)v9 + (u64)(((v8 - v10) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);  // warm 2
        u64 t12 = (v12 == 0) ? v11 : v12;  // warm 2
        u64 m22;  // warm 2
        u64 m23;  // warm 2
        u64 m24;  // warm 2
        if (t12 == 0) {  // warm 2
            m22 = v10;  // warm 2
            m23 = v9;  // warm 2
            m24 = v11;  // warm 2
        } else {
            ((void (*)(u64, u64))VtableEntry(t12, 0x30))(t12, v8);  // warm 3
            u64 v15 = At<u64>(G_710182C348, 0x10);  // warm 3
            u64 v16 = At<u64>(G_710182C348, 0);  // warm 3
            u64 v17 = At<u64>(G_710182C368, 0);  // warm 3
            m22 = v16;  // warm 3
            m23 = v15;  // warm 3
            m24 = v17;  // warm 3
        }
        m31 = m22;  // warm 4
        m32 = m23;  // warm 4
        m33 = m24;  // warm 4
    } else {
        m31 = v10;
        m32 = v9;
        m33 = v11;
    }
    u64 v18 = At<u64>((u8*)m32 + (u64)((((u64)self - m31) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);
    u64 t17 = (v18 == 0) ? m33 : v18;
    if (t17 == 0) {
        return t17;  // warm 5
    }
    u64 v20 = At<u64>(At<u64>(t17, 0), 0x30);
    return ((u64 (*)(u64, void*, u64))v20)(t17, self, v20);
}
