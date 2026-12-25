// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101822E08 __asm__("g_7101822E08");

struct Obj2120D8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x20];
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x7];
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
    u8 mPad51[0x7];
    u64 mUnk58;  // 0x58
};

void Init2120D8(Obj2120D8* self, u64 a1, u8* a2, u8* a3, u64 a4, u8* a5, u8* a6);

// 0x71002120D8
void Init2120D8(Obj2120D8* self, u64 a1, u8* a2, u8* a3, u64 a4, u8* a5, u8* a6) {
    u64 v0 = G_7101822E08;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk00 = 0x0;
    self->mUnk08 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk10 = 0x0;
    self->mUnk18 = (u32)a1;
    u64 v1 = At<u64>(a2, 0x0);
    u64 v2 = At<u64>(a2, 0x8);
    At<u64>(self, 0x24) = v2;
    At<u64>(self, 0x1C) = v1;
    u64 v3 = At<u64>(a3, 0x0);
    u64 v4 = At<u64>(a3, 0x8);
    At<u64>(self, 0x2C) = v3;
    u32 t8 = (u32)(((u32)a4 == 0x1u) ? 1 : 0);
    At<u64>(self, 0x34) = v4;
    self->mUnk3C = (u8)t8;
    u32 v5 = (u32)At<u8>(a5, 0x0);
    self->mUnk40 = (u8)v5;
    u64 v6 = At<u64>(a5, 0x8);
    self->mUnk48 = v6;
    At<u8>(a5, 0x0) = 0x0;
    u32 v7 = (u32)At<u8>(a6, 0x0);
    self->mUnk50 = (u8)v7;
    u64 v8 = At<u64>(a6, 0x8);
    self->mUnk58 = v8;
    At<u8>(a6, 0x0) = 0x0;
    u64 v9 = self->mUnk48;
    u64 v10 = self->mUnk00;
    u64 v11 = At<u64>((void*)v9, 0x0);
    if (!((u8*)v10 == (u8*)v11)) {
        u64 v12 = At<u64>((void*)v9, 0x8);
        u32 m5;
        u32 t10 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m5 = t10;
        if ((s32)m5 <= (s32)0x0u) {
            u64 v13 = At<u64>((void*)v9, 0x8);  // cold
            u64 v14 = At<u64>((void*)v13, 0x0);  // cold
            u64 v15 = At<u64>((void*)v14, 0x8);  // cold
            ((void (*)(u64))v15)(v13);  // cold
        }
        u64 v16 = self->mUnk00;
        At<u64>((void*)v9, 0x0) = v16;
        u64 v17 = self->mUnk08;
        At<u64>((void*)v9, 0x8) = v17;
        __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u32 m24;
    u32 t18 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m24 = t18;
    if ((s32)m24 <= (s32)0x0u) {
        u64 v18 = At<u64>((void*)v0, 0x0);  // warm 1
        u64 v19 = At<u64>((void*)v18, 0x8);  // warm 1
        ((void (*)(u64))v19)(v0);  // warm 1
        return;  // warm 1
    } else {
        return;
    }
}
