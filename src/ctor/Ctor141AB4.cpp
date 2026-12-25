// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
void Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
void Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadProps14210C(void*, void*, void*) __asm__("_Z15ReadProps14210CP11Props14210CR12CInputStream");

struct Obj141AB4 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u16 mUnk14;  // 0x14
    u8 mUnk16;  // 0x16
    u8 mPad17[0x51];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x10];
    u32 mUnk8C;  // 0x8C
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x10];
    u32 mUnkB4;  // 0xB4
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x10];
    u32 mUnkDC;  // 0xDC
    u8 mUnkE0;  // 0xE0
};

void Init141AB4(Obj141AB4* self, u8* a1);

// 0x7100141AB4
void Init141AB4(Obj141AB4* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    Fn_7100144F8C(self, a1);
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc8, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc8, 0x0);  // cold
        m6 = v1;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 m7;
    if (v6 == 0) {
        u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));  // cold
        m7 = t1;  // cold
    } else {
        m7 = m6;
    }
    self->mUnk10 = m7;
    u32 v7 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc8, 0x0) = 0x0;
    u32 m14;
    if (v7 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);  // cold
        u32 v8 = (u32)At<u16>(loc8, 0x0);  // cold
        m14 = v8;  // cold
    } else {
        u64 v9 = At<u64>(a1, 0x20);
        u64 v10 = At<u64>(a1, 0x8);
        u64 t2 = (u64)((u8*)v9) + v10;
        u32 v11 = (u32)At<u16>((void*)t2, 0x0);
        At<void*>(a1, 0x8) = (u8*)v10 + 0x2;
        u64 v12 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v12 + 0x2;
        m14 = v11;
    }
    u32 v13 = At<u32>(a1, 0x38);
    u32 m15;
    if (v13 == 0) {
        u32 t3 = (u32)(u32)(((m14 >> 8) & 0x00FF00FF) | ((m14 & 0x00FF00FF) << 8));  // cold
        m15 = t3;  // cold
    } else {
        m15 = m14;
    }
    self->mUnk14 = (u16)m15;
    u32 v14 = (u32)At<u8>(a1, 0x29);
    At<u8>(loc8, 0x0) = 0x0;
    u32 m22;
    if (v14 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);  // cold
        u32 v15 = (u32)At<u8>(loc8, 0x0);  // cold
        m22 = v15;  // cold
    } else {
        u64 v16 = At<u64>(a1, 0x20);
        u64 v17 = At<u64>(a1, 0x8);
        u64 t4 = (u64)((u8*)v16) + v17;
        u32 v18 = (u32)At<u8>((void*)t4, 0x0);
        At<void*>(a1, 0x8) = (u8*)v17 + 0x1;
        u64 v19 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v19 + 0x1;
        m22 = v18;
    }
    u32 t5 = (u32)((m22 != 0x0u) ? 1 : 0);
    self->mUnk16 = (u8)t5;
    Fn_7100144F8C((u8*)self + 0x18, a1);
    Fn_7100144F8C((u8*)self + 0x28, a1);
    Fn_7100144F8C((u8*)self + 0x38, a1);
    Fn_7100144F8C((u8*)self + 0x48, a1);
    Fn_7100144F8C((u8*)self + 0x58, a1);
    At<u64>(loc8, 0x0) = 0x0;
    u64 v20 = At<u64>(G_71013CB294, 0);
    u64 v21 = At<u64>(G_71013CB294, 0x8);
    u64 v22 = At<u64>(G_71013CB294, 0);
    u32 v23 = At<u32>(G_71013CB294, 0x10);
    At<u64>(loc8, 0x8) = 0x0;
    At<u64>(loc8, 0x10) = 0x0;
    self->mUnk68 = v20;
    self->mUnk70 = v21;
    At<u64>(self, 0x7C) = v20;
    At<u64>(self, 0xA4) = v20;
    self->mUnk78 = v23;
    At<u64>(self, 0x84) = v21;
    self->mUnk8C = v23;
    self->mUnkA0 = v23;
    self->mUnkB4 = v23;
    At<u64>(self, 0xAC) = v21;
    self->mUnkC8 = v23;
    At<u64>(self, 0xCC) = v22;
    self->mUnkE0 = 0x0;
    self->mUnk90 = v20;
    self->mUnk98 = v21;
    self->mUnkB8 = v20;
    self->mUnkC0 = v21;
    u64 v24 = At<u64>(G_71013CB294, 0x8);
    u32 v25 = At<u32>(G_71013CB294, 0x10);
    At<u64>(self, 0xD4) = v24;
    self->mUnkDC = v25;
    Fn_ReadProps14210C((u8*)self + 0x68, a1, (loc8 + 0x0));
}
