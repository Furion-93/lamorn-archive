// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjDAC5A0 {
    u8 mPad0[0x20];
    u8 mUnk20;  // 0x20
    u8 mPad21[0x3];
    f32 mUnk24;  // 0x24
};

void InitDAC5A0(ObjDAC5A0* self, u8* a1, u8* a2);

// 0x7100DAC5A0
void InitDAC5A0(ObjDAC5A0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x40];
    f32 v0 = At<f32>(a1, 0x24);
    f32 v1 = self->mUnk24;
    u32 v2 = (u32)(s8)At<u8>(a1, 0x20);
    u32 v3 = (u32)(s8)self->mUnk20;
    u32 t0 = (u32)(v2 & 0xFFu);
    u32 t1 = (u32)((v0 > v1) ? 1 : 0);
    u32 t2 = (u32)(((s32)v2 > (s32)v3) ? 1 : 0);
    u32 t3 = (u32)((t0 == (u32)(u8)v3) ? t1 : t2);
    f32 m0;
    u32 m3;
    u64 m1;
    if (t3 != 0x1u) {
        m0 = v0;
        m3 = t0;
        m1 = (u64)(u64)self;
    } else {
        Fn_memcpy((frame + 0x10), self, 0x30);
        Fn_memcpy(self, a1, 0x2C);
        u64 r2 = Fn_memcpy(a1, (frame + 0x10), 0x2C);
        f32 v4 = At<f32>(a1, 0x24);
        u32 v5 = (u32)At<u8>(a1, 0x20);
        m0 = v4;
        m3 = v5;
        m1 = r2;
    }
    f32 v6 = At<f32>(a2, 0x24);
    u32 v7 = (u32)(s8)At<u8>(a2, 0x20);
    u32 t4 = (u32)(v7 & 0xFFu);
    u32 t5 = (u32)((v6 > m0) ? 1 : 0);
    u32 t6 = (u32)(((s32)v7 > (s32)(u32)(s8)m3) ? 1 : 0);
    u32 t7 = (u32)((t4 == m3) ? t5 : t6);
    u64 m7;
    if (t7 != 0x1u) {
        m7 = m1;
    } else {
        At<Copy8<32>>(frame, 0x10) = At<Copy8<32>>(a2, 0x0);
        u32 v12 = (u32)At<u16>(a2, 0x21);
        At<u16>(frame, 0xC) = (u16)v12;
        u32 v13 = (u32)At<u8>(a2, 0x23);
        u32 v14 = At<u32>(a2, 0x28);
        At<u8>(frame, 0xE) = (u8)v13;
        u64 r3 = Fn_memcpy(a2, a1, 0x2C);
        f32 v15 = self->mUnk24;
        u32 v16 = (u32)(s8)self->mUnk20;
        u32 t8 = (u32)((v6 > v15) ? 1 : 0);
        u32 t9 = (u32)(((s32)v16 < (s32)(u32)(s8)t4) ? 1 : 0);
        u32 t10 = (u32)((t4 == (u32)(u8)v16) ? t8 : t9);
        void* m6;
        u64 m4;
        if (t10 != 0x1u) {
            m6 = a1;
            m4 = r3;
        } else {
            u64 r4 = Fn_memcpy(a1, self, 0x2C);
            m6 = self;
            m4 = r4;
        }
        u64 v17 = At<u64>(frame, 0x10);
        u64 v18 = At<u64>(frame, 0x18);
        At<u8>((void*)m6, 0x20) = (u8)t4;
        u32 v19 = (u32)At<u16>(frame, 0xC);
        At<f32>((void*)m6, 0x24) = v6;
        At<u32>((void*)m6, 0x28) = v14;
        At<u16>((void*)m6, 0x21) = (u16)v19;
        At<u64>((void*)m6, 0x0) = v17;
        At<u64>((void*)m6, 0x8) = v18;
        u64 v20 = At<u64>(frame, 0x20);
        u64 v21 = At<u64>(frame, 0x28);
        At<u64>((void*)m6, 0x10) = v20;
        At<u64>((void*)m6, 0x18) = v21;
        u32 v22 = (u32)At<u8>(frame, 0xE);
        At<u8>((void*)m6, 0x23) = (u8)v22;
        m7 = m4;
    }

}
