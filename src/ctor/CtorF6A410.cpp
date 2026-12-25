// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100627C70(void*, void*) __asm__("Fn_7100627C70");

struct ObjF6A410 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0xC];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u64 InitF6A410(ObjF6A410* self, u8* a1, u8* a2);

// 0x7100F6A410
u64 InitF6A410(ObjF6A410* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x60];
    u32 v0 = At<u32>(a1, 0x0);
    u32 v1 = self->mUnk00;
    u32 m1;
    u64 m0;
    if ((s32)v0 >= (s32)v1) {
        m1 = v0;
        m0 = (u64)(u64)self;
    } else {
        u64 r0 = Fn_7100627C70(self, a1);
        u32 v2 = At<u32>(a1, 0x0);
        m1 = v2;
        m0 = r0;
    }
    u32 v3 = At<u32>(a2, 0x0);
    if (!((s32)v3 >= (s32)m1)) {
        At<u32>(a2, 0x0) = m1;
        u64 v4 = At<u64>(a2, 0x20);
        u64 v5 = At<u64>(a2, 0x8);
        u64 t0 = (u64)((v4 == 0x0ull) ? v5 : (u64)(u64)((frame + 0x10)));
        u64 v6 = At<u64>(a2, 0x10);
        u64 v7 = At<u64>(a2, 0x18);
        if (!((u64)(u64)a1 == (u64)(u64)a2)) {
            u64 v8 = At<u64>(a1, 0x8);
            At<u64>(a2, 0x8) = v8;
            u64 v9 = At<u64>(a1, 0x10);
            u64 v10 = At<u64>(a1, 0x18);
            At<u64>(a2, 0x10) = v9;
            At<u64>(a2, 0x18) = v10;
            u64 v11 = At<u64>(a1, 0x20);
            At<u64>(a2, 0x20) = v11;
            if (!(v11 == 0)) {
                At<void*>(a2, 0x8) = (u8*)a2 + 0x8;
            }
        }
        u32 v12 = self->mUnk00;
        if ((s32)v3 >= (s32)v12) {
            At<u32>(a1, 0x0) = v3;
            if (!((u64)(u64)((frame + 0x8)) == (u64)(u64)a1)) {
                At<u64>(a1, 0x8) = t0;
                At<u64>(a1, 0x10) = v6;
                At<u64>(a1, 0x18) = v7;
                At<u64>(a1, 0x20) = v4;
                if (!(v4 == 0)) {
                    At<void*>(a1, 0x8) = (u8*)a1 + 0x8;
                }
            }
        } else {
            At<u32>(a1, 0x0) = v12;
            if (!((u64)(u64)self == (u64)(u64)a1)) {
                u64 v13 = At<u64>(self, 0x8);
                At<u64>(a1, 0x8) = v13;
                u64 v14 = self->mUnk10;
                u64 v15 = self->mUnk18;
                At<u64>(a1, 0x10) = v14;
                At<u64>(a1, 0x18) = v15;
                u64 v16 = self->mUnk20;
                At<u64>(a1, 0x20) = v16;
                if (!(v16 == 0)) {
                    At<void*>(a1, 0x8) = (u8*)a1 + 0x8;
                }
            }
            self->mUnk00 = v3;
            if (!((u64)(u64)((frame + 0x8)) == (u64)(u64)self)) {
                At<u64>(self, 0x8) = t0;
                self->mUnk10 = v6;
                self->mUnk18 = v7;
                self->mUnk20 = v4;
                if (v4 != 0) {
                    At<void*>(self, 0x8) = (u8*)self + 0x8;
                }
            }
        }
    }
    return m0;
}
