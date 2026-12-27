// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100532BA0(void*) __asm__("Fn_7100532BA0");
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj533258 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100533258(Obj533258* self, u64 a1) __asm__("Fn_7100533258");

// 0x7100533258
void Fn_7100533258(Obj533258* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (v0 >= (u64)a1) {
    } else {
        u64 t0 = (u64)((u64)a1 << 3);  // cold
        u64 m2;  // cold
        if (t0 == 0) {  // cold
            asm("");  // warm 10
            m2 = 0;  // warm 10
        } else {
            u64 r0 = AllocArrayTagged(t0, kAllocTag, 0);
            m2 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m15;
        u64 t1 = (u64)(v2 << 3);
        u8* e1 = (u8*)((u64)((u8*)v1 + (t1)));
        if ((u8*)v1 != e1) {
            u8* l0 = (u8*)(v1);
            u64 l2 = m2;
            for (;;) {
                u64 v3 = At<u64>(l0, 0);  // cold
                At<u64>(l0, 0) = 0;  // cold
                At<u64>(l2, 0) = v3;  // cold
                u8* nl0 = l0 + 0x8;  // cold
                if (nl0 == e1) {
                    break;
                }
                l0 = nl0;
                l2 = (u64)((u64)l2 + 0x8);
            }
            u64 v4 = self->mUnk08;  // cold
            u64 v5 = (u64)(s32)self->mUnk00;  // cold
            if ((u32)v5 == 0) {  // cold
                m15 = v4;
            } else {
                u64 t3 = (u64)(v5 << 3);
                u64 l3 = (u64)(l0 + 0x8);
                u64* l4 = (u64*)(v4);
                u64* e4 = l4 + v5;  // cold
                for (; l4 != e4; ++l4) {  // cold
                    u64 r1 = Fn_7100532BA0((void*)(((u64)l4)));  // cold
                    l3 = r1;  // cold
                }
                m15 = self->mUnk08;  // cold
            }
        } else {
            m15 = v1;
        }
        Free(m15);  // count 100000
        self->mUnk08 = m2;  // count 100000
        self->mUnk04 = (u32)a1;  // count 100000
        return;  // count 100000
    }
}
