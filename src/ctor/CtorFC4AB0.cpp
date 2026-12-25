// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100FC4738(void*, u64) __asm__("Fn_7100FC4738");
void Fn_7100FC4808(void*, void*) __asm__("Fn_7100FC4808");
u64 Fn_7100FC48E0(u64, u64) __asm__("Fn_7100FC48E0");
u64 Fn_7100FC49EC(void*) __asm__("Fn_7100FC49EC");

struct ObjFC4AB0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

u64 InitFC4AB0(ObjFC4AB0* self, u64 a1);

// 0x7100FC4AB0
u64 InitFC4AB0(ObjFC4AB0* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        return Fn_7100FC49EC(self);
    } else {
        u64 v1 = self->mUnk30;
        u64 v2 = (u64)(s32)At<u32>((void*)v1, 0x18);
        u64 r1 = Fn_7100FC4738((u8*)self + 0x38, v2);
        u64 v3 = self->mUnk30;
        u32 v4 = At<u32>((void*)v3, 0x18);
        u64 m8;
        if ((s32)v4 < (s32)0x1u) {
            m8 = r1;
        } else {
            u64 m4;
            u64 l0 = 0x0;
            u64 l1 = 0x0;
            u64 l2 = v3;
            for (;;) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x40;
                u64 v5 = At<u64>((void*)l2, 0x20);
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                u64 t1 = (u64)(v5 + l0);
                At<void*>(frame, 0x0) = self;
                At<u64>(frame, 0x8) = t1;
                Fn_7100FC4808((u8*)self + 0x38, (frame + 0x0));
                u64 v6 = At<u64>(frame, 0x18);
                if (v6 != 0) {
                    u64 v7 = At<u64>((void*)v6, 0x0);  // cold
                    u64 v8 = At<u64>((void*)v7, 0x8);  // cold
                    ((void (*)(u64))v8)(v6);  // cold
                }
                u64 v9 = At<u64>(frame, 0x10);
                if (v9 != 0) {
                    u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                    u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                    ((void (*)(u64))v11)(v9);  // cold
                }
                u64 v12 = self->mUnk40;
                u64 v13 = (u64)(s32)self->mUnk38;
                u64 t2 = (u64)(v12 + (v13 << 5));
                u64 t3 = (u64)(t2 - 0x20ull);
                u64 r5 = Fn_7100FC48E0(a1, t3);
                u64 v14 = self->mUnk30;
                u64 v15 = (u64)(s32)At<u32>((void*)v14, 0x18);
                if ((s64)(u64)(u64)((u8*)l1 + 0x1) < (s64)v15) {
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                    u64 nl2 = v14;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m4 = r5;
                    break;
                }
            }
            m8 = m4;
        }
        return m8;
    }
}
