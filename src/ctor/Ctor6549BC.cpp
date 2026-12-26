// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Free(u64) __asm__("_Z4FreePv");

struct Obj6549BC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void* Init6549BC(Obj6549BC* self, u8* a1);

// 0x71006549BC
void* Init6549BC(Obj6549BC* self, u8* a1) {
    void* m22;
    if ((u64)self == (u64)a1) {
        m22 = self;
    } else {
        self->mUnk00 = 0;
        u32 v0 = At<u32>(a1, 0);
        if (v0 == 0) {
            u64 v1 = self->mUnk08;
            Free(v1);
            At<u64>(self, 0) = 0;
            self->mUnk08 = 0;
        } else {
            u32 v2 = self->mUnk04;
            u64 t0 = (u64)(s32)v0;
            u32 m16;
            if (v2 >= v0) {
                u64 v3 = At<u64>(a1, 0x8);
                u64 t1 = v3 + t0;
                u64 v4 = self->mUnk08;
                u64 l0 = v4;
                u64 l1 = v3;
                for (;;) {
                    u32 v5 = At<u8>(l1, 0);
                    At<u8>(l0, 0) = (u8)v5;
                    if ((u64)((u8*)l1 + 0x1) != t1) {
                        l0 = (u64)l0 + 0x1;
                        l1 = (u64)l1 + 0x1;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v6 = At<u32>(a1, 0);
                m16 = v6;
            } else {
                u64 r1 = AllocTagged(t0, 2, 1, 8, kAllocTag, G_710139F555);
                u64 v7 = self->mUnk08;
                u64 v8 = (u64)(s32)self->mUnk00;
                u64 m3;
                if ((u32)v8 != 0) {
                    u64 l2 = v7;
                    u64 l3 = v8;
                    u64 l4 = r1;
                    for (;;) {
                        u32 v9 = At<u8>(l2, 0);
                        u64 t2 = l3 - 1;
                        At<u8>(l4, 0) = (u8)v9;
                        if (l3 == 1) {
                            break;
                        }
                        l2 = (u64)l2 + 0x1;
                        l3 = t2;
                        l4 = (u64)l4 + 0x1;
                    }
                    u64 v10 = self->mUnk08;
                    m3 = v10;
                } else {
                    m3 = v7;
                }
                if (m3 != 0) {
                    HeapFree((void*)m3);
                }
                self->mUnk08 = r1;
                self->mUnk04 = v0;
                u64 v17 = (u64)(s32)At<u32>(a1, 0);
                u32 m11;
                if ((u32)v17 == 0) {
                    m11 = 0;
                } else {
                    u64 v18 = At<u64>(a1, 0x8);
                    u64 t8 = v18 + v17;
                    u64 l5 = r1;
                    u64 l6 = v18;
                    for (;;) {
                        u32 v19 = At<u8>(l6, 0);
                        At<u8>(l5, 0) = (u8)v19;
                        if ((u64)((u8*)l6 + 0x1) != t8) {
                            l5 = (u64)l5 + 0x1;
                            l6 = (u64)l6 + 0x1;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v20 = At<u32>(a1, 0);
                    m11 = v20;
                }
                m16 = m11;
            }
            self->mUnk00 = m16;
        }
        m22 = self;
    }
    return m22;
}
