// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CB29C[] __asm__("g_71013CB29C") __attribute__((aligned(4)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Floats4f Fn_7100248D1C(void*, void*, void*, void*, f32, f32, f32, f32) __asm__("_ZN10SmallArrayIjLi32EE6InsertEPKjS2_S2_");
u64 Fn_71002490A4(void*, void*, u64, u64, f32, f32, f32, f32) __asm__("_ZN10SmallArrayIbLi32EE6InsertEPKbS2_S2_");
Floats4f Fn_memset(void*, int, u64) __asm__("memset");

struct Obj85613C {
    u8 mData[1];
};

struct Ret85613C {
    u16 mUnk00;  // 0x00
    u8 mPad2[0x1A];
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
    u8 mPad25[0x3];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x84];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    void* mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mUnkCC;  // 0xCC
    u8 mPadCD[0x3];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x24];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    void* mUnk108;  // 0x108
    u8 mPad110[0x8];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u32 mUnk138;  // 0x138
    u8 mPad13C[0xC];
};

Ret85613C Fn_710085613C(Obj85613C* self) __asm__("Fn_710085613C");

// 0x710085613C
Ret85613C Fn_710085613C(Obj85613C* self) {
    alignas(8) u8 loc8[0x108];
    Ret85613C ret;
    Floats4f r0 = Fn_memset((loc8 + 0x0), 0x0, 0xF8);
    At<void*>(loc8, 0xE8) = (loc8 + 0xB4);
    At<void*>(loc8, 0xA0) = (loc8 + 0xC);
    At<u64>(&ret, 0x4) = 0xFFFFFFFF;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB29C, 0);
    ret.mUnk20 = 0x0;
    At<u64>(loc8, 0xD8) = 0x0;
    At<u64>(loc8, 0xE0) = 0x0;
    At<u64>(&ret, 0xC) = v0;
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    ret.mUnk00 = 0x0;
    At<u64>(&ret, 0x14) = v1;
    ret.mUnk24 = 0x0;
    ret.mUnk28 = 0x0;
    ret.mUnkC0 = (u8*)&ret + 0x2C;
    ret.mUnk1C = v2;
    At<u64>(loc8, 0xF8) = 0x0;
    At<u64>(loc8, 0x100) = 0x0;
    ret.mUnkB0 = 0x0;
    ret.mUnkB8 = 0x0;
    Floats4f r1 = Fn_7100248D1C((u8*)&ret + 0x20, (u8*)&ret + 0x2C, (loc8 + 0xC), (loc8 + 0xC), r0.f0, r0.f1, r0.f2, r0.f3);
    u64 v3 = At<u64>(loc8, 0xE8);
    u64 v4 = (u64)(s32)At<u32>(loc8, 0xA8);
    u64 t0 = (u64)(v3 + v4);
    ret.mUnkC8 = 0x0;
    ret.mUnkCC = 0x0;
    ret.mUnkD0 = 0x0;
    ret.mUnkF8 = 0x0;
    ret.mUnk100 = 0x0;
    ret.mUnk108 = (u8*)&ret + 0xD4;
    u64 r2 = Fn_71002490A4((u8*)&ret + 0xC8, (u8*)&ret + 0xD4, v3, t0, r1.f0, r1.f1, r1.f2, r1.f3);
    u64 v5 = At<u64>(loc8, 0xF8);
    u64 v6 = At<u64>(loc8, 0x100);
    u64 v7 = At<u64>(loc8, 0xE0);
    ret.mUnk118 = v5;
    ret.mUnk120 = v6;
    u32 v8 = At<u32>(G_71013CB294, 0x10);
    u64 v9 = At<u64>(G_71013CB294, 0);
    u64 v10 = At<u64>(G_71013CB29C, 0);
    ret.mUnk138 = v8;
    ret.mUnk128 = v9;
    ret.mUnk130 = v10;
    At<u64>(&ret, 0x13C) = 0xFFFFFFFFFFFFFFFF;
    u64 m14;
    if (v7 != 0) {
        u64 v11 = At<u64>(G_710182C348, 0x10);  // cold
        u64 v12 = At<u64>(G_710182C348, 0);  // cold
        u64 t1 = (u64)(v7 - v12);  // cold
        u64 t2 = (u64)(t1 >> 17);  // cold
        u64 t3 = (u64)(t2 & 0x7FFFFFFFFFF8ull);  // cold
        u64 v13 = At<u64>((u8*)v11 + (u64)t3, 0x0);  // cold
        u64 v14 = At<u64>(G_710182C368, 0);  // cold
        u64 t5 = (u64)((v13 == 0x0ull) ? v14 : v13);  // cold
        u64 m4;  // cold
        if (t5 == 0) {  // cold
            m4 = t5;  // cold
        } else {
            u64 v15 = At<u64>((void*)t5, 0x0);  // cold
            u64 v16 = At<u64>((void*)v15, 0x30);  // cold
            u64 r3 = ((u64 (*)(u64, u64))v16)(t5, v7);  // cold
            m4 = r3;  // cold
        }
        m14 = m4;  // cold
    } else {
        m14 = r2;
    }
    u64 v17 = At<u64>(loc8, 0x98);
    u64 m34;
    if (v17 != 0) {
        u64 v18 = At<u64>(G_710182C348, 0x10);  // cold
        u64 v19 = At<u64>(G_710182C348, 0);  // cold
        u64 t6 = (u64)(v17 - v19);  // cold
        u64 t7 = (u64)(t6 >> 17);  // cold
        u64 t8 = (u64)(t7 & 0x7FFFFFFFFFF8ull);  // cold
        u64 v20 = At<u64>((u8*)v18 + (u64)t8, 0x0);  // cold
        u64 v21 = At<u64>(G_710182C368, 0);  // cold
        u64 t10 = (u64)((v20 == 0x0ull) ? v21 : v20);  // cold
        u64 m24;  // cold
        if (t10 == 0) {  // cold
            m24 = t10;  // cold
        } else {
            u64 v22 = At<u64>((void*)t10, 0x0);  // cold
            u64 v23 = At<u64>((void*)v22, 0x30);  // cold
            u64 r4 = ((u64 (*)(u64, u64))v23)(t10, v17);  // cold
            m24 = r4;  // cold
        }
        m34 = m24;  // cold
    } else {
        m34 = m14;
    }
    return ret;
}
