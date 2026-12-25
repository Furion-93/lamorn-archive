// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
void Fn_7100AFBCA8(u64, void*) __asm__("Fn_7100AFBCA8");

struct ObjC35F08 {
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
    u8 mPad68[0x20];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x54];
    u8 mUnkE4;  // 0xE4
    u8 mPadE5[0x3];
    u8 mUnkE8;  // 0xE8
};

u64 InitC35F08(ObjC35F08* self);

// 0x7100C35F08
u64 InitC35F08(ObjC35F08* self) {
    alignas(8) u8 loc8[0x18];
    alignas(16) u8 loc20[0x10];
    u64 v0 = self->mUnk20;
    u32 v1 = (u32)self->mUnk1C;
    u64 v2 = self->mUnk48;
    u64 v3 = At<u64>((void*)v0, 0x90);
    u64 t0 = (u64)(v3 + 0x12C0ull);
    if (v2 == t0) {
        u32 t1 = (u32)(v1 & 0xF8u);
        u64 v4 = At<u64>((void*)t0, 0x0);
        u32 t2 = (u32)((t1 == 0xD8u) ? 1 : 0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        ((void (*)(u64, void*, u64))v5)(t0, (u8*)self + 0x40, (u64)t2);
    } else {
        u64 m3;
        u64 m1;
        u32 m2;
        if (v2 != 0) {
            u64 v6 = At<u64>((void*)v2, 0x0);
            At<void*>(loc8, 0x10) = (u8*)self + 0x40;
            At<u32>(loc8, 0xC) = v1;
            u64 v7 = At<u64>((void*)v6, 0x8);
            At<u64>(loc8, 0x0) = v3;
            ((void (*)(u64, void*))v7)(v2, (u8*)self + 0x40);
            u64 v8 = At<u64>(loc8, 0x0);
            u32 v9 = At<u32>(loc8, 0xC);
            u64 v10 = At<u64>(loc8, 0x10);
            m3 = v8;
            m1 = v10;
            m2 = v9;
        } else {
            m3 = v3;
            m1 = (u64)(u64)(u8*)self + 0x40;
            m2 = v1;
        }
        self->mUnk48 = t0;
        u64 t3 = (u64)(m3 + 0x1300ull);
        self->mUnk58 = t3;
        u64 v11 = At<u64>((void*)m3, 0x1320);
        self->mUnk60 = v11;
        At<u64>((void*)m3, 0x1320) = m1;
        u64 v12 = self->mUnk60;
        At<u64>((void*)v12, 0x18) = m1;
        u64 t4 = (u64)((u8*)m3) + 0x1340ull;
        u32 v13 = (u32)At<u8>((void*)t4, 0x0);
        u32 m7;
        u64 m5;
        if (v13 != 0) {
            At<u64>(loc20, 0x0) = m1;
            u64 t5 = (u64)(m3 + 0x1348ull);
            At<u64>(loc8, 0x10) = m1;
            At<u32>(loc20, 0x8) = 0x2;
            Fn_7100AFBCA8(t5, (loc20 + 0x0));
            u64 v14 = At<u64>(loc8, 0x10);
            m7 = m2;
            m5 = v14;
        } else {
            self->mUnk40 = t3;
            u64 v15 = At<u64>((void*)m3, 0x1310);
            self->mUnk50 = v15;
            At<u64>((void*)m3, 0x1310) = m1;
            u64 v16 = self->mUnk50;
            At<u64>((void*)v16, 0x0) = m1;
            m7 = m2;
            m5 = m1;
        }
        u64 v17 = self->mUnk48;
        if (!(v17 == 0)) {
            u32 t6 = (u32)(m7 & 0xF8u);
            u64 v18 = At<u64>((void*)v17, 0x0);
            u32 t7 = (u32)((t6 == 0xD8u) ? 1 : 0);
            u64 v19 = At<u64>((void*)v18, 0x10);
            ((void (*)(u64, u64, u64))v19)(v17, m5, (u64)t7);
        }
    }
    u64 v20 = self->mUnk20;
    u64 v21 = At<u64>((void*)v20, 0x90);
    Fn_71001C2404((u8*)v21 + 0x2C0, (u8*)self + 0x80);
    u64 v22 = self->mUnk30;
    u32 v23 = (u32)At<u8>((void*)v22, 0xC);
    u32 m14;
    if (v23 != 0) {
        u32 v24 = (u32)self->mUnkE4;
        u32 m13;
        if (((v24 >> 6) & 1) != 0) {
            m13 = 0x1;
        } else {
            u32 v25 = (u32)self->mUnkE8;
            u32 t8 = (u32)((v25 != 0x0u) ? 1 : 0);
            m13 = t8;
        }
        m14 = m13;
    } else {
        m14 = v23;
    }
    u32 v26 = (u32)self->mUnk1C;
    u32 t9 = (u32)(v26 & 0xF8u);
    u32 m15;
    if (t9 == 0xD8u) {
        u32 v27 = At<u32>((void*)v22, 0x2D8);
        u32 t10 = (u32)((v27 == 0x0u) ? m14 : 0x0u + 1);
        m15 = t10;
    } else {
        m15 = 0x0;
    }
    u64 v28 = self->mUnk88;
    u64 m17;
    if (v28 == 0) {
        m17 = v28;
    } else {
        u64 v29 = At<u64>((void*)v28, 0x0);
        u64 v30 = At<u64>((void*)v29, 0x10);
        u64 r5 = ((u64 (*)(u64, void*, u64))v30)(v28, (u8*)self + 0x80, (u64)m15);
        m17 = r5;
    }
    return m17;
}
