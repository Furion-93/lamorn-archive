// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void ReserveScratchWordsDC3000(void*, u64) __asm__("_Z25ReserveScratchWordsDC3000P13ScratchVectorImEm");

struct Obj169740 {
    u8 mPad00[0x20];
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
};

u64 Init169740(Obj169740* self, u64 a1);

// 0x7100169740
u64 Init169740(Obj169740* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk20;
    u32 v1 = self->mUnk24;
    u64 m0;
    u32 m2;
    u64 m1;
    if ((s32)v0 >= (s32)v1) {
        At<u64>(frame, 0) = a1;
        At<void*>(frame, 0x8) = self;
        u64 t2 = (u64)(s32)((v1 == 0) ? 4 : (v1 << 1));
        ReserveScratchWordsDC3000((u8*)self + 0x18, t2);
        u64 v2 = At<u64>(frame, 0);
        u64 v3 = At<u64>(frame, 0x8);
        u32 v4 = At<u32>(v3, 0x20);
        m0 = v3;
        m2 = v4;
        m1 = v2;
    } else {
        m0 = (u64)self;
        m2 = v0;
        m1 = a1;
    }
    u8* v5 = At<u8*>(m0, 0x28);
    At<u32>(m0, 0x20) = m2 + 1;
    u64 t4 = (u64)(v5) + ((u64)(s32)m2 << 3);
    At<u64>(t4, 0) = m1;
    u32 v6 = At<u32>(m0, 0x38);
    u32 v7 = At<u32>(m0, 0x3C);
    u64 m3;
    u32 m5;
    u64 m4;
    if ((s32)v6 >= (s32)v7) {
        At<u64>(frame, 0) = m1;
        At<u64>(frame, 0x8) = m0;
        u64 t7 = (u64)(s32)((v7 == 0) ? 4 : (v7 << 1));
        ReserveScratchWordsDC3000((u8*)m0 + 0x30, t7);
        u64 v8 = At<u64>(frame, 0);
        u64 v9 = At<u64>(frame, 0x8);
        u32 v10 = At<u32>(v9, 0x38);
        m3 = v9;
        m5 = v10;
        m4 = v8;
    } else {
        m3 = m0;
        m5 = v6;
        m4 = m1;
    }
    u8* v11 = At<u8*>(m3, 0x40);
    At<u32>(m3, 0x38) = m5 + 1;
    u64 t9 = (u64)(v11) + ((u64)(s32)m5 << 3);
    At<u64>(t9, 0) = m4;
    u32 v12 = At<u32>(m3, 0x68);
    u32 v13 = At<u32>(m3, 0x6C);
    u64 m6;
    u32 m8;
    u64 m7;
    if ((s32)v12 >= (s32)v13) {
        At<u64>(frame, 0) = m4;
        At<u64>(frame, 0x8) = m3;
        u64 t12 = (u64)(s32)((v13 == 0) ? 4 : (v13 << 1));
        ReserveScratchWordsDC3000((u8*)m3 + 0x60, t12);
        u64 v14 = At<u64>(frame, 0);
        u64 v15 = At<u64>(frame, 0x8);
        u32 v16 = At<u32>(v15, 0x68);
        m6 = v15;
        m8 = v16;
        m7 = v14;
    } else {
        m6 = m3;
        m8 = v12;
        m7 = m4;
    }
    u8* v17 = At<u8*>(m6, 0x70);
    At<u32>(m6, 0x68) = m8 + 1;
    u64 t14 = (u64)(v17) + ((u64)(s32)m8 << 3);
    At<u64>(t14, 0) = m7;
    u32 v18 = At<u8>(m7, 0x32);
    u32 v19 = At<u8>(m6, 0xA8);
    At<u8>(m6, 0xA8) = (u8)(((v18 >> 4) & 1) | v19);
    return m6;
}
