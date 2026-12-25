// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj5F66FC {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x40];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u8 mPad68[0x20];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mPad98[0x14];
    u32 mUnkAC;  // 0xAC
    u8 mPadB0[0x38];
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x4];
    u16 mUnk104;  // 0x104
};

u32 Fn_71005F66FC(Obj5F66FC* self, u64 a1, u64 a2) __asm__("Fn_71005F66FC");

// 0x71005F66FC
u32 Fn_71005F66FC(Obj5F66FC* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x58];
    u64 v0 = self->mUnkF0;
    if (v0 != 0) {
        return 0x0;
    } else {
        u32 m11;
        if ((u64)a1 == 0) {
            m11 = 0x0;
        } else {
            u32 m10;
            if ((u64)a2 == 0) {
                m10 = 0x0;
            } else {
                u64 v1 = self->mUnk00;
                u32 v2 = (u32)self->mUnk104;
                At<u64>(loc8, 0x30) = 0x0;
                At<u64>(loc8, 0x10) = 0x0;
                u64 v3 = At<u64>((void*)v1, 0x98);
                u64 r0 = ((u64 (*)(void*, void*, void*, u64, u64, u32))v3)(self, (loc8 + 0x30), (loc8 + 0x10), a1, a2, (u64)v2);
                u64 v4 = At<u64>(loc8, 0x30);
                u64 v5 = At<u64>(loc8, 0x10);
                u32 v6 = (u32)self->mUnk104;
                At<u64>(loc8, 0x0) = 0x0;
                At<u64>(loc8, 0x8) = 0x0;
                u64 t0 = (u64)(((u32)((u32)r0 & 0x1u) != 0) ? v4 : (u64)a1);
                u64 v7 = self->mUnk00;
                u64 t1 = (u64)(((u32)((u32)r0 & 0x1u) != 0) ? v5 : (u64)a2);
                u64 v8 = At<u64>((void*)v7, 0xA0);
                u64 r1 = ((u64 (*)(void*, void*, void*, u64, u64, u32))v8)(self, (loc8 + 0x8), (loc8 + 0x0), t0, t1, (u64)v6);
                u64 v9 = At<u64>(loc8, 0x0);
                u64 v10 = At<u64>(loc8, 0x8);
                u64 t2 = (u64)(((u32)((u32)r1 & 0x1u) != 0) ? v10 : t0);
                u64 t3 = (u64)(((u32)((u32)r1 & 0x1u) != 0) ? v9 : t1);
                u64 v11 = self->mUnk48;
                if (!(v11 != 0)) {
                    u64 v12 = self->mUnk58;
                    if (!(v12 != 0)) {
                        u64 v13 = self->mUnk60;
                        u64 v14 = self->mUnk50;
                        if (!(v13 != v14)) {
                            u64 t4 = (u64)(t3 + t2);
                            self->mUnk88 = t3;
                            self->mUnk90 = t3;
                            self->mUnkAC = 0x1;
                            self->mUnk48 = t2;
                            self->mUnk50 = t4;
                            self->mUnk58 = t2;
                            self->mUnk60 = t4;
                        }
                    }
                }
                u64 v15 = self->mUnk00;
                u64 v16 = At<u64>((void*)v15, 0xB8);
                u64 r2 = ((u64 (*)(void*))v16)(self);
                u64 v17 = self->mUnk00;
                u64 v18 = At<u64>((void*)v17, 0xC0);
                u64 r3 = ((u64 (*)(void*))v18)(self);
                u64 m7;
                if (r3 == 0) {
                    m7 = (u64)(u64)(u8*)self + 0x18;
                } else {
                    u64 v19 = At<u64>((void*)r3, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x70);
                    u64 r4 = ((u64 (*)(u64, void*, u32))v20)(r3, (u8*)self + 0x18, 0x0);
                    m7 = r4;
                }
                u64 m9;
                if (r2 == 0) {
                    m9 = m7;
                } else {
                    u64 v21 = At<u64>((void*)r2, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x70);
                    u64 r5 = ((u64 (*)(u64, u64, u32))v22)(r2, m7, 0x0);
                    m9 = r5;
                }
                self->mUnkE8 = m9;
                self->mUnkF0 = a1;
                self->mUnkF8 = a2;
                m10 = 0x1;
            }
            m11 = m10;
        }
        return m11;
    }
}
