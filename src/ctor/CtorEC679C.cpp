// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct ObjEC679C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg1_EC679C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100EC679C(ObjEC679C* self, Arg1_EC679C* a1) __asm__("Fn_7100EC679C");

// 0x7100EC679C
void Fn_7100EC679C(ObjEC679C* self, Arg1_EC679C* a1) {
    u32 v0 = a1->mUnk00;
    self->mUnk00 = v0;
    u64 v1 = (u64)(s32)a1->mUnk04;
    self->mUnk08 = 0;
    self->mUnk04 = (u32)v1;
    u32 v2 = a1->mUnk00;
    u32 v3 = a1->mUnk04;
    if ((v2 | v3) != 0) {
        u64 m4;
        u32 m6;
        if ((u32)v1 == 0) {
            m4 = 0;
            m6 = v0;
        } else {
            u64 r0 = AllocTagged(v1, 2, 1, 8, kAllocTag, G_710139F555);
            u32 v4 = self->mUnk00;
            m4 = r0;
            m6 = v4;
        }
        self->mUnk08 = m4;
        if (m6 != 0) {
            u64 v5 = a1->mUnk08;
            u64 t1 = (u64)(s32)m6;
            u64 l0 = m4;
            u64 l1 = t1;
            u64 l2 = v5;
            for (;;) {  // warm 10
                u64 t2 = l1 - 1;  // count 400
                At<u8>(l0, 0) = (u8)At<u8>(l2, 0);  // count 400
                if (l1 == 1) {  // count 400
                    break;  // warm 10
                }
                l0 = (u64)l0 + 0x1;  // cold
                l1 = t2;  // cold
                l2 = (u64)l2 + 0x1;  // cold
            }
        }
    }
}
