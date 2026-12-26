// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_CInputStream_Read(u64, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
void Fn_CInputStream_ReadBuffered(u64, void*, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm") NOCAPTURE;

struct Obj34DBB8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
};

Pair2 Fn_710034DBB8(Obj34DBB8* self) __asm__("Fn_710034DBB8");

// 0x710034DBB8
Pair2 Fn_710034DBB8(Obj34DBB8* self) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)self->mUnk29;
    At<u64>(frame, 0x8) = 0;
    At<u64>(frame, 0x10) = 0;
    At<u32>(frame, 0x1C) = 0;
    u64 m4;
    u32 m6;
    if (v0 == 0) {
        At<void*>(frame, 0) = self;
        Fn_CInputStream_Read((u64)self, (frame + 0x1C), 4, 0);
        u64 v1 = At<u64>(frame, 0);
        u32 v2 = At<u32>(frame, 0x1C);
        m4 = v1;
        m6 = v2;
    } else {
        u8* v3 = (u8*)self->mUnk20;
        u64 v4 = self->mUnk08;
        u8* t0 = (u8*)((u64)(v3) + v4);
        u32 v5 = At<u32>(t0, 0);
        At<void*>(self, 0x8) = (u8*)v4 + 0x4;
        At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x4;
        m4 = (u64)self;
        m6 = v5;
    }
    u32 v7 = At<u32>((void*)m4, 0x38);
    u32 m7 = v7 == 0 ? (u32)__builtin_bswap32(m6) : m6;
    At<u32>(frame, 0x8) = m7;
    u32 v8 = (u32)At<u8>((void*)m4, 0x29);
    At<u16>(frame, 0x1C) = 0;
    u32 m14;
    u32 m15;
    u64 m12;
    if (v8 == 0) {
        At<u64>(frame, 0) = m4;
        Fn_CInputStream_Read(m4, (frame + 0x1C), 2, 0);
        u64 v9 = At<u64>(frame, 0);
        u32 v10 = (u32)At<u16>(frame, 0x1C);
        m14 = At<u32>((void*)v9, 0x38);
        m15 = v10;
        m12 = v9;
    } else {
        u8* v12 = At<u8*>((void*)m4, 0x20);
        u64 v13 = At<u64>((void*)m4, 0x8);
        u8* t2 = (u8*)((u64)(v12) + v13);
        u32 v14 = (u32)At<u16>(t2, 0);
        At<void*>((void*)m4, 0x8) = (u8*)v13 + 0x2;
        At<void*>((void*)m4, 0x30) = At<u8*>((void*)m4, 0x30) + 0x2;
        m14 = v7;
        m15 = v14;
        m12 = m4;
    }
    u32 m16;
    if (m14 == 0) {
        u32 t3 = (u32)(((m15 >> 8) & 0x00FF00FF) | ((m15 & 0x00FF00FF) << 8));
        m16 = t3;
    } else {
        m16 = m15;
    }
    At<u16>(frame, 0xC) = (u16)m16;
    u32 v16 = (u32)At<u8>((void*)m12, 0x29);
    At<u16>(frame, 0x1C) = 0;
    u32 m23;
    u32 m24;
    u64 m21;
    if (v16 == 0) {
        At<u64>(frame, 0) = m12;
        Fn_CInputStream_Read(m12, (frame + 0x1C), 2, 0);
        u64 v17 = At<u64>(frame, 0);
        u32 v18 = (u32)At<u16>(frame, 0x1C);
        m23 = At<u32>((void*)v17, 0x38);
        m24 = v18;
        m21 = v17;
    } else {
        u8* v20 = At<u8*>((void*)m12, 0x20);
        u64 v21 = At<u64>((void*)m12, 0x8);
        u8* t4 = (u8*)((u64)(v20) + v21);
        u32 v22 = (u32)At<u16>(t4, 0);
        At<void*>((void*)m12, 0x8) = (u8*)v21 + 0x2;
        At<void*>((void*)m12, 0x30) = At<u8*>((void*)m12, 0x30) + 0x2;
        m23 = m14;
        m24 = v22;
        m21 = m12;
    }
    u32 m25;
    if (m23 == 0) {
        u32 t5 = (u32)(((m24 >> 8) & 0x00FF00FF) | ((m24 & 0x00FF00FF) << 8));
        m25 = t5;
    } else {
        m25 = m24;
    }
    At<u16>(frame, 0xE) = (u16)m25;
    Fn_CInputStream_ReadBuffered(m21, (frame + 0x10), 8);
    return Pair2{At<u64>(frame, 0x8), At<u64>(frame, 0x10)};
}
