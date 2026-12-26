// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100446340(u64, u64) __asm__("Fn_7100446340");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj4461C8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71004461C8(Obj4461C8* self, u64 a1) __asm__("Fn_71004461C8");

// 0x71004461C8
void Fn_71004461C8(Obj4461C8* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        u64 t1 = t0 << 5;
        u64 m2;
        if (t1 == 0) {
            m2 = 0;
        } else {
            u64 r0 = AllocTagged(t1, 2, 1, 8, kAllocTag, G_710139F555);
            m2 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m7;
        if ((u32)v2 != 0) {
            u8 (*l1)[0x60] = (u8 (*)[0x60])(m2);
            u64 l2 = v1;
            u8 (*e1)[0x60] = (u8 (*)[0x60])((u8*)l1 + ((v2 + (v2 << 1)) << 5));
            for (; l1 != e1; ++l1) {
                Fn_7100446340(((u64)l1), l2);
                l2 = (u64)l2 + 0x60;
            }
            m7 = self->mUnk08;
        } else {
            m7 = v1;
        }
        if (m7 != 0) {
            HeapFree((void*)m7);
        }
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
    }
}
