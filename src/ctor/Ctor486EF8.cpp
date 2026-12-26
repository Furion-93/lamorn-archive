// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 FreeGameMemory(u64) __asm__("Fn_71000FBF14");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
Pair2 PtrArrayEFFA50_Reserve(void*, u64) __asm__("_ZN14PtrArrayEFFA507ReserveEm");

struct Obj486EF8 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x8];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
};

void Init486EF8(Obj486EF8* self, u64 a1);

// 0x7100486EF8
void Init486EF8(Obj486EF8* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    self->mUnk20 = 0;
    u32 v0 = self->mUnk10;
    u32 v1 = self->mUnk24;
    u32 t0 = v0 + 1;
    u32 m10;
    u64 m8;
    u64 m9;
    if (v1 < t0) {
        u64 t1 = (u64)((u64)((s64)(u64)((u64)t0 << 32) >> 32) << 3);
        u64 r0 = AllocGameMemory(t1, 1, 0xF, 0);
        u64 v2 = self->mUnk28;
        u64 v3 = (u64)(s32)self->mUnk20;
        u64 m2;
        if ((u32)v3 != 0) {
            u64 l0 = v2;
            u64 l1 = v3 << 3;
            u64 l2 = r0;
            for (;;) {
                u64 t3 = l1 - 8;
                At<u64>(l2, 0) = At<u64>(l0, 0);
                if (l1 == 8) {
                    break;
                }
                l0 = (u64)l0 + 0x8;
                l1 = t3;
                l2 = (u64)l2 + 0x8;
            }
            m2 = self->mUnk28;
        } else {
            m2 = v2;
        }
        Pair2 p1 = FreeGameMemory(m2);
        u32 v6 = self->mUnk10;
        self->mUnk28 = r0;
        self->mUnk24 = t0;
        m10 = v6;
        m8 = p1.x;
        m9 = p1.y;
    } else {
        m10 = v0;
        m8 = (u64)self;
        m9 = a1;
    }
    if ((s32)m10 >= (s32)1) {
        u64 l3 = m8;
        u64 l4 = m9;
        u64 l5 = 0;
        u64 l6 = 0;
        for (;;) {
            u32 v8 = self->mUnk20;
            u32 v9 = self->mUnk24;
            u8* t4 = (u8*)((u64)((u8*)self->mUnk18) + l5);
            u64 v10 = At<u64>(t4, 0);
            u32 m14;
            u64 m13;
            u64 m11;
            u64 m12;
            if ((s32)v8 >= (s32)v9) {
                At<u64>(frame, 0x8) = v10;
                u64 t7 = (u64)(s32)((v9 == 0) ? 4 : (v9 << 1));
                Pair2 p2 = PtrArrayEFFA50_Reserve((u8*)self + 0x20, t7);
                u64 v11 = At<u64>(frame, 0x8);
                m14 = self->mUnk20;
                m13 = v11;
                m11 = p2.x;
                m12 = p2.y;
            } else {
                m14 = v8;
                m13 = v10;
                m11 = l3;
                m12 = l4;
            }
            u8* v13 = (u8*)self->mUnk28;
            self->mUnk20 = m14 + 1;
            u8* t9 = (u8*)((u64)(v13) + ((u64)(s32)m14 << 3));
            At<u64>(t9, 0) = m13;
            u64 v14 = (u64)(s32)self->mUnk10;
            if ((s64)(u64)((u64)l6 + 0x1) >= (s64)v14) {
                break;
            }
            l3 = m11;
            l4 = m12;
            l5 = (u64)l5 + 0x10;
            l6 = (u64)l6 + 0x1;
        }
    }
    u64 v15 = self->mUnk00;
    if (v15 != 0) {
        u32 v16 = self->mUnk20;
        u32 v17 = self->mUnk24;
        u32 m27;
        if ((s32)v16 >= (s32)v17) {
            u64 t12 = (u64)(s32)((v17 == 0) ? 4 : (v17 << 1));
            u64 r3 = ((u64 (*)(void*, u64))PtrArrayEFFA50_Reserve)((u8*)self + 0x20, t12);
            m27 = self->mUnk20;
        } else {
            m27 = v16;
        }
        self->mUnk20 = m27 + 1;
        u8* t14 = (u8*)((u64)((u8*)self->mUnk28) + ((u64)(s32)m27 << 3));
        At<u64>(t14, 0) = v15;
    }

}
