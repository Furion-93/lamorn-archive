// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj572720 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init572720(Obj572720* self, u64 a1);

// 0x7100572720
void Init572720(Obj572720* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    self->mUnk00 = 0;
    if (!(v0 >= (u64)a1)) {
        u64 r0 = AllocTagged((u64)a1 * 0x150ull, 2, 1, 8, kAllocTag, G_710139F555);
        u64 v1 = (u64)(s32)self->mUnk00;
        u64 v2 = self->mUnk08;
        u64 m7;
        if ((u32)v1 != 0) {
            u64 t1 = (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x150u;  // cold
            u64 l0 = v2;  // cold
            u64 l1 = r0;  // cold
            u64 l2 = t1;  // cold
            for (;;) {  // cold
                RawMemcpy(l1, l0, 0x150);  // cold
                u64 t2 = l2 - 0x150ull;  // cold
                if (l2 == 0x150ull) {  // cold
                    break;
                }
                u64 nl1 = (u64)l1 + 0x150;  // cold
                u64 nl2 = t2;  // cold
                l0 = (u64)l0 + 0x150;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
            }
            m7 = self->mUnk08;  // warm 1
        } else {
            m7 = v2;
        }
        if (m7 != 0) {
            HeapFree((void*)m7);  // warm 1
        }
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
    }
}
