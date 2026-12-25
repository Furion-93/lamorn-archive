// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};
template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710030A084(void*, u64, void*, void*, f32) __asm__("Fn_710030A084");
void Fn_ReservePodItems4F0278(void*, u64) __asm__("_Z21ReservePodItems4F0278P12PodItemArrayILm40EEm");

struct Obj4F0108 {
    u8 mPad0[0x190];
    u32 mUnk190;  // 0x190
    u32 mUnk194;  // 0x194
    u64 mUnk198;  // 0x198
    u8 mPad1A0[0x24];
    u8 mUnk1C4;  // 0x1C4
};

u32 Fn_71004F0108(Obj4F0108* self, u64 a1, u8* a2, u8* a3, u64 a4, u8* a5, f32 f0) __asm__("Fn_71004F0108");

// 0x71004F0108
u32 Fn_71004F0108(Obj4F0108* self, u64 a1, u8* a2, u8* a3, u64 a4, u8* a5, f32 f0) {
    alignas(16) u8 frame[0x70];
    u32 v0 = (u32)self->mUnk1C4;
    if (v0 != 0) {
        return 0x1;  // cold
    } else {
        u64 v1 = (u64)(s32)At<u32>(a5, 0x0);
        u64 t0 = (u64)((u64)(u64)a5 + (v1 << 2));
        At<u32>((void*)t0, 0x4) = (u32)a4;
        u32 v2 = At<u32>(a5, 0x0);
        u32 t1 = (u32)(v2 + 0x1u);
        At<u32>(a5, 0x0) = t1;
        u64 r0 = Fn_710030A084(self, a1, a2, a5, f0);
        u32 m13;
        if ((((u32)r0 >> 0) & 1) != 0) {
            m13 = 0x0;  // cold
        } else {
            u32 v3 = self->mUnk190;
            u32 m8;
            if ((s32)v3 > (s32)0xEu) {
                m8 = 0x0;  // cold
            } else {
                u64 t2 = (u64)(s32)v3;
                u64 t3 = (u64)(t2 + 0x1ull);
                u64 v4 = (u64)(s32)self->mUnk194;
                u32 m3;
                u64 m4;
                if (t3 > v4) {
                    u32 t4 = (u32)((u32)v4 << 1);  // warm
                    u32 t5 = (u32)((t4 > 0x1u) ? t4 : 0x0u + 1);  // warm
                    u64 t6 = (u64)(s32)t5;  // warm
                    u64 l0 = t6;  // warm
                    for (;;) {  // warm
                        u64 t7 = (u64)(l0 << 1);  // warm 10
                        if (l0 < t3) {  // warm 10
                            l0 = t7;  // warm 10
                            continue;  // warm 10
                        } else {
                            break;  // warm 10
                        }
                    }
                    Fn_ReservePodItems4F0278((u8*)self + 0x190, l0);  // cold
                    u32 v5 = self->mUnk190;  // cold
                    u32 v6 = self->mUnk194;  // cold
                    m3 = v5;  // cold
                    m4 = (u64)v6;  // cold
                } else {
                    m3 = v3;
                    m4 = v4;
                }
                At<Copy4<12>>(frame, 0x20) = At<Copy4<12>>(a2, 0x0);
                u32 v11 = At<u32>(a3, 0x10);
                At<u32>(frame, 0x18) = v11;
                At<Copy8<16>>(frame, 0x8) = At<Copy8<16>>(a3, 0x0);
                u32 m7;
                if ((s32)m3 >= (s32)(u32)m4) {
                    u32 t8 = (u32)((u32)m4 << 1);  // cold
                    u32 t9 = (u32)(((u32)m4 == 0x0u) ? 0x4u : t8);  // cold
                    u64 t10 = (u64)(s32)t9;  // cold
                    Fn_ReservePodItems4F0278((u8*)self + 0x190, t10);  // cold
                    u32 v12 = self->mUnk190;  // cold
                    m7 = v12;  // cold
                } else {
                    m7 = m3;
                }
                u32 t11 = (u32)(m7 + 0x1u);
                self->mUnk190 = t11;
                u64 v13 = self->mUnk198;
                u64 t12 = (u64)(v13 + (u64)(s64)(s32)m7 * (u64)(s64)(s32)0x28u);
                At<u32>((void*)t12, 0x0) = (u32)a4;
                At<f32>((void*)t12, 0x10) = f0;
                At<Copy4<12>>((void*)t12, 0x4) = At<Copy4<12>>(frame, 0x20);
                At<Copy8<16>>((void*)t12, 0x14) = At<Copy8<16>>(frame, 0x8);
                u32 v18 = At<u32>(frame, 0x18);
                At<u32>((void*)t12, 0x24) = v18;
                m8 = 0x1;
            }
            m13 = m8;
        }
        return m13;
    }
}
