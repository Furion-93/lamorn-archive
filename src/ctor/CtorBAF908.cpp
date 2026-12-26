// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Free(u64) __asm__("_Z4FreePv");
f32 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct ObjBAF908 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void* InitBAF908(ObjBAF908* self, u8* a1, f32 f0);

// 0x7100BAF908
void* InitBAF908(ObjBAF908* self, u8* a1, f32 f0) {
    void* m40;
    if ((u8*)self == (u8*)a1) {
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
            u64 m35;
            if (v2 >= v0) {
                u64 v3 = self->mUnk08;
                u64 v4 = At<u64>(a1, 0x8);
                u8* t1 = (u8*)((u64)(v4 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x24u));
                u64 l2 = v3;
                u64 l3 = v4;
                for (;;) {
                    u64 nl2 = (u64)l2 + 0x24;  // warm
                    u64 nl3 = (u64)l3 + 0x24;  // warm
                    RawMemcpy(l2, l3, 0x24);  // warm
                    if ((u8*)((u64)l3 + 0x24) != t1) {  // warm
                        l2 = nl2;  // warm
                        l3 = nl3;  // warm
                        continue;  // warm
                    } else {
                        break;  // warm
                    }
                }
                m35 = (u64)At<u32>(a1, 0);  // cold
            } else {
                u64 r2 = AllocTagged((t0 + (t0 << 3)) << 2, 2, 1, 8, kAllocTag, G_710139F555);
                u64 v6 = self->mUnk08;
                u64 v7 = (u64)(s32)self->mUnk00;
                u64 m15;
                if ((u32)v7 != 0) {
                    u64 t5 = (v7 + (v7 << 3)) << 2;  // cold
                    u8* l4 = (u8*)(v6);  // cold
                    u64 l5 = r2;  // cold
                    u8* e6 = (u8*)((u64)(l4 + (t5)));  // cold
                    for (;;) {  // cold
                        u8* nl4 = l4 + 0x24;
                        u64 nl5 = (u64)l5 + 0x24;
                        ((u64 (*)(u64, u64, u64))RawMemcpy)(l5, (u64)l4, 0x24);  // cold
                        if (l4 + 0x24 != e6) {  // cold
                            l4 = nl4;  // cold
                            l5 = nl5;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                    m15 = self->mUnk08;  // cold
                } else {
                    m15 = v6;
                }
                if (m15 != 0) {
                    HeapFree((void*)m15);  // cold
                }
                self->mUnk08 = r2;
                self->mUnk04 = v0;
                u64 v15 = (u64)(s32)At<u32>(a1, 0);
                u64 m30;
                if ((u32)v15 == 0) {
                    m30 = v15;
                } else {
                    u64 v16 = At<u64>(a1, 0x8);
                    u8* t12 = (u8*)((u64)(v16 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x24u));
                    u64 l8 = r2;
                    u64 l9 = v16;
                    bool again;
#pragma nounroll
                    do {  // warm
                        u64 nl8 = (u64)l8 + 0x24;  // warm
                        u64 nl9 = (u64)l9 + 0x24;  // warm
                        ((u64 (*)(u64, u64, u64))RawMemcpy)(l8, l9, 0x24);  // warm
                        again = (u8*)((u64)l9 + 0x24) != t12;  // warm
                        l8 = nl8;  // warm
                        l9 = nl9;  // warm
                    } while (again);  // warm
                    m30 = (u64)At<u32>(a1, 0);
                }
                m35 = m30;
            }
            self->mUnk00 = (u32)m35;
        }
        m40 = self;
    }
    return m40;
}
