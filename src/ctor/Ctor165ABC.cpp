// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710001E270(u64, void*, void*, u32, u32, u32, u32) __asm__("Fn_710001E270");
u64 Fn_7100052C54(void*, u64, void*, void*, u32) __asm__("Fn_7100052C54");
void Fn_memset(void*, int, u32) __asm__("memset");

struct Obj165ABC {
    u8 mPad0[0x5D0];
    u32 mUnk5D0;  // 0x5D0
    u8 mPad5D4[0x54];
    u32 mUnk628;  // 0x628
    u8 mPad62C[0x14];
    u64 mUnk640;  // 0x640
    u8 mPad648[0x8];
    u32 mUnk650;  // 0x650
    u8 mPad654[0x4];
    u32 mUnk658;  // 0x658
    u8 mPad65C[0xC];
    u8 mUnk668;  // 0x668
    u8 mPad669[0x3];
    u32 mUnk66C;  // 0x66C
};

u64 Init165ABC(Obj165ABC* self, u64 a1, u8* a2, u64 a3);

// 0x7100165ABC
u64 Init165ABC(Obj165ABC* self, u64 a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x4E0];
    Fn_memset((frame + 0x18), 0x0, 0x1E8);
    u64 v0 = At<u64>(a2, 0x8);
    u64 v1 = At<u64>(a2, 0x10);
    At<void*>(frame, 0x160) = a2;
    u32 v2 = At<u32>(a2, 0x18);
    u32 v3 = At<u32>(a2, 0x1C);
    At<u32>(frame, 0x210) = (u32)a3;
    u32 v4 = (u32)self->mUnk668;
    u32 v5 = self->mUnk66C;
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
    u64 m8;
    if (v6 == 0) {
        m8 = r1;
    } else {
        u32 v7 = self->mUnk628;
        At<u32>(frame, 0x210) = 0x0;
        At<u32>(frame, 0x238) = v7;
        u32 v8 = self->mUnk5D0;
        if (!(v8 == 0)) {
            u64 l0 = (u64)(u64)(u8*)self + 0x5F8;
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
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x28;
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
        u64 v13 = self->mUnk640;
        u32 v14 = self->mUnk650;
        At<u32>(frame, 0x240) = 0x0;
        At<u32>(frame, 0x268) = 0xFFFFFFFF;
        At<u64>(frame, 0x200) = v13;
        u32 v15 = self->mUnk658;
        At<u32>(frame, 0x208) = v14;
        At<u32>(frame, 0x20C) = v15;
        Fn_710001E270(a1, (frame + 0x210), (frame + 0x200), (u64)v4, 0x0, 0x0, (u64)v5);
        u64 v16 = At<u64>(frame, 0x378);
        u64 m6;
        if (v16 == 0) {
            m6 = v16;
        } else {
            u64 v17 = At<u64>(frame, 0x370);
            u64 v18 = At<u64>((void*)v16, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x58);
            u64 r3 = ((u64 (*)(u64, u64, void*))v19)(v16, v17, (frame + 0x380));
            m6 = r3;
        }
        m8 = m6;
    }
    return m8;
}
