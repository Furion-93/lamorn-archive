// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017857A8[] __asm__("g_71017857A8");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_710182C368[] __asm__("g_710182C368");

struct ObjDBC954 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
};

u64 InitDBC954(ObjDBC954* self);

// 0x7100DBC954
u64 InitDBC954(ObjDBC954* self) {
    u64 v0 = self->mUnk10;
    self->mVtable = Vtable_71017857A8;
    u64 v1 = At<u64>(G_710182C368, 0);
    u64 m13;
    if (v0 != 0) {
        self->mUnk10 = 0;
        u64 v2 = At<u64>(G_710182C348, 0);
        u64 t3 = (u64)(At<u8*>(G_710182C348, 0x10)) + (((v0 - v2) >> 17) & 0x7FFFFFFFFFF8ull);
        u64 v4 = At<u64>(t3, 0);
        u64 t4 = (v4 == 0) ? v1 : v4;
        u64 m6;
        if (t4 == 0) {
            m6 = v1;
        } else {
            ((void (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);
            m6 = At<u64>(G_710182C368, 0);
        }
        m13 = m6;
    } else {
        m13 = v1;
    }
    u64 t5 = (u64)self - At<u64>(G_710182C348, 0);
    u64 t8 = (u64)(At<u8*>(G_710182C348, 0x10)) + ((t5 >> 17) & 0x7FFFFFFFFFF8ull);
    u64 v10 = At<u64>(t8, 0);
    u64 t9 = (v10 == 0) ? m13 : v10;
    if (t9 == 0) {
        return t9;
    }
    u64 v12 = At<u64>(At<u64>(t9, 0), 0x30);
    return ((u64 (*)(u64, void*, u64))v12)(t9, self, v12);
}
