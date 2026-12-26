// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 SpillToHeap(void*, void*) __asm__("Fn_710025F384");
u64 ReserveCallbacks2ED508(void*, u64) __asm__("_Z22ReserveCallbacks2ED508P13CallbackArraym");

struct Obj2ED0AC {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x24];
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

u64 Init2ED0AC(Obj2ED0AC* self, u8* a1);

// 0x71002ED0AC
u64 Init2ED0AC(Obj2ED0AC* self, u8* a1) {
    u8* v0 = (u8*)((u64)(s32)self->mUnk00);
    u64 r0 = SpillToHeap(self, v0 + 0x1);
    u32 v1 = (u32)self->mUnk04;
    u64 m3;
    if (v1 != 0) {
        u32 v2 = self->mUnk30;
        u32 v3 = self->mUnk34;
        u32 m2;
        u64 m0;
        if ((s32)v2 >= (s32)v3) {
            u32 t0 = (u32)(v3 << 1);
            u32 t1 = (u32)((v3 == 0) ? 4 : t0);
            u64 t2 = (u64)(s32)t1;
            u64 r1 = ReserveCallbacks2ED508((u8*)self + 0x30, t2);
            m2 = self->mUnk30;
            m0 = r1;
        } else {
            m2 = v2;
            m0 = r0;
        }
        u64 v5 = self->mUnk38;
        u32 t3 = (u32)(m2 + 1);
        u64 t4 = (u64)(s32)m2;
        self->mUnk30 = t3;
        u64 t5 = (u64)(v5 + (t4 << 5));
        At<u64>(t5, 0x10) = 0;
        At<u64>(t5, 0x18) = 0;
        At<u64>(t5, 0) = 0;
        At<u64>(t5, 0x8) = 0;
        At<u64>(t5, 0) = At<u64>(a1, 0);
        u64 v7 = At<u64>(a1, 0x8);
        u64 v8 = At<u64>(a1, 0x10);
        At<u64>(t5, 0x8) = v7;
        At<u64>(t5, 0x10) = v8;
        u64 v9 = At<u64>(a1, 0x18);
        At<u64>(t5, 0x18) = v9;
        if (v9 != 0) {
            At<u64>(t5, 0) = t5;
        }
        self->mUnk40 = self->mUnk38;
        m3 = m0;
    } else {
        u64 v11 = (u64)(s32)self->mUnk08;
        u8* t6 = (u8*)((u64)((u64)((u8*)self + 0x8) + (v11 << 5)));
        At<u64>(t6, 0x8) = 0;
        At<u64>(t6, 0x10) = 0;
        At<u64>(t6, 0x18) = 0;
        At<u64>(t6, 0x20) = 0;
        At<u64>(t6, 0x8) = At<u64>(a1, 0);
        u64 v13 = At<u64>(a1, 0x8);
        u64 v14 = At<u64>(a1, 0x10);
        At<u64>(t6, 0x10) = v13;
        At<u64>(t6, 0x18) = v14;
        u64 v15 = At<u64>(a1, 0x18);
        At<u64>(t6, 0x20) = v15;
        if (v15 != 0) {
            At<void*>(t6, 0x8) = t6 + 0x8;
        }
        u32 v16 = self->mUnk08;
        u32 t7 = (u32)(v16 + 1);
        self->mUnk08 = t7;
        m3 = r0;
    }
    u32 v17 = self->mUnk00;
    u32 t8 = (u32)(v17 + 1);
    self->mUnk00 = t8;
    return m3;
}
