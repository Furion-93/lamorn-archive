// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017F4870[] __asm__("g_71017F4870");
void Fn_7100536AF0(void*, u64) __asm__("Fn_7100536AF0");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjA171F4 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4C];
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x4];
    u16 mUnk80;  // 0x80
};

void Fn_7100A171F4(ObjA171F4* self, u64 a1) __asm__("Fn_7100A171F4");

// 0x7100A171F4
void Fn_7100A171F4(ObjA171F4* self, u64 a1) {
    Fn_7100536AF0(self, a1);
    self->mUnk18 = 0x0;
    self->mUnk00 = G_71017F4870;
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x18);
    f32 m3;
    if ((u32)v1 == 0) {
        m3 = 0.0f;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x20);
        u64 t0 = (u64)(v1 << 2);
        f32 m0;
        f32 l0 = 0.0f;
        u64 l1 = v2;
        u64 l2 = t0;
        for (;;) {
            f32 v3 = At<f32>((void*)l1, 0x0);
            u64 t1 = (u64)(l2 - 0x4ull);
            f32 t2 = l0 + v3;
            if (l2 != 0x4ull) {
                f32 nl0 = t2;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                u64 nl2 = t1;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m0 = t2;
                break;
            }
        }
        m3 = m0;
    }
    self->mUnk20 = m3;
    self->mUnk24 = m3;
    self->mUnk28 = 0x0;
    Fn_memset((u8*)self + 0x30, 0x0, 0x48);
    self->mUnk80 = 0x0;
    self->mUnk78 = 0xFFFFFFFF;
    At<u64>(self, 0x84) = 0xFFFFFFFFFFFFFFFF;
}
