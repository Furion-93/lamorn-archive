// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

u64 FindLinksOfType(void*, void*, u64, u64, void*) __asm__("Fn_71001C2C70");
void Fn_710033B5A0(void*, u64, void*, void*) __asm__("Fn_710033B5A0");
u64 SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjC2B064 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 InitC2B064(ObjC2B064* self, u8* a1, f32 f0);

// 0x7100C2B064
[[gnu::cold]] u64 InitC2B064(ObjC2B064* self, u8* a1, f32 f0) {  // hot 30000
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>(v0, 0x50);
    if (v1 != 0) {
        u64 v2 = At<u64>(v0, 0x58);  // count 10000
        u64 l1 = (u64)self;  // count 10000
        u64 l2 = v2;
        u64 l3 = v1;  // count 10000
        u64 l4 = 0x30;
        u64 l5 = v2;
        u64 l7 = v0 + 0x40;  // count 10000
        for (;;) {
            u32 v3 = At<u8>(l2, 0x28);  // count 2
            u64 m2;
            u64 m3;
            u64 m4;
            u64 m1;
            u64 m0;
            u64 m5;
            u64 m6;
            if (((v3 >> 1) & 1) == 0) {  // count 2
                At<u64>(frame, 0) = Opaque(v0);  // count 2
                At<u64>(frame, 0x8) = l7;  // count 2
                u64 r0 = SharedEntry30Vector_Erase(l7, l2, (u8*)l2 + 0x30);  // count 2
                u64 v4 = At<u64>(frame, 0);  // count 2
                u64 v5 = At<u64>(frame, 0x8);  // count 2
                u64 v6 = At<u64>(v4, 0x58);  // count 2
                m2 = At<u32>(v4, 0x50);  // count 2
                m3 = 0x30;
                m4 = v6;
                m6 = l7;
                m1 = r0;
                m0 = r0;
                m5 = v4;
                m6 = v5;
            } else {
                m2 = l3;
                m3 = l4;
                m4 = l5;
                m1 = l2 + 0x30;  // count 10000
                m0 = l1;
                m5 = v0;
            }
            u64 t0 = m4 + (s32)m2 * (s64)(s32)m3;  // count 2
            if (m1 == t0) {  // count 2
                break;
            }
            l1 = m0;
            l2 = m1;
            l3 = m2;
            l5 = m4;
            v0 = m5;
            l4 = m3;
            l7 = m6;
        }
    }
    u8* v8 = (u8*)self->mUnk30;
    u64 v9 = self->mUnk20;
    Fn_710033B5A0(v8 + 0x30, v9, At<u8*>(v9, 0x38) + 0x30, (u8*)self + 0x80);
    return FindLinksOfType(self, (u8*)a1 + 0x38, 0x1B1EA15C, 0xF0240D23, (u8*)self + 0xC0);
}
