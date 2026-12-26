// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100AEE3D4(void*, u64) __asm__("Fn_7100AEE3D4");
void Fn_7100AEE460(void*, u64) __asm__("Fn_7100AEE460");
void ReserveRefPairsAEE4E0(void*, void*) __asm__("_Z21ReserveRefPairsAEE4E0P18RefPairArrayAEE4E0m");

struct ObjAEE2C0 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
};

u64 InitAEE2C0(ObjAEE2C0* self, u64 a1);

// 0x7100AEE2C0
u64 InitAEE2C0(ObjAEE2C0* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u8* v0 = (u8*)((u64)(s32)self->mUnk00);
    u32 v1 = self->mUnk04;
    u32 m21;
    u64 m18;
    u64 m19;
    if (((u32)(u64)((u64)v0 + 0x1) >= 9) ? v1 == 0 : 0) {
        At<u64>(frame, 0x8) = a1;  // cold
        self->mUnk04 = 1;  // cold
        ReserveRefPairsAEE4E0((u8*)self + 0x90, v0 + 0x1);  // cold
        u64 v2 = (u64)(s32)self->mUnk08;  // cold
        At<void*>(frame, 0x28) = self;  // cold
        if ((u32)v2 != 0) {  // cold
            u64 l0 = (u64)At<u64>(frame, 0x28) + 0x10;  // cold
            u64 l1 = v2 << 4;  // cold
            for (;;) {  // cold
                Fn_7100AEE3D4((u8*)self + 0x90, l0);  // cold
                u64 t1 = l1 - 0x10ull;  // cold
                if (l1 == 0x10ull) {  // cold
                    break;
                }
                l0 = (u64)l0 + 0x10;  // cold
                l1 = t1;  // cold
            }
        }
        u64 v4 = At<u64>(frame, 0x28);  // cold
        u64 v5 = At<u64>(frame, 0x8);  // cold
        u64 v6 = At<u64>(v4, 0x98);  // cold
        u32 v7 = At<u8>(v4, 0x4);  // cold
        At<u64>(v4, 0xA0) = v6;  // cold
        m21 = v7;  // cold
        m18 = v4;  // cold
        m19 = v5;  // cold
    } else {
        m21 = v1;
        m18 = (u64)self;
        m19 = a1;
    }
    u64 m28;
    if (m21 != 0) {
        Fn_7100AEE460((u8*)m18 + 0x90, m19);  // cold
        At<u64>(m18, 0xA0) = At<u64>(m18, 0x98);  // cold
        m28 = m18;  // cold
    } else {
        u64 v9 = (u64)(s32)At<u32>(m18, 0x8);
        u64 t2 = (u64)((u64)((u64)m18 + 0x8) + (v9 << 4));
        At<u64>(t2, 0x8) = At<u64>(m19, 0);
        u64 v11 = At<u64>(m19, 0x8);
        At<u64>(t2, 0x10) = v11;
        ADD_REF_COUNT(v11);
        At<u32>(m18, 0x8) = At<u32>(m18, 0x8) + 1;
        m28 = m18;
    }
    At<u32>(m28, 0) = At<u32>(m28, 0) + 1;
    return m28;
}
