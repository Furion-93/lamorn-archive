// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B3F18[] __asm__("g_71017B3F18");
void Fn_Pool693840_C2EPK10D(void*, void*) __asm__("_ZN10Pool693840C2EPK10Desc693840");

struct Obj693764 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
};

void Fn_7100693764(Obj693764* self, u8* a1) __asm__("Fn_7100693764");

// 0x7100693764
void Fn_7100693764(Obj693764* self, u8* a1) {
    Fn_Pool693840_C2EPK10D(self, a1);
    self->mUnk00 = G_71017B3F18;
    u32 v0 = At<u32>(a1, 0x48);
    self->mUnk30 = v0;
    self->mUnk34 = 0x0;
    u64 v1 = At<u64>(a1, 0x50);
    self->mUnk38 = v1;
    if (!((s32)v0 < (s32)0x1u)) {
        u64 l0 = 0x0;
        u64 l1 = 0x4C;
        for (;;) {
            u64 v2 = self->mUnk38;
            u64 t0 = (u64)(v2 + l1);
            At<u64>((void*)t0, -0x34) = 0x0;
            At<u64>((void*)t0, -0x4) = 0x0;
            At<u64>((void*)t0, -0x4C) = 0xFFFFFFFFFFFFFFFF;
            At<u64>((void*)t0, -0x44) = 0xFFFFFFFFFFFFFFFF;
            At<u64>((void*)t0, -0x3C) = 0xFFFFFFFFFFFFFFFF;
            At<u32>((void*)t0, -0x30) = 0x3F000000;
            At<u64>((void*)t0, -0x2C) = 0x400000003F400000;
            At<u64>((void*)t0, -0x24) = 0x3F20000040000000;
            At<u64>((void*)t0, -0x1C) = 0x408000003D800000;
            At<u64>((void*)t0, -0x14) = 0x3F8000003F2CCCCD;
            At<u64>((void*)t0, -0xC) = 0x401000003F2CCCCD;
            At<u32>((void*)t0, -0x4) = 0xFFFFFFFF;
            At<u8>((void*)t0, 0x0) = 0x0;
            u64 v3 = (u64)(s32)self->mUnk30;
            if ((s64)(u64)(u64)((u8*)l0 + 0x1) < (s64)v3) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x50;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
}
