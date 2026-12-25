// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
void Fn_7100AFBCA8(u64, void*) __asm__("Fn_7100AFBCA8");

struct Obj132C290 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
};

u64 Init132C290(Obj132C290* self);

// 0x710132C290
u64 Init132C290(Obj132C290* self) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x40];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 v1 = self->mUnk20;
    u64 v2 = At<u64>((void*)v1, 0x90);
    Fn_71001C2404((u8*)v2 + 0x2C0, (u8*)self + 0x40);
    u64 v3 = self->mUnk48;
    if (!(v3 == 0)) {
        u64 v4 = At<u64>((void*)v3, 0x0);
        u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        ((void (*)(u64, void*, u64))v5)(v3, (u8*)self + 0x40, (u64)t1);
    }
    u64 v6 = self->mUnk20;
    u64 v7 = At<u64>((void*)v6, 0x90);
    u64 t2 = (u64)(v7 + 0x12C0ull);
    u64 v8 = self->mUnk88;
    u64 m9;
    if (v8 == t2) {
        u64 v9 = At<u64>((void*)t2, 0x0);
        u32 t3 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        u64 r2 = ((u64 (*)(u64, void*, u64))v10)(t2, (u8*)self + 0x80, (u64)t3);
        m9 = r2;
    } else {
        u64 m2;
        u64 m4;
        if (v8 != 0) {
            u64 v11 = At<u64>((void*)v8, 0x0);
            At<u64>(loc10, 0x28) = t2;
            At<u64>(loc8, 0x0) = v7;
            u64 v12 = At<u64>((void*)v11, 0x8);
            ((void (*)(u64, void*))v12)(v8, (u8*)self + 0x80);
            u64 v13 = At<u64>(loc8, 0x0);
            u64 v14 = At<u64>(loc10, 0x28);
            m2 = v14;
            m4 = v13;
        } else {
            m2 = t2;
            m4 = v7;
        }
        self->mUnk88 = m2;
        u64 t4 = (u64)(m4 + 0x1300ull);
        self->mUnk98 = t4;
        u64 v15 = At<u64>((void*)m4, 0x1320);
        self->mUnkA0 = v15;
        At<void*>((void*)m4, 0x1320) = (u8*)self + 0x80;
        u64 v16 = self->mUnkA0;
        At<void*>((void*)v16, 0x18) = (u8*)self + 0x80;
        u64 t5 = (u64)((u8*)m4) + 0x1340ull;
        u32 v17 = (u32)At<u8>((void*)t5, 0x0);
        if (v17 != 0) {
            At<void*>(loc10, 0x0) = (u8*)self + 0x80;
            u64 t6 = (u64)(m4 + 0x1348ull);
            At<u32>(loc10, 0x8) = 0x2;
            Fn_7100AFBCA8(t6, (loc10 + 0x0));
        } else {
            self->mUnk80 = t4;
            u64 v18 = At<u64>((void*)m4, 0x1310);
            self->mUnk90 = v18;
            At<void*>((void*)m4, 0x1310) = (u8*)self + 0x80;
            u64 v19 = self->mUnk90;
            At<void*>((void*)v19, 0x0) = (u8*)self + 0x80;
        }
        u64 v20 = self->mUnk88;
        u64 m7;
        if (v20 == 0) {
            m7 = v20;
        } else {
            u64 v21 = At<u64>((void*)v20, 0x0);
            u32 t7 = (u32)((t0 == 0xD8u) ? 1 : 0);
            u64 v22 = At<u64>((void*)v21, 0x10);
            u64 r5 = ((u64 (*)(u64, void*, u64))v22)(v20, (u8*)self + 0x80, (u64)t7);
            m7 = r5;
        }
        m9 = m7;
    }
    return m9;
}
