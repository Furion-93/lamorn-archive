// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BD7D0[] __asm__("g_71017BD7D0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct ObjEC71A8 {
    void* mVtable;  // 0x00
    u8 mPad08[0x20];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
};

u64 InitEC71A8(ObjEC71A8* self);

// 0x7100EC71A8
u64 InitEC71A8(ObjEC71A8* self) {
    self->mVtable = Vtable_71017BD7D0;
    if ((s32)DROP_REF_COUNT(self->mUnk38) <= 0) {
        u64 v1 = self->mUnk38;
        ((void (*)(u64))VtableEntry(v1, 0x8))(v1);
    }
    u64 v4 = self->mUnk28;
    u64 v5 = At<u64>(G_710182C348, 0x10);
    u64 v6 = At<u64>(G_710182C348, 0);
    u64 v7 = At<u64>(G_710182C368, 0);
    u64 m23;
    u64 m24;
    u64 m25;
    if (v4 != 0) {
        u64 v8 = At<u64>((u8*)v5 + (u64)(((v4 - v6) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);  // warm 1
        u64 t8 = (v8 == 0) ? v7 : v8;  // warm 1
        u64 m14;  // warm 1
        u64 m15;  // warm 1
        u64 m16;  // warm 1
        if (t8 == 0) {  // warm 1
            m14 = v6;  // warm 1
            m15 = v5;  // warm 1
            m16 = v7;  // warm 1
        } else {
            ((void (*)(u64, u64))VtableEntry(t8, 0x30))(t8, v4);  // cold
            u64 v11 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v12 = At<u64>(G_710182C348, 0);  // cold
            u64 v13 = At<u64>(G_710182C368, 0);  // cold
            m14 = v12;  // cold
            m15 = v11;  // cold
            m16 = v13;  // cold
        }
        m23 = m14;  // cold
        m24 = m15;  // cold
        m25 = m16;  // cold
    } else {
        m23 = v6;
        m24 = v5;
        m25 = v7;
    }
    u64 v14 = At<u64>((u8*)m24 + (u64)((((u64)self - m23) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);
    u64 t13 = (v14 == 0) ? m25 : v14;
    if (t13 == 0) {
        return t13;  // cold
    }
    u64 v16 = At<u64>(At<u64>(t13, 0), 0x30);
    return ((u64 (*)(u64, void*, u64))v16)(t13, self, v16);
}
