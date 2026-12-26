// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 Vtable_71017B78C8[] __asm__("g_71017B78C8");
extern u8 G_710182C348[] __asm__("g_710182C348");
void Fn_71006D2BBC(u64, u64) __asm__("Fn_71006D2BBC");
f32 BlockQueue32_PopFront(void*) __asm__("_ZN12BlockQueue328PopFrontEv");

struct ObjBAECC0 {
    void* mVtable;  // 0x00
    u8 mPad08[0x40];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x58];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x10];
    u32 mUnkC0;  // 0xC0
};

void InitBAECC0(ObjBAECC0* self, f32 f0);

// 0x7100BAECC0
void InitBAECC0(ObjBAECC0* self, f32 f0) {
    alignas(16) u8 frame[0x30];
    self->mVtable = Vtable_71017B78C8;
    if (self->mUnkC0 != 0) {
        for (;;) {  // warm
            BlockQueue32_PopFront((u8*)self + 0x88);  // cold
            u64 xj0_0 = JUNK_X(0);  // cold
            if (self->mUnkC0 == 0) {  // cold
                break;  // cold
            }
        }
    }
    u64 v2 = self->mUnkA8;
    if (v2 != 0) {
        At<void*>(frame, 0x18) = (u8*)self + 0xA8;  // warm
        u64 l3 = v2;  // warm
        u64 l4 = (u64)self + 0xA8;  // warm
        bool again;
#pragma nounroll
        do {  // warm
            Fn_71006D2BBC(l4, l3);  // warm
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
