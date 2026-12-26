// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void ReserveRefs(void*, u64) __asm__("Fn_71001D5254");
void PushRefHeap(void*, u64) __asm__("Fn_71001D53E8");

struct Obj1D5020 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x204];
    u32 mUnk210;  // 0x210
    u32 mUnk214;  // 0x214
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
};

void Init1D5020(Obj1D5020* self, u8* a1);

// 0x71001D5020
void Init1D5020(Obj1D5020* self, u8* a1) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u32 v1 = self->mUnk04;
    u32 m4;
    if (((u32)(u64)v0 + 0x1 >= 0x21u) ? v1 == 0 : 0) {
        self->mUnk04 = 1;
        ReserveRefs((u8*)self + 0x210, (u64)v0 + 0x1);
        u64 v2 = (u64)(s32)self->mUnk08;
        if ((u32)v2 != 0) {
            u64 l0 = (u64)self;
            u64 l1 = (u64)self + 0x10;
            u64 l2 = v2 << 4;
            for (;;) {
                PushRefHeap((u8*)self + 0x210, l1);
                u64 t1 = l2 - 0x10ull;
                if (l2 == 0x10ull) {
                    break;
                }
                l0 = (u64)self;
                l1 = (u64)l1 + 0x10;
                l2 = t1;
            }
        }
        self->mUnk220 = self->mUnk218;
        m4 = self->mUnk04;
    } else {
        m4 = v1;
    }
    if (m4 != 0) {
        u32 v5 = self->mUnk210;
        u32 v6 = self->mUnk214;
        u32 m5;
        if ((s32)v5 >= (s32)v6) {
            u64 t4 = (u64)(s32)((v6 == 0) ? 4 : (v6 << 1));
            ReserveRefs((u8*)self + 0x210, t4);
            m5 = self->mUnk210;
        } else {
            m5 = v5;
        }
        u64 v8 = self->mUnk218;
        self->mUnk210 = m5 + 1;
        u64 t6 = (u64)(v8 + ((u64)(s32)m5 << 4));
        At<u8>(t6, 0) = (u8)At<u8>(a1, 0);
        At<u64>(t6, 0x8) = At<u64>(a1, 0x8);
        At<u8>(a1, 0) = 0;
        self->mUnk220 = self->mUnk218;
    } else {
        u32 v12 = At<u8>(a1, 0);
        u64 v13 = (u64)(s32)self->mUnk08;
        u64 t7 = (u64)((u64)((u8*)self + 0x8) + (v13 << 4));
        At<u8>(t7, 0x8) = (u8)v12;
        At<u64>(t7, 0x10) = At<u64>(a1, 0x8);
        At<u8>(a1, 0) = 0;
        u32 v15 = self->mUnk08;
        self->mUnk08 = v15 + 1;
    }
    u32 v16 = self->mUnk00;
    self->mUnk00 = v16 + 1;
}
