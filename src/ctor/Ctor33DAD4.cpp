// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, s32, s32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");

struct Obj33DAD4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init33DAD4(Obj33DAD4* self, u8* a1);

// 0x710033DAD4
void Init33DAD4(Obj33DAD4* self, u8* a1) {
    alignas(4) u8 locC[4];
    u32 v0 = At<u8>(a1, 0x29);
    At<u32>(locC, 0) = 0;
    u32 m6;
    if (v0 == 0) {
        CInputStream_Read(a1, locC, 4, 0);  // cold
        m6 = At<u32>(locC, 0);  // cold
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)(v2) + v3;
        u32 v4 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
        m6 = v4;
    }
    u32 t2 = (At<u32>(a1, 0x38) != 0) ? m6 : ((u32)__builtin_bswap32(m6));
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u64 t3 = (u64)(s32)v7;
    u64 t4 = t3 + (u64)(s32)t2;
    u64 m17;
    if (v8 >= (u32)t4) {
        m17 = self->mUnk08;  // cold
    } else {
        u64 r1 = AllocTagged(t4, 0x402, 1, 8, kAllocTag, G_710139F555);
        u64 v10 = self->mUnk08;
        u64 v11 = (u64)(s32)self->mUnk00;
        u64 m9;
        u8* e1 = (u8*)((u64)((u8*)v10 + (v11)));
        if ((u8*)v10 != e1) {
            u8* l0 = (u8*)(v10);  // cold
            u64 l2 = r1;  // cold
            for (;;) {  // cold
                At<u8>(l2, 0) = (u8)At<u8>(l0, 0);  // cold
                u8* nl0 = l0 + 0x1;
                if (nl0 == e1) {  // cold
                    break;
                }
                l0 = nl0;  // cold
                l2 = (u64)l2 + 0x1;  // cold
            }
            m9 = self->mUnk08;  // cold
        } else {
            m9 = v10;
        }
        if (m9 != 0) {
            HeapFree((void*)m9);  // warm 1
        }
        self->mUnk08 = r1;
        self->mUnk04 = (u32)t4;
        m17 = r1;
    }
    u64 t12 = (u64)(s32)t2;
    self->mUnk00 = (u32)t4;
    CInputStream_ReadBuffered(a1, m17 + t3, t12);
}
