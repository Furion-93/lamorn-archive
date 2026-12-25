// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002ED5C4(void*) __asm__("Fn_71002ED5C4");
void Fn_7100B38A54(void*) __asm__("Fn_7100B38A54");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_OwnedArray660040_D1Ev(void*) __asm__("_ZN16OwnedArray660040D1Ev");
void Fn_b5_Dtor3E51B0(void*) __asm__("_ZN2b510Dtor3E51B0D1Ev");

struct ObjB38958 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x258];
    u64 mUnk2A8;  // 0x2A8
    u8 mPad2B0[0x8];
    u64 mUnk2B8;  // 0x2B8
    u8 mPad2C0[0x8];
    u64 mUnk2C8;  // 0x2C8
    u8 mPad2D0[0x8];
    u64 mUnk2D8;  // 0x2D8
    u8 mPad2E0[0x20];
    u64 mUnk300;  // 0x300
    u8 mPad308[0x10];
    u64 mUnk318;  // 0x318
    u8 mPad320[0x88];
    u64 mUnk3A8;  // 0x3A8
    u8 mPad3B0[0x48];
    u32 mUnk3F8;  // 0x3F8
    u8 mPad3FC[0x64];
    u64 mUnk460;  // 0x460
    u64 mUnk468;  // 0x468
    u8 mPad470[0x10];
    u64 mUnk480;  // 0x480
};

u64 Fn_7100B38958(ObjB38958* self) __asm__("Fn_7100B38958");

// 0x7100B38958
u64 Fn_7100B38958(ObjB38958* self) {
    u64 v0 = self->mUnk480;
    Fn_Free(v0);
    u32 v1 = self->mUnk3F8;
    if (!(v1 == 0)) {
        u64 v2 = self->mUnk460;
        if (v2 != 0) {
            u64 v3 = self->mUnk468;  // cold
            u64 l0 = v2;  // cold
            for (;;) {  // cold
                u64 t0 = (u64)(((u64)((u64)l0 + 0xC) == (u64)((u64)self + 0x45C)) ? (u64)((u64)self + 0x3FC) : (u64)((u64)l0 + 0xC));  // cold
                if (t0 == v3) {  // cold
                    break;
                } else {
                    l0 = t0;  // cold
                    continue;
                }
            }
        }
    }
    u64 v4 = self->mUnk3A8;
    Fn_Free(v4);
    u64 v5 = self->mUnk318;
    u32 m4;
    u32 t2 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m4 = t2;
    if ((s32)m4 <= (s32)0x0u) {
        u64 v6 = self->mUnk318;  // cold
        u64 v7 = At<u64>((void*)v6, 0x0);  // cold
        u64 v8 = At<u64>((void*)v7, 0x8);  // cold
        ((void (*)(u64))v8)(v6);  // cold
    }
    u64 v9 = self->mUnk300;
    Fn_Free(v9);
    Fn_7100B38A54((u8*)self + 0x2E0);
    u64 v10 = self->mUnk2D8;
    Fn_Free(v10);
    u64 v11 = self->mUnk2C8;
    Fn_Free(v11);
    u64 v12 = self->mUnk2B8;
    Fn_Free(v12);
    u64 v13 = self->mUnk2A8;
    Fn_Free(v13);
    Fn_b5_Dtor3E51B0((u8*)self + 0x188);
    Fn_b5_Dtor3E51B0((u8*)self + 0xA8);
    Fn_OwnedArray660040_D1Ev((u8*)self + 0x80);
    u64 v14 = self->mUnk48;
    if (!(v14 == 0)) {
        u64 v15 = At<u64>((void*)v14, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x8);
        ((void (*)(u64, void*))v16)(v14, (u8*)self + 0x40);
    }
    self->mUnk48 = 0x0;
    return Fn_71002ED5C4(self);
}
