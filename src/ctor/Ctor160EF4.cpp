// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710001E270(u64, void*, void*, u32, u32, u32, u32) __asm__("Fn_710001E270");
u64 Fn_7100052C54(void*, u64, void*, void*, u32) __asm__("Fn_7100052C54");
void Fn_memset(void*, int, u32) __asm__("memset");

struct Obj160EF4 {
    u8 mPad0[0x530];
    u32 mUnk530;  // 0x530
    u8 mPad534[0x54];
    u32 mUnk588;  // 0x588
    u8 mPad58C[0x14];
    u64 mUnk5A0;  // 0x5A0
    u8 mPad5A8[0x8];
    u32 mUnk5B0;  // 0x5B0
    u8 mPad5B4[0x4];
    u32 mUnk5B8;  // 0x5B8
    u8 mPad5BC[0xC];
    u8 mUnk5C8;  // 0x5C8
    u8 mPad5C9[0x3];
    u32 mUnk5CC;  // 0x5CC
};

void Init160EF4(Obj160EF4* self, u64 a1, u8* a2, u64 a3);

// 0x7100160EF4
void Init160EF4(Obj160EF4* self, u64 a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x4E0];
    Fn_memset((frame + 0x18), 0x0, 0x1E8);
    u64 v0 = At<u64>(a2, 0x8);
    u64 v1 = At<u64>(a2, 0x10);
    At<void*>(frame, 0x160) = a2;
    u32 v2 = At<u32>(a2, 0x18);
    u32 v3 = At<u32>(a2, 0x1C);
    At<u32>(frame, 0x210) = (u32)a3;
    u32 v4 = (u32)self->mUnk5C8;
    u32 v5 = self->mUnk5CC;
    At<u64>(frame, 0x8) = v0;
    At<u64>(frame, 0x10) = v1;
    At<u64>(frame, 0x20) = v0;
    At<u64>(frame, 0x28) = v1;
    At<u32>(frame, 0x18) = v2;
    At<u16>(frame, 0x1C) = 0x1;
    At<u32>(frame, 0x0) = v3;
    At<u64>(frame, 0x214) = 0xFFFFFFFF;
    At<u32>(frame, 0x240) = 0xFFFFFFFF;
    At<u64>(frame, 0x248) = 0x1;
    At<u64>(frame, 0x250) = 0x0;
    At<u8>(frame, 0x36C) = 0x0;
    u64 r1 = Fn_7100052C54((frame + 0x370), a1, (frame + 0x0), (frame + 0x210), 0xFFFFFFFF);
    u64 v6 = At<u64>(frame, 0x378);
    u64 m22;
    if (v6 == 0) {
        m22 = r1;
    } else {
        u32 v7 = self->mUnk588;
        At<u32>(frame, 0x210) = 0x0;
        At<u32>(frame, 0x238) = v7;
        u32 v8 = self->mUnk530;
        if (!(v8 == 0)) {
            u64 l0 = (u64)((u64)self + 0x558);
            u64 l1 = 0x0;
            u64 l2 = (u64)v8;
            for (;;) {
                u64 v9 = At<u64>((void*)l0, -0x18);
                u64 t0 = (u64)((u64)(u64)((frame + 0x218)) + ((u64)(s32)(u32)l1 << 4));
                u64 t1 = (u64)(l2 - 0x1ull);
                u32 v10 = At<u32>((void*)l0, -0x8);
                At<u64>((void*)t0, 0x0) = v9;
                u32 v11 = At<u32>((void*)l0, 0x0);
                At<u32>((void*)t0, 0x8) = v10;
                At<u32>((void*)t0, 0xC) = v11;
                u32 v12 = At<u32>(frame, 0x210);
                u32 t2 = (u32)(v12 + 0x1u);
                At<u32>(frame, 0x210) = t2;
                if (l2 != 0x1ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x28);
                    u64 nl1 = (u64)t2;
                    u64 nl2 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v13 = self->mUnk5A0;
        u32 v14 = self->mUnk5B0;
        At<u32>(frame, 0x240) = 0x0;
        At<u32>(frame, 0x268) = 0xFFFFFFFF;
        At<u64>(frame, 0x200) = v13;
        u32 v15 = self->mUnk5B8;
        At<u32>(frame, 0x208) = v14;
        At<u32>(frame, 0x20C) = v15;
        Fn_710001E270(a1, (frame + 0x210), (frame + 0x200), (u64)v4, 0x0, 0x0, (u64)v5);
        u64 v16 = At<u64>(frame, 0x378);
        u64 m16;
        if (v16 == 0) {
            m16 = v16;
        } else {
            u64 v17 = At<u64>(frame, 0x370);
            u64 v18 = At<u64>((void*)v16, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x58);
            u64 r3 = ((u64 (*)(u64, u64, void*))v19)(v16, v17, (frame + 0x380));
            m16 = r3;
        }
        m22 = m16;
    }
}
