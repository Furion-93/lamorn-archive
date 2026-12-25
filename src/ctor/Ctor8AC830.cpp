// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_BlockQueue_Reserve(void*, void*) __asm__("_ZN10BlockQueue7ReserveEPK16BlockQueueLimits");

struct Obj8AC830 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0xC];
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mUnk80;  // 0x80
};

void Fn_71008AC830(Obj8AC830* self, u64 a1, u64 a2) __asm__("Fn_71008AC830");

// 0x71008AC830
void Fn_71008AC830(Obj8AC830* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x14];
    self->mUnk68 = (u32)a1;
    self->mUnk6C = (u32)a2;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x64;
    __builtin_memset((u8*)self + 0x28, 0, 0x14);
    self->mUnk00 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk80 = 0x0;
    At<u32>(loc8, 0x10) = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    At<u64>(self, 0x58) = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x0;
    At<u64>(loc8, 0x0) = 0x0;
    At<u64>(loc8, 0x8) = 0x3;
    Fn_BlockQueue_Reserve(self, (loc8 + 0x0));
    u32 v0 = At<u32>(self, 0x5C);
    if (!(v0 > 0x1u)) {
        u64 r1 = Fn_AllocTagged(0x40, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v1 = self->mUnk60;
        u64 v2 = (u64)(s32)At<u32>(self, 0x58);
        u64 m2;
        if ((u32)v2 != 0) {
            u64 t0 = (u64)(v1 + (v2 << 5));  // cold
            u64 l0 = v1;  // cold
            u64 l1 = r1;  // cold
            for (;;) {  // cold
                __builtin_memset((u8*)(void*)l1 + 0x0, 0, 0x20);
                u64 v3 = At<u64>((void*)l0, 0x0);  // cold
                At<u64>((void*)l1, 0x0) = v3;  // cold
                u64 v4 = At<u64>((void*)l0, 0x8);  // cold
                u64 v5 = At<u64>((void*)l0, 0x10);  // cold
                At<u64>((void*)l1, 0x8) = v4;  // cold
                At<u64>((void*)l1, 0x10) = v5;  // cold
                u64 v6 = At<u64>((void*)l0, 0x18);  // cold
                At<u64>((void*)l1, 0x18) = v6;  // cold
                if (v6 != 0) {  // cold
                    At<u64>((void*)l1, 0x0) = l1;  // cold
                }
                if ((u8*)((u64)l0 + 0x20) != (u8*)t0) {  // warm 1
                    u64 nl0 = (u64)((u64)l0 + 0x20);  // warm 1
                    u64 nl1 = (u64)((u64)l1 + 0x20);  // warm 1
                    l0 = nl0;  // warm 1
                    l1 = nl1;  // warm 1
                    continue;
                } else {
                    break;
                }
            }
            u64 v7 = self->mUnk60;  // warm 2
            m2 = v7;  // warm 2
        } else {
            m2 = v1;
        }
        if (m2 != 0) {
            HeapFree((void*)m2);  // warm 3
        }
        self->mUnk60 = r1;
        At<u32>(self, 0x5C) = 0x2;
    }
}
