// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Free(u64) __asm__("_Z4FreePv");

struct Obj64866C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void* Init64866C(Obj64866C* self, u8* a1);

// 0x710064866C
void* Init64866C(Obj64866C* self, u8* a1) {
    void* m22;
    if ((u64)self == (u64)a1) {
        m22 = self;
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
            u32 m16;
            if (v2 >= v0) {
                u64 v3 = self->mUnk08;  // warm
                u64 v4 = At<u64>(a1, 0x8);  // warm
                u64 t1 = v4 + (t0 << 1);  // warm
                u64 l0 = v3;  // warm
                u64 l1 = v4;  // warm
                bool again;
#pragma nounroll
                do {  // warm
                    At<u16>(l0, 0) = (u16)At<u16>(l1, 0);  // warm
                    again = (u64)((u64)l1 + 0x2) != t1;  // warm
                    l0 = (u64)l0 + 0x2;  // warm
                    l1 = (u64)l1 + 0x2;  // warm
                } while (again);  // warm
                m16 = At<u32>(a1, 0);  // warm 1
            } else {
                u64 r1 = AllocTagged(t0 << 1, 2, 1, 8, kAllocTag, G_710139F555);
                u64 v7 = self->mUnk08;
                u64 v8 = (u64)(s32)self->mUnk00;
                u64 m3;
                u8* e3 = (u8*)((u64)((u8*)v7 + (v8 << 1)));
                if ((u8*)v7 != e3) {
                    u8* l2 = (u8*)(v7);  // warm 1
                    u64 l4 = r1;  // warm 1
                    for (;;) {  // warm 1
                        At<u16>(l4, 0) = (u16)At<u16>(l2, 0);  // warm 1
                        u8* nl2 = l2 + 0x2;
                        if (nl2 == e3) {  // warm 1
                            break;
                        }
                        l2 = nl2;  // warm 1
                        l4 = (u64)l4 + 0x2;  // warm 1
                    }
                    m3 = self->mUnk08;  // warm 1
                } else {
                    m3 = v7;
                }
                if (m3 != 0) {
                    HeapFree((void*)m3);  // warm 1
                }
                self->mUnk08 = r1;
                self->mUnk04 = v0;
                u64 v17 = (u64)(s32)At<u32>(a1, 0);
                u32 m11;
                if ((u32)v17 == 0) {
                    m11 = 0;  // warm 1
                } else {
                    u64 v18 = At<u64>(a1, 0x8);
                    u64 t10 = v18 + (v17 << 1);
                    u64 l5 = r1;
                    u64 l6 = v18;
                    for (;;) {
                        u32 v19 = At<u16>(l6, 0);
                        At<u16>(l5, 0) = (u16)v19;
                        if ((u64)l6 + 0x2 != t10) {
                            l5 = (u64)l5 + 0x2;
                            l6 = (u64)l6 + 0x2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m11 = At<u32>(a1, 0);
                }
                m16 = m11;
            }
            self->mUnk00 = m16;
        }
        m22 = self;
    }
    return m22;
}
