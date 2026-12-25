// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_CInputStream_Read(u64, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
void Fn_CInputStream_ReadBuffered(u64, void*, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm") NOCAPTURE;

struct Obj34DBB8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
};

Pair2 Fn_710034DBB8(Obj34DBB8* self) __asm__("Fn_710034DBB8");

// 0x710034DBB8
Pair2 Fn_710034DBB8(Obj34DBB8* self) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)self->mUnk29;
    At<u64>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x10) = 0x0;
    At<u32>(frame, 0x1C) = 0x0;
    u64 m4;
    u32 m6;
    if (v0 == 0) {
        At<void*>(frame, 0x0) = self;
        Fn_CInputStream_Read((u64)(u64)self, (frame + 0x1C), 0x4, 0x0);
        u64 v1 = At<u64>(frame, 0x0);
        u32 v2 = At<u32>(frame, 0x1C);
        m4 = v1;
        m6 = v2;
    } else {
        u64 v3 = self->mUnk20;
        u64 v4 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v3) + v4;
        u32 v5 = At<u32>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v4 + 0x4;
        u64 v6 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v6 + 0x4;
        m4 = (u64)(u64)self;
        m6 = v5;
    }
    u32 v7 = At<u32>((void*)m4, 0x38);
    u32 m7;
    if (v7 == 0) {
        u32 t1 = (u32)__builtin_bswap32(m6);
        m7 = t1;
    } else {
        m7 = m6;
    }
    At<u32>(frame, 0x8) = m7;
    u32 v8 = (u32)At<u8>((void*)m4, 0x29);
    At<u16>(frame, 0x1C) = 0x0;
    u32 m14;
    u32 m15;
    u64 m12;
    if (v8 == 0) {
        At<u64>(frame, 0x0) = m4;
        Fn_CInputStream_Read(m4, (frame + 0x1C), 0x2, 0x0);
        u64 v9 = At<u64>(frame, 0x0);
        u32 v10 = (u32)At<u16>(frame, 0x1C);
        u32 v11 = At<u32>((void*)v9, 0x38);
        m14 = v11;
        m15 = v10;
        m12 = v9;
    } else {
        u64 v12 = At<u64>((void*)m4, 0x20);
        u64 v13 = At<u64>((void*)m4, 0x8);
        u64 t2 = (u64)((u8*)v12) + v13;
        u32 v14 = (u32)At<u16>((void*)t2, 0x0);
        At<void*>((void*)m4, 0x8) = (u8*)v13 + 0x2;
        u64 v15 = At<u64>((void*)m4, 0x30);
        At<void*>((void*)m4, 0x30) = (u8*)v15 + 0x2;
        m14 = v7;
        m15 = v14;
        m12 = m4;
    }
    u32 m16;
    if (m14 == 0) {
        u32 t3 = (u32)(u32)(((m15 >> 8) & 0x00FF00FF) | ((m15 & 0x00FF00FF) << 8));
        m16 = t3;
    } else {
        m16 = m15;
    }
    At<u16>(frame, 0xC) = (u16)m16;
    u32 v16 = (u32)At<u8>((void*)m12, 0x29);
    At<u16>(frame, 0x1C) = 0x0;
    u32 m23;
    u32 m24;
    u64 m21;
    if (v16 == 0) {
        At<u64>(frame, 0x0) = m12;
        Fn_CInputStream_Read(m12, (frame + 0x1C), 0x2, 0x0);
        u64 v17 = At<u64>(frame, 0x0);
        u32 v18 = (u32)At<u16>(frame, 0x1C);
        u32 v19 = At<u32>((void*)v17, 0x38);
        m23 = v19;
        m24 = v18;
        m21 = v17;
    } else {
        u64 v20 = At<u64>((void*)m12, 0x20);
        u64 v21 = At<u64>((void*)m12, 0x8);
        u64 t4 = (u64)((u8*)v20) + v21;
        u32 v22 = (u32)At<u16>((void*)t4, 0x0);
        At<void*>((void*)m12, 0x8) = (u8*)v21 + 0x2;
        u64 v23 = At<u64>((void*)m12, 0x30);
        At<void*>((void*)m12, 0x30) = (u8*)v23 + 0x2;
        m23 = m14;
        m24 = v22;
        m21 = m12;
    }
    u32 m25;
    if (m23 == 0) {
        u32 t5 = (u32)(u32)(((m24 >> 8) & 0x00FF00FF) | ((m24 & 0x00FF00FF) << 8));
        m25 = t5;
    } else {
        m25 = m24;
    }
    At<u16>(frame, 0xE) = (u16)m25;
    Fn_CInputStream_ReadBuffered(m21, (frame + 0x10), 0x8);
    u64 v24 = At<u64>(frame, 0x8);
    u64 v25 = At<u64>(frame, 0x10);
    return Pair2{v24, v25};
}
