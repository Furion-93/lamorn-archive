// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};
template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

u64 TryPlace(void*, u64, void*, void*, f32) __asm__("Fn_710030A084");
void ReservePodItems4F0278(void*, u64) __asm__("_Z21ReservePodItems4F0278P12PodItemArrayILm40EEm");

struct Obj4F0108 {
    u8 mPad00[0x190];
    u32 mUnk190;  // 0x190
    u32 mUnk194;  // 0x194
    u64 mUnk198;  // 0x198
    u8 mPad1A0[0x24];
    u8 mUnk1C4;  // 0x1C4
};

struct Arg3_4F0108 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
};

struct Arg5_4F0108 {
    u32 mUnk00;  // 0x00
};

u32 Fn_71004F0108(Obj4F0108* self, u64 a1, u8* a2, Arg3_4F0108* a3, u64 a4, Arg5_4F0108* a5,
                  f32 f0) __asm__("Fn_71004F0108");

// 0x71004F0108
u32 Fn_71004F0108(Obj4F0108* self, u64 a1, u8* a2, Arg3_4F0108* a3, u64 a4, Arg5_4F0108* a5, f32 f0) {
    alignas(16) u8 frame[0x70];
    if (self->mUnk1C4 != 0) {
        return 1;  // cold
    } else {
        u64 v1 = (u64)(s32)a5->mUnk00;
        At<u32>((u64)a5 + (v1 << 2), 0x4) = (u32)a4;
        u32 v2 = a5->mUnk00;
        a5->mUnk00 = v2 + 1;
        u64 r0 = TryPlace(self, a1, a2, a5, f0);
        u32 m13;
        if ((((u32)r0 >> 0) & 1) != 0) {
            m13 = 0;  // cold
        } else {
            u32 v3 = self->mUnk190;
            u32 m8;
            if ((s32)v3 > (s32)0xEu) {
                m8 = 0;  // cold
            } else {
                u64 t2 = (u64)(s32)v3;
                u64 t3 = t2 + 1;
                u64 v4 = (u64)(s32)self->mUnk194;
                u32 m3;
                u64 m4;
                if (t3 > v4) {
                    u32 t4 = (u32)v4 << 1;  // warm
                    u64 t6 = (u64)(s32)((t4 > 1) ? t4 : 0 + 1);  // warm
                    u64 l0 = t6;  // warm
                    for (;;) {  // warm
                        u64 t7 = l0 << 1;  // warm 10
                        if (l0 < t3) {  // warm 10
                            l0 = t7;  // warm 10
                            continue;  // warm 10
                        } else {
                            break;  // warm 10
                        }
                    }
                    ReservePodItems4F0278((u8*)self + 0x190, l0);  // cold
                    u32 v5 = self->mUnk190;  // cold
                    u32 v6 = self->mUnk194;  // cold
                    m3 = v5;  // cold
                    m4 = (u64)v6;  // cold
                } else {
                    m3 = v3;
                    m4 = v4;
                }
                At<Copy4<12>>(frame, 0x20) = At<Copy4<12>>(a2, 0);
                At<u32>(frame, 0x18) = a3->mUnk10;
                At<Copy8<16>>(frame, 0x8) = At<Copy8<16>>(a3, 0);
                u32 m7;
                if ((s32)m3 >= (s32)(u32)m4) {
                    u32 t9 = (u32)(((u32)m4 == 0) ? 4 : ((u32)m4 << 1));  // cold
                    u64 t10 = (u64)(s32)t9;  // cold
                    ReservePodItems4F0278((u8*)self + 0x190, t10);  // cold
                    m7 = self->mUnk190;  // cold
                } else {
                    m7 = m3;
                }
                self->mUnk190 = m7 + 1;
                u64 v13 = self->mUnk198;
                u64 t12 = v13 + (u64)(s64)(s32)m7 * (u64)(s64)(s32)0x28u;
                At<u32>(t12, 0) = (u32)a4;
                At<f32>(t12, 0x10) = f0;
                At<Copy4<12>>(t12, 0x4) = At<Copy4<12>>(frame, 0x20);
                At<Copy8<16>>(t12, 0x14) = At<Copy8<16>>(frame, 0x8);
                At<u32>(t12, 0x24) = At<u32>(frame, 0x18);
                m8 = 1;
            }
            m13 = m8;
        }
        return m13;
    }
}
