// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101786B28[] __asm__("g_7101786B28");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct ObjDCF758 {
    void* mVtable;  // 0x00
    u8 mPad08[0x70];
    u64 mUnk78;  // 0x78
};

u64 InitDCF758(ObjDCF758* self);

// 0x7100DCF758
u64 InitDCF758(ObjDCF758* self) {
    u64 v0 = self->mUnk78;
    self->mVtable = Vtable_7101786B28;
    u64 v1 = At<u64>(G_710182C368, 0);
    u64 m13;
    if (v0 == 0) {
        m13 = v1;
    } else {
        u64 v4 = At<u64>(
            (At<u8*>(G_710182C348, 0x10) + (((v0 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull)), 0);
        asm volatile("" : : "r"(v4));
        u64 t4 = (v4 == 0) ? v1 : v4;
        u64 m6;
        if (t4 == 0) {
            m6 = v1;
        } else {
            ((void (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);
            m6 = At<u64>(G_710182C368, 0);
        }
        self->mUnk78 = 0;
        m13 = m6;
    }
    u64 v10 = At<u64>(
        (u64)((u8*)((u64)(At<u8*>(G_710182C348, 0x10))) +
              (u64)((((u64)self - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull)), 0);
    u64 t9 = (v10 == 0) ? m13 : v10;
    if (t9 == 0) {
        return t9;  // cold
    }
    u64 v12 = At<u64>(At<u64>(t9, 0), 0x30);
    return ((u64 (*)(u64, void*, u64))v12)(t9, self, v12);
}
