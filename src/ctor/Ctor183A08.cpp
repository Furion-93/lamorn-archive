// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100183AB0(u64, void*, void*) __asm__("Fn_7100183AB0");
u64 Fn_CInputStream_ReadBuffered(u64, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");

struct Obj183A08 {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

u64 Init183A08(Obj183A08* self, u64 a1, u64 a2, f32 f0);

// 0x7100183A08
u64 Init183A08(Obj183A08* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk50;
    u64 m4;
    f32 l0 = f0;
    u64 l1 = (u64)(u64)self;
    u64 l2 = v0;
    for (;;) {
        if (l2 != 0) {
            u64 v1 = self->mUnk58;
            u64 v2 = self->mUnk48;
            u64 v3 = self->mUnk60;
            At<u64>(frame, 0x20) = 0x1000;
            At<u64>(frame, 0x28) = v1;
            At<u64>(frame, 0x0) = a1;
            At<u64>(frame, 0x8) = a2;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = v2;
            f32 r0 = Fn_7100183AB0(v3, (frame + 0x0), (frame + 0x18));
            u64 v4 = At<u64>(frame, 0x28);
            u64 v5 = self->mUnk50;
            u64 v6 = self->mUnk58;
            u64 t0 = (u64)(v6 + v4);
            u64 v7 = At<u64>(frame, 0x10);
            u64 t1 = (u64)(v5 - v4);
            self->mUnk50 = t1;
            self->mUnk58 = t0;
            if (v7 == 0) {
                f32 nl0 = r0;
                u64 nl1 = v7;
                u64 nl2 = t1;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m4 = v7;
                break;
            }
        } else {
            u64 v8 = self->mUnk40;
            u64 v9 = self->mUnk48;
            u64 r1 = Fn_CInputStream_ReadBuffered(v8, v9, 0x1000);
            self->mUnk50 = r1;
            self->mUnk58 = 0x0;
            if (r1 == 0) {
                m4 = 0x0;
                break;
            } else {
                u64 v10 = self->mUnk48;
                u64 v11 = self->mUnk60;
                At<u64>(frame, 0x20) = 0x1000;
                At<u64>(frame, 0x28) = 0x0;
                At<u64>(frame, 0x0) = a1;
                At<u64>(frame, 0x8) = a2;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = v10;
                f32 r2 = Fn_7100183AB0(v11, (frame + 0x0), (frame + 0x18));
                u64 v12 = At<u64>(frame, 0x28);
                u64 v13 = self->mUnk50;
                u64 v14 = self->mUnk58;
                u64 t2 = (u64)(v14 + v12);
                u64 v15 = At<u64>(frame, 0x10);
                u64 t3 = (u64)(v13 - v12);
                self->mUnk50 = t3;
                self->mUnk58 = t2;
                if (v15 == 0) {
                    f32 nl0 = r2;
                    u64 nl1 = v15;
                    u64 nl2 = t3;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m4 = v15;
                    break;
                }
            }
        }
    }
    return m4;
}
