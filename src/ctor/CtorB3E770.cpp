// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017CDA50[] __asm__("g_71017CDA50");
extern u8 G_710182C348[] __asm__("g_710182C348");
f32 Fn_7100B3E84C(void*) __asm__("Fn_7100B3E84C");
void Fn_7100B3E894(u64, u64) __asm__("Fn_7100B3E894");

struct ObjB3E770 {
    void* mVtable;  // 0x00
    u8 mPad08[0x40];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x58];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x10];
    u32 mUnkC0;  // 0xC0
};

void InitB3E770(ObjB3E770* self, f32 f0);

// 0x7100B3E770
void InitB3E770(ObjB3E770* self, f32 f0) {
    alignas(16) u8 frame[0x30];
    self->mVtable = Vtable_71017CDA50;
    if (self->mUnkC0 != 0) {
        for (;;) {  // warm
            Fn_7100B3E84C((u8*)self + 0x88);  // cold
            if (self->mUnkC0 == 0) {  // cold
                break;  // cold
            }
        }
    }
    u64 v2 = self->mUnkA8;
    if (v2 != 0) {
        u64 l3 = v2;  // warm
        u64 l4 = (u64)self + 0xA8;  // warm
        bool again;
#pragma nounroll
        do {  // warm
            At<u64>(frame, 0x18) = l4;  // warm
            Fn_7100B3E894(l4, l3);  // warm
            u64 v5 = At<u64>(G_710182C348, 0x20);  // warm
            u64 t2 = ((l3 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull;  // warm
            u64 t3 = (u64)(At<u8*>(G_710182C348, 0x10)) + t2;  // warm
            u64 v6 = At<u64>(t3, 0);  // warm
            u64 t4 = (v6 == 0) ? v5 : v6;  // warm
            if (t4 != 0) {  // warm
                ((u64 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, l3);  // warm
            }
            u64 v9 = At<u64>(frame, 0x18);  // warm
            u64 v10 = At<u64>(v9, 0);  // warm
            again = v10 != 0;  // warm
            l3 = v10;  // warm
            l4 = v9;  // warm
        } while (again);  // warm
    }
    u64 v11 = self->mUnk48;
    if (v11 != 0) {
        ((u64 (*)(u64, void*))VtableEntry(v11, 0x8))(v11, (u8*)self + 0x40);
    }
    self->mUnk48 = 0;
}
