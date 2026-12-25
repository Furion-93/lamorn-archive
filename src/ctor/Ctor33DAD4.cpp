// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, s32, s32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");

struct Obj33DAD4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init33DAD4(Obj33DAD4* self, u8* a1);

// 0x710033DAD4
void Init33DAD4(Obj33DAD4* self, u8* a1) {
    alignas(4) u8 locC[0x4];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(locC, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);  // cold
        u32 v1 = At<u32>(locC, 0x0);  // cold
        m6 = v1;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u64 t3 = (u64)(s32)v7;
    u64 t4 = (u64)(t3 + (u64)(s32)t2);
    u64 m17;
    if (v8 >= (u32)t4) {
        u64 v9 = self->mUnk08;  // cold
        m17 = v9;  // cold
    } else {
        u64 r1 = Fn_AllocTagged(t4, 0x402, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v10 = self->mUnk08;
        u64 v11 = (u64)(s32)self->mUnk00;
        u64 m9;
        u8* e1 = (u8*)((u64)((u8*)v10 + (v11)));
        if ((u8*)v10 != e1) {
            u8* l0 = (u8*)(v10);  // cold
            u64 l2 = r1;  // cold
            for (;;) {  // cold
                u32 v12 = (u32)At<u8>(l0, 0x0);  // cold
                At<u8>((void*)l2, 0x0) = (u8)v12;  // cold
                u8* nl0 = l0 + 0x1;
                if (nl0 != e1) {  // cold
                    u64 nl2 = (u64)((u64)l2 + 0x1);  // cold
                    l0 = nl0;  // cold
                    l2 = nl2;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v13 = self->mUnk08;  // cold
            m9 = v13;  // cold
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
    u64 t11 = (u64)(m17 + t3);
    u64 t12 = (u64)(s32)t2;
    self->mUnk00 = (u32)t4;
    Fn_CInputStream_ReadBuffered(a1, t11, t12);
}
