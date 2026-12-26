// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71001D7E10(void*, u64) __asm__("Fn_71001D7E10");
void PushSharedValue(void*,
                     u64) __asm__("_Z15PushSharedValueP12PolicyVectorI19SharedValueRecord1821TaggedUncheckedPolicyEOS0_");
void ReserveSharedValues(void*,
                         void*) __asm__("_Z19ReserveSharedValuesP12PolicyVectorI19SharedValueRecord1821TaggedUncheckedPolicyEm");

struct Obj1D6D30 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
};

u64 Init1D6D30(Obj1D6D30* self, u64 a1);

// 0x71001D6D30
u64 Init1D6D30(Obj1D6D30* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u8* v0 = (u8*)((u64)(s32)self->mUnk00);
    u32 v1 = self->mUnk04;
    u32 m21;
    u64 m18;
    u64 m19;
    if (((u32)(u64)((u64)v0 + 0x1) >= 4) ? v1 == 0 : 0) {
        At<u64>(frame, 0x8) = a1;  // cold
        self->mUnk04 = 1;  // cold
        ReserveSharedValues((u8*)self + 0x58, v0 + 0x1);  // cold
        u64 v2 = (u64)(s32)self->mUnk08;  // cold
        At<void*>(frame, 0x28) = self;  // cold
        if ((u32)v2 != 0) {  // cold
            u8 (*l0)[0x18] = (u8 (*)[0x18])((u64)((u64)At<u64>(frame, 0x28) + 0x10));  // cold
            u8 (*e0)[0x18] = (u8 (*)[0x18])((u8*)l0 + ((v2 + (v2 << 1)) << 3));  // cold
            for (; l0 != e0; ++l0) {  // cold
                PushSharedValue((u8*)self + 0x58, ((u64)l0));  // cold
            }
        }
        u64 v4 = At<u64>(frame, 0x28);  // cold
        u64 v5 = At<u64>(frame, 0x8);  // cold
        u64 v6 = At<u64>(v4, 0x60);  // cold
        u32 v7 = At<u8>(v4, 0x4);  // cold
        At<u64>(v4, 0x68) = v6;  // cold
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
        Fn_71001D7E10((u8*)m18 + 0x58, m19);  // warm 1
        At<u64>(m18, 0x68) = At<u64>(m18, 0x60);  // warm 1
        m28 = m18;  // warm 1
    } else {
        u64 v9 = (u64)(s32)At<u32>(m18, 0x8);
        u64 v10 = At<u64>(m19, 0);
        u64 t3 = (u64)((u64)((u64)m18 + 0x10) + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x18u);
        At<u64>(t3, 0) = v10;
        u64 v11 = At<u64>(m19, 0x8);
        At<u64>(t3, 0x8) = v11;
        ADD_REF_COUNT(v11);
        u64 t8 = (u64)((u64)((u64)m18 + 0x10) + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x18u);
        At<u64>(t8, 0x10) = At<u64>(m19, 0x10);
        At<u32>(m18, 0x8) = At<u32>(m18, 0x8) + 1;
        m28 = m18;
    }
    At<u32>(m28, 0) = At<u32>(m28, 0) + 1;
    return m28;
}
