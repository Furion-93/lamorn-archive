// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100B24D54(u64, void*) __asm__("Fn_7100B24D54") NOCAPTURE;

struct ObjF4B9C8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

u64 InitF4B9C8(ObjF4B9C8* self);

// 0x7100F4B9C8
u64 InitF4B9C8(ObjF4B9C8* self) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x30];
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0xC0);
    if (v1 == 0) {
        u64 v2 = self->mUnk48;
        if (!(v2 == 0)) {
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x8);
            ((void (*)(u64, void*))v4)(v2, (u8*)self + 0x40);
        }
        self->mUnk48 = 0x0;
    } else {
        u64 v5 = self->mUnk20;
        u64 v6 = self->mUnk48;
        u64 v7 = At<u64>((void*)v5, 0x90);
        u64 t0 = (u64)(v7 + 0x13C0ull);
        if (!(v6 == t0)) {
            u64 m4;
            u64 m5;
            u64 m6;
            if (v6 != 0) {
                u64 v8 = At<u64>((void*)v6, 0x0);
                At<void*>(loc10, 0x28) = (u8*)self + 0x40;
                At<u64>(loc0, 0x0) = t0;
                At<u64>(loc0, 0x8) = v7;
                u64 v9 = At<u64>((void*)v8, 0x8);
                ((void (*)(u64, void*))v9)(v6, (u8*)self + 0x40);
                u64 v10 = At<u64>(loc0, 0x0);
                u64 v11 = At<u64>(loc0, 0x8);
                u64 v12 = At<u64>(loc10, 0x28);
                m4 = v10;
                m5 = v11;
                m6 = v12;
            } else {
                m4 = t0;
                m5 = v7;
                m6 = (u64)(u64)(u8*)self + 0x40;
            }
            self->mUnk48 = m4;
            u64 t1 = (u64)(m5 + 0x1400ull);
            self->mUnk58 = t1;
            u64 v13 = At<u64>((void*)m5, 0x1420);
            self->mUnk60 = v13;
            At<u64>((void*)m5, 0x1420) = m6;
            u64 v14 = self->mUnk60;
            At<u64>((void*)v14, 0x18) = m6;
            u64 t2 = (u64)((u8*)m5) + 0x1440ull;
            u32 v15 = (u32)At<u8>((void*)t2, 0x0);
            if (v15 != 0) {
                At<u64>(loc10, 0x0) = m6;
                u64 t3 = (u64)(m5 + 0x1448ull);
                At<u32>(loc10, 0x8) = 0x2;
                Fn_7100B24D54(t3, (loc10 + 0x0));
            } else {
                self->mUnk40 = t1;
                u64 v16 = At<u64>((void*)m5, 0x1410);
                self->mUnk50 = v16;
                At<u64>((void*)m5, 0x1410) = m6;
                u64 v17 = self->mUnk50;
                At<u64>((void*)v17, 0x0) = m6;
            }
        }
    }
    u64 v18 = self->mUnk48;
    u64 m13;
    if (v18 == 0) {
        m13 = v18;
    } else {
        u32 v19 = (u32)self->mUnk1C;
        u32 t4 = (u32)(v19 & 0xF8u);
        u64 v20 = At<u64>((void*)v18, 0x0);
        u32 t5 = (u32)((t4 == 0xD8u) ? 1 : 0);
        u64 v21 = At<u64>((void*)v20, 0x10);
        u64 r3 = ((u64 (*)(u64, void*, u64))v21)(v18, (u8*)self + 0x40, (u64)t5);
        m13 = r3;
    }
    return m13;
}
