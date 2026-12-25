// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710067D6F0(u64, void*) __asm__("Fn_710067D6F0");
bool Fn_7101110968(void*, u64) __asm__("Fn_7101110968");
void Fn_7101110A08(void*, u64) __asm__("Fn_7101110A08");
Floats4f Fn_7101110AA0(void*, void*) __asm__("Fn_7101110AA0");
u64 Fn_CastEntity711B54(u64) __asm__("_Z16CastEntity711B54P10EntityBase");
u64 Fn_Crc32String304C98(u64) __asm__("_Z17Crc32String304C98PKc");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct Obj1110830 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xC];
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x50];
    u32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
};

u32 Init1110830(Obj1110830* self, u8* a1, u8* a2);

// 0x7101110830
u32 Init1110830(Obj1110830* self, u8* a1, u8* a2) {
    alignas(4) u8 locC[0x4];
    u64 v0 = At<u64>(a2, 0x20);
    u64 r0 = Fn_7101110968(self, v0);
    if (!((((u32)r0 >> 0) & 1) == 0)) {
        Fn_7101110A08(self, v0);
        Floats4f r2 = Fn_7101110AA0(self, a1);
        u32 v1 = self->mUnk70;
        u64 m3;
        if ((s32)v1 < (s32)0x1u) {
            m3 = 0x0;
        } else {
            u64 m0;
            f32 l0 = r2.f0;
            f32 l1 = r2.f1;
            f32 l2 = r2.f2;
            f32 l3 = r2.f3;
            u64 l4 = 0x0;
            u64 l5 = 0x8;
            for (;;) {
                u64 v2 = self->mUnk78;
                u64 v3 = At<u64>((u8*)v2 + (u64)l5, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x18);
                Floats4f r3 = ((Floats4f (*)(u64, void*, u64))v5)(v3, a1, v0);
                u64 v6 = (u64)(s32)self->mUnk70;
                if ((s64)(u64)(u64)((u8*)l4 + 0x1) < (s64)v6) {
                    f32 nl0 = r3.f0;
                    f32 nl1 = r3.f1;
                    f32 nl2 = r3.f2;
                    f32 nl3 = r3.f3;
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x1;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x10;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m0 = 0x0;
                    break;
                }
            }
            m3 = m0;
        }
        u32 v7 = self->mUnk80;
        if (!((s32)v7 < (s32)0x1u)) {
            u64 l6 = m3;
            u64 l7 = 0x0;
            u64 l8 = 0x8;
            for (;;) {
                u64 v8 = self->mUnk88;
                u64 v9 = At<u64>((u8*)v8 + (u64)l8, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x18);
                u64 r4 = ((u64 (*)(u64, void*, u64))v11)(v9, a1, v0);
                u64 v12 = (u64)(s32)self->mUnk80;
                if ((s64)(u64)(u64)((u8*)l7 + 0x1) < (s64)v12) {
                    u64 nl6 = r4;
                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x1;
                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x10;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v13 = self->mUnk08;
        u32 v14 = (u32)At<u8>((void*)v13, 0x190);
        if (!(v14 == 0)) {
            u32 v15 = self->mUnk1C;
            u64 r5 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v15);
            u64 r6 = Fn_CastEntity711B54(r5);
            if (!(r6 == 0)) {
                u64 v16 = self->mUnk08;
                u64 v17 = At<u64>((void*)v16, 0x178);
                u64 r7 = Fn_Crc32String304C98(v17);
                At<u32>(locC, 0x0) = (u32)r7;
                u64 r8 = Fn_710067D6F0(r6, (locC + 0x0));
                At<u8>((u8*)self + (u64)0x3130ull, 0x0) = (u8)(u32)r8;
            }
        }
    }
    u32 t3 = (u32)((u32)r0 & 0x1u);
    return t3;
}
