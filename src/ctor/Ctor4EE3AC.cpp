// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
f32 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj4EE3AC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void* Init4EE3AC(Obj4EE3AC* self, u8* a1, f32 f0);

// 0x71004EE3AC
void* Init4EE3AC(Obj4EE3AC* self, u8* a1, f32 f0) {
    void* m40;
    if ((u64)self == (u64)a1) {
        m40 = self;
    } else {
        self->mUnk00 = 0;
        u32 v0 = At<u32>(a1, 0);
        if (v0 == 0) {
            Free(self->mUnk08);  // cold
            At<u64>(self, 0) = 0;  // cold
            self->mUnk08 = 0;  // cold
        } else {
            u32 v2 = self->mUnk04;
            u64 t0 = (u64)(s32)v0;
            u64 m34;
            if (v2 >= v0) {
                u64 v3 = self->mUnk08;  // cold
                u64 v4 = At<u64>(a1, 0x8);  // cold
                u8* t1 = (u8*)((u64)(v4 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x48u));  // cold
                u64 l2 = v3;  // cold
                u64 l3 = v4;  // cold
                for (;;) {  // cold
                    u64 nl2 = (u64)l2 + 0x48;
                    RawMemcpy(l2, l3, 0x48);  // cold
                    if ((u8*)((u64)l3 + 0x48) != t1) {  // cold
                        l2 = nl2;  // cold
                        l3 = (u64)l3 + 0x48;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                m34 = (u64)At<u32>(a1, 0);  // cold
            } else {
                u64 r2 = AllocArrayTagged((t0 + (t0 << 3)) << 3, kAllocTag, 0);
                u64 v6 = self->mUnk08;
                u64 v7 = (u64)(s32)self->mUnk00;
                u64 m14;
                if ((u32)v7 != 0) {
                    u64 t5 = (v7 + (v7 << 3)) << 3;  // cold
                    u8* l4 = (u8*)r2;  // cold
                    u64 l5 = v6;  // cold
                    u8* e6 = (u8*)((u64)(l4 + (t5)));
                    for (;;) {  // cold
                        u8* nl4 = l4 + 0x48;
                        ((u64 (*)(u64, u64, u64))RawMemcpy)((u64)l4, l5, 0x48);  // cold
                        if (l4 + 0x48 != e6) {  // cold
                            u64 nl5 = (u64)l5 + 0x48;  // cold
                            l4 = nl4;  // cold
                            l5 = nl5;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                    m14 = self->mUnk08;  // cold
                } else {
                    m14 = v6;
                }
                if (m14 != 0) {
                    HeapFree((void*)m14);  // cold
                }
                self->mUnk08 = r2;
                self->mUnk04 = v0;
                u64 v15 = (u64)(s32)At<u32>(a1, 0);
                u64 m29;
                if ((u32)v15 == 0) {
                    m29 = v15;
                } else {
                    u64 v16 = At<u64>(a1, 0x8);  // cold
                    u8* t12 = (u8*)((u64)(v16 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x48u));  // cold
                    u64 l8 = r2;  // cold
                    u64 l9 = v16;  // cold
                    for (;;) {  // cold
                        u64 nl8 = (u64)l8 + 0x48;
                        ((u64 (*)(u64, u64, u64))RawMemcpy)(l8, l9, 0x48);
                        if (t12 != (u8*)((u64)l9 + 0x48)) {
                            u64 nl9 = (u64)l9 + 0x48;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m29 = (u64)At<u32>(a1, 0);  // cold
                }
                m34 = m29;
            }
            self->mUnk00 = (u32)m34;
        }
        m40 = self;
    }
    return m40;
}
