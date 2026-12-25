// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern ENGINE_API u8 G_7101822E08[] __asm__("g_7101822E08");
u64 Fn_7100856C28(void*, u64) __asm__("Fn_7100856C28");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjD3A668 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
    u8 mPad51[0x7];
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    u8 mPadB0[0xE0];
    u8 mUnk190;  // 0x190
    u8 mPad191[0x7];
    u64 mUnk198;  // 0x198
};

u64 InitD3A668(ObjD3A668* self, u8* a1, u32 a2, u32 a3, u8* a4);

// 0x7100D3A668
u64 InitD3A668(ObjD3A668* self, u8* a1, u32 a2, u32 a3, u8* a4) {
    self->mUnk00 = 0x0;
    u64 v0 = At<u64>(G_7101822E08, 0);
    self->mUnk08 = 0x0;
    self->mUnk10 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk18 = 0x0;
    self->mUnk20 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk28 = 0x0;
    self->mUnk30 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 v1 = (u32)At<u8>(a4, 0x18);
    self->mUnk50 = (u8)v1;
    u32 v2 = (u32)At<u8>(a4, 0x18);
    if (v2 != 0) {
        u64 v3 = At<u64>(a4, 0x0);  // cold
        self->mUnk38 = v3;  // cold
        u64 v4 = At<u64>(a4, 0x8);  // cold
        self->mUnk40 = v4;  // cold
        u64 v5 = At<u64>(a4, 0x10);  // cold
        self->mUnk48 = v5;  // cold
        if (!(v4 == 0)) {  // cold
            __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        }
    }
    u32 v6 = At<u32>(a1, 0x0);
    self->mUnk58 = v6;
    u64 v7 = (u64)(s32)At<u32>(a1, 0x4);
    self->mUnk60 = 0x0;
    self->mUnk5C = (u32)v7;
    u32 v8 = At<u32>(a1, 0x0);
    u32 v9 = At<u32>(a1, 0x4);
    u32 t16 = (u32)(v8 | v9);
    if (!(t16 == 0)) {
        u64 m14;
        u32 m16;
        if ((u32)v7 == 0) {
            m14 = 0x0;  // cold
            m16 = v6;  // cold
        } else {
            u64 t17 = (u64)(v7 + (v7 << 1));
            u64 t18 = (u64)(t17 << 3);
            u64 r0 = Fn_AllocTagged(t18, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u32 v10 = self->mUnk58;
            m14 = r0;
            m16 = v10;
        }
        self->mUnk60 = m14;
        if (!(m16 == 0)) {
            u64 v11 = At<u64>(a1, 0x8);
            u64 t19 = (u64)(s32)m16;
            u64 l0 = m14;
            u64 l1 = v11;
            u64 l2 = t19;
            for (;;) {
                u64 v12 = At<u64>((void*)l1, 0x0);
                At<u64>((void*)l0, 0x0) = v12;
                u64 v13 = At<u64>((void*)l1, 0x8);
                At<u64>((void*)l0, 0x8) = v13;
                u64 v14 = At<u64>((void*)l1, 0x10);
                At<u64>((void*)l0, 0x10) = v14;
                if (!(v13 == 0)) {
                    __atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                u64 t24 = (u64)(l2 - 0x1ull);
                if (l2 != 0x1ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x18);
                    u64 nl1 = (u64)((u64)l1 + 0x18);
                    u64 nl2 = t24;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    self->mUnk68 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnkA0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkA8 = G_71013BF994;
    Fn_memset((u8*)self + 0xB0, 0x0, 0xE0);
    self->mUnk198 = 0x0;
    self->mUnk190 = 0xFF;
    Fn_7100856C28((u8*)self + 0x68, (u64)(u32)a2);
    Fn_7100856C28((u8*)self + 0x78, (u64)(u32)a2);
    return Fn_7100856C28((u8*)self + 0x88, (u64)(u32)a3);
}
