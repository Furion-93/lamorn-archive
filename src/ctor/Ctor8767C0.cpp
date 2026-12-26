// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj8767C0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init8767C0(Obj8767C0* self, u8* a1);

// 0x71008767C0
void Init8767C0(Obj8767C0* self, u8* a1) {
    u32 v0 = At<u32>(a1, 0);
    self->mUnk00 = v0;
    u64 v1 = (u64)(s32)At<u32>(a1, 0x4);
    self->mUnk08 = 0;
    self->mUnk04 = (u32)v1;
    u32 t0 = (u32)(At<u32>(a1, 0) | At<u32>(a1, 0x4));
    if (t0 != 0) {
        u64 m4;  // cold
        u32 m6;  // cold
        if ((u32)v1 == 0) {  // cold
            m4 = 0;  // cold
            m6 = v0;  // cold
        } else {  // cold
            u64 t1 = (u64)(v1 + (v1 << 2));  // cold
            u64 r0 = AllocArrayTagged(t1 << 2, kAllocTag, 0);  // cold
            u32 v4 = self->mUnk00;  // cold
            m4 = r0;  // cold
            m6 = v4;  // cold
        }
        self->mUnk08 = m4;  // cold
        if (m6 != 0) {  // cold
            u64 v5 = At<u64>(a1, 0x8);  // cold
            u64 t3 = (u64)(s32)m6;  // cold
            u64 l0 = m4;  // cold
            u64 l1 = t3;  // cold
            u64 l2 = v5;  // cold
            for (;;) {  // cold
                u64 t4 = l1 - 1;  // cold
                At<u32>((void*)l0, 0x10) = At<u32>((void*)l2, 0x10);  // cold
                At<Copy8<16>>((void*)l0, 0) = At<Copy8<16>>((void*)l2, 0);  // cold
                if (l1 == 1) {  // cold
                    break;  // cold
                }
                u64 nl0 = (u64)(u8*)l0 + 0x14;  // cold
                u64 nl1 = t4;  // cold
                u64 nl2 = (u64)(u8*)l2 + 0x14;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
            }
        }
    }
}
