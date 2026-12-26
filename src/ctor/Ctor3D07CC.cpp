// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj3D07CC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
};

void Init3D07CC(Obj3D07CC* self, u8* a1);

// 0x71003D07CC
void Init3D07CC(Obj3D07CC* self, u8* a1) {
    u32 v0 = self->mUnk10;
    u64 v1 = self->mUnk08;
    u64 m0;
    u32 m3;
    u32 m2;
    u64 m1;
    if ((s32)v0 <= (s32)0x1Fu) {
        u32 v2 = self->mUnk14;  // cold
        u8* t2 = (u8*)((u64)((u8*)self->mUnk00) + (u64)v2);  // cold
        u64 v4 = At<u64>(t2, 0);  // cold
        self->mUnk14 = v2 + 8;  // cold
        u64 t3 = (u64)(v4 << ((u64)v0 & 63));  // cold
        m0 = v4;  // cold
        m3 = 0x20u - v0;  // cold
        m2 = v0 + 0x40u;  // cold
        m1 = t3 | v1;  // cold
    } else {
        m0 = v1;
        m3 = 0x20;
        m2 = v0;
        m1 = v1;
    }
    u64 t6 = (u64)(m0 >> ((u64)m3 & 63));
    self->mUnk08 = t6;
    self->mUnk10 = m2 - 0x20u;
    At<u32>(a1, 0) = (u32)m1;
    u32 v5 = self->mUnk10;
    u64 v6 = self->mUnk08;
    u64 m4;
    u32 m7;
    u32 m6;
    u64 m5;
    if ((s32)v5 <= (s32)0x1Fu) {
        u32 v7 = self->mUnk14;  // cold
        u8* t10 = (u8*)((u64)((u8*)self->mUnk00) + (u64)v7);  // cold
        u64 v9 = At<u64>(t10, 0);  // cold
        self->mUnk14 = v7 + 8;  // cold
        u64 t11 = (u64)(v9 << ((u64)v5 & 63));  // cold
        m4 = v9;  // cold
        m7 = 0x20u - v5;  // cold
        m6 = v5 + 0x40u;  // cold
        m5 = t11 | v6;  // cold
    } else {
        m4 = v6;
        m7 = 0x20;
        m6 = v5;
        m5 = v6;
    }
    u64 t14 = (u64)(m4 >> ((u64)m7 & 63));
    self->mUnk08 = t14;
    self->mUnk10 = m6 - 0x20u;
    At<u32>(a1, 0x4) = (u32)m5;
    u32 v10 = self->mUnk10;
    u64 v11 = self->mUnk08;
    u64 m8;
    u32 m11;
    u32 m10;
    u64 m9;
    if ((s32)v10 <= (s32)0x1Fu) {
        u32 v12 = self->mUnk14;  // cold
        u8* t18 = (u8*)((u64)((u8*)self->mUnk00) + (u64)v12);  // cold
        u64 v14 = At<u64>(t18, 0);  // cold
        self->mUnk14 = v12 + 8;  // cold
        u64 t19 = (u64)(v14 << ((u64)v10 & 63));  // cold
        m8 = v14;  // cold
        m11 = 0x20u - v10;  // cold
        m10 = v10 + 0x40u;  // cold
        m9 = t19 | v11;  // cold
    } else {
        m8 = v11;
        m11 = 0x20;
        m10 = v10;
        m9 = v11;
    }
    u64 t22 = (u64)(m8 >> ((u64)m11 & 63));
    self->mUnk08 = t22;
    self->mUnk10 = m10 - 0x20u;
    At<u32>(a1, 0x8) = (u32)m9;
    u32 v15 = self->mUnk10;
    u64 v16 = self->mUnk08;
    u64 m12;
    u32 m15;
    u32 m14;
    u64 m13;
    if ((s32)v15 <= (s32)0x1Fu) {
        u32 v17 = self->mUnk14;  // warm 1
        u8* t26 = (u8*)((u64)((u8*)self->mUnk00) + (u64)v17);  // warm 1
        u64 v19 = At<u64>(t26, 0);  // warm 1
        self->mUnk14 = v17 + 8;  // warm 1
        u64 t27 = (u64)(v19 << ((u64)v15 & 63));  // warm 1
        m12 = v19;  // warm 1
        m15 = 0x20u - v15;  // warm 1
        m14 = v15 + 0x40u;  // warm 1
        m13 = t27 | v16;  // warm 1
    } else {
        m12 = v16;
        m15 = 0x20;
        m14 = v15;
        m13 = v16;
    }
    u64 t30 = (u64)(m12 >> ((u64)m15 & 63));
    self->mUnk08 = t30;
    self->mUnk10 = m14 - 0x20u;
    At<u32>(a1, 0xC) = (u32)m13;
}
