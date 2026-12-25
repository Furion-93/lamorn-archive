// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_7100690B88(void*) __asm__("Fn_7100690B88");
u64 Fn_7100690B90(void*) __asm__("Fn_7100690B90");
u64 Fn_7100690B98(void*, f32, f32, f32) __asm__("Fn_7100690B98");
u64 Fn_7100690EA8(void*, u64, void*, u64) __asm__("Fn_7100690EA8");
u64 Fn_7100690F0C(void*, f32) __asm__("Fn_7100690F0C");

struct Obj690A40 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x130];
    u32 mUnk150;  // 0x150
    u8 mPad154[0xC];
    f32 mUnk160;  // 0x160
    u8 mPad164[0x4];
    u32 mUnk168;  // 0x168
    u8 mPad16C[0x3C];
    u64 mUnk1A8;  // 0x1A8
};

void Init690A40(Obj690A40* self, u64 a1, f32 f0, f32 f1, f32 f2);

// 0x7100690A40
void Init690A40(Obj690A40* self, u64 a1, f32 f0, f32 f1, f32 f2) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = self->mUnk150;
    u32 v1 = self->mUnk168;
    u32 t0 = (u32)(v0 | v1);
    u64 m12;
    if (t0 != 0) {
        u64 r0 = Fn_7100690B98((u8*)self + 0x128, f0, f1, f2);
        u32 t1 = (u32)((u32)r0 & 0xFFu);
        u64 m2;
        if ((((u32)r0 >> 0) & 1) != 0) {
            u32 r1 = Fn_7100690B88((u8*)self + 0x128);
            u64 r2 = Fn_7100690B90((u8*)self + 0x128);
            At<u32>(loc4, 0x8) = (u32)r2;
            At<u32>(loc4, 0x0) = 0x1;
            At<u32>(loc4, 0x4) = r1;
            u64 v2 = self->mUnk1A8;
            u64 m0;
            if (v2 == 0) {
                m0 = r2;
            } else {
                u64 v3 = self->mUnk18;
                u32 v4 = At<u32>((void*)v3, 0x18);
                u64 r3 = Fn_7100690EA8((u8*)self + 0x1A8, a1, (loc4 + 0x0), (u64)v4);
                m0 = r3;
            }
            m2 = m0;
        } else {
            m2 = r0;
        }
        u64 m6;
        if (((t1 >> 1) & 1) != 0) {
            u32 r4 = Fn_7100690B88((u8*)self + 0x128);
            u64 r5 = Fn_7100690B90((u8*)self + 0x128);
            At<u32>(loc4, 0x8) = (u32)r5;
            At<u32>(loc4, 0x0) = 0x2;
            At<u32>(loc4, 0x4) = r4;
            u64 v5 = self->mUnk1A8;
            u64 m4;
            if (v5 == 0) {
                m4 = r5;
            } else {
                u64 v6 = self->mUnk18;
                u32 v7 = At<u32>((void*)v6, 0x18);
                u64 r6 = Fn_7100690EA8((u8*)self + 0x1A8, a1, (loc4 + 0x0), (u64)v7);
                m4 = r6;
            }
            m6 = m4;
        } else {
            m6 = m2;
        }
        u32 v8 = self->mUnk150;
        u32 v9 = self->mUnk168;
        u32 t2 = (u32)(v8 | v9);
        u64 m10;
        if (t2 == 0) {
            u32 r7 = Fn_7100690B88((u8*)self + 0x128);
            u64 r8 = Fn_7100690B90((u8*)self + 0x128);
            u64 v10 = self->mUnk1A8;
            At<u32>(loc4, 0x0) = 0x0;
            At<u32>(loc4, 0x4) = r7;
            At<u32>(loc4, 0x8) = (u32)r8;
            if (!(v10 == 0)) {
                u64 v11 = self->mUnk18;
                u32 v12 = At<u32>((void*)v11, 0x18);
                Fn_7100690EA8((u8*)self + 0x1A8, a1, (loc4 + 0x0), (u64)v12);
            }
            f32 v13 = self->mUnk160;
            u64 r10 = Fn_7100690F0C(self, v13);
            m10 = r10;
        } else {
            m10 = m6;
        }
        m12 = m10;
    } else {
        m12 = (u64)(u64)self;
    }

}
