// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 Vtable_71017CC618[] __asm__("g_71017CC618");
f32 Fn_7100B2922C(u64) __asm__("Fn_7100B2922C");
void Fn_7100B29274(u64, u64) __asm__("Fn_7100B29274");

struct ObjB2913C {
    void* mVtable;  // 0x00
    u8 mPad08[0x40];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x58];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x10];
    u32 mUnkC0;  // 0xC0
};

u64 Fn_7100B2913C(ObjB2913C* self, f32 f0) __asm__("Fn_7100B2913C");

// 0x7100B2913C
u64 Fn_7100B2913C(ObjB2913C* self, f32 f0) {
    alignas(16) u8 frame[0x40];
    self->mVtable = Vtable_71017CC618;
    if (self->mUnkC0 != 0) {
        u64 l2 = (u64)self + 0x88;
        for (;;) {
            At<u64>(frame, 0x8) = l2;
            Fn_7100B2922C(l2);
            u64 xj0_0 = JUNK_X(0);
            u64 v1 = At<u64>(frame, 0x8);
            if (self->mUnkC0 == 0) {
                break;
            } else {
                l2 = v1;
                continue;
            }
        }
    }
    u64 v3 = self->mUnkA8;
    if (v3 != 0) {
        u64 l4 = (u64)self + 0xA8;
        u64 l5 = v3;
        for (;;) {
            At<u64>(frame, 0x8) = l5;
            Fn_7100B29274(l4, l5);
            HeapFreeSel(At<u8*>(frame, 0x8));  // inline HeapFreeSel
            u64 v11 = At<u64>(l4, 0);
            if (v11 == 0) {
                break;
            } else {
                l5 = v11;
                continue;
            }
        }
    }
    u64 v12 = self->mUnk48;
    u64 m40;
    if (v12 == 0) {
        m40 = v12;
    } else {
        u64 r3 = ((u64 (*)(u64, void*))VtableEntry(v12, 0x8))(v12, (u8*)self + 0x40);
        m40 = r3;
    }
    self->mUnk48 = 0;
    return m40;
}
