// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B4A30[] __asm__("g_71017B4A30");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct ObjE6254C {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 InitE6254C(ObjE6254C* self);

// 0x7100E6254C
u64 InitE6254C(ObjE6254C* self) {
    u64 v0 = self->mUnk08;
    self->mVtable = Vtable_71017B4A30;
    u64 v1 = At<u64>(G_710182C368, 0);
    u64 m13;
    if (v0 == 0) {
        m13 = v1;
    } else {
        self->mUnk08 = 0;
        asm volatile("" ::: "memory");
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
