// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_7100248D1C(void*, void*, u64, u64) __asm__("_ZN10SmallArrayIjLi32EE6InsertEPKjS2_S2_");
void Fn_71002490A4(void*, void*, u64, u64) __asm__("_ZN10SmallArrayIbLi32EE6InsertEPKbS2_S2_");
void _ZN10DamageInfoC2Ev(void*) __asm__("_ZN10DamageInfoC2Ev");
void _ZN10DamageInfoaSEOS_(void*, void*) __asm__("_ZN10DamageInfoaSEOS_");
void _ZN10DamageInfoC2EiiRK13DamageAmountsRK15GameVariableRefS5_(void*, u64, u64, void*, void*, void*) __asm__("_ZN10DamageInfoC2EiiRK13DamageAmountsRK15GameVariableRefS5_");
void Fn_b5_Object301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");

struct Obj879498 {
    u8 mPad0[0x2C];
    f32 mUnk2C;  // 0x2C
    u32 mUnk30;  // 0x30
    u8 mPad34[0x9C];
    u64 mUnkD0;  // 0xD0
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x3C];
    u64 mUnk118;  // 0x118
    u8 mPad120[0x8];
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u8 mPad138[0x14];
    u32 mUnk14C;  // 0x14C
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u32 mUnk160;  // 0x160
};

struct Ret879498 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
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
    u64 mUnk138;  // 0x138
    u32 mUnk140;  // 0x140
    u8 mPad144[0x4];
};

Ret879498 Fn_7100879498(Obj879498* self, u64 a1) __asm__("Fn_7100879498");

// 0x7100879498
Ret879498 Fn_7100879498(Obj879498* self, u64 a1) {
    alignas(16) u8 frame[0x950];
    Ret879498 ret;
    _ZN10DamageInfoC2Ev((frame + 0x4A8));
    if ((((u32)a1 >> 0) & 1) != 0) {
        _ZN10DamageInfoC2EiiRK13DamageAmountsRK15GameVariableRefS5_((frame + 0x0), 0x5, 0x0, self, (u8*)self + 0x13C, (u8*)self + 0x150);  // cold
    } else {
        u64 v0 = self->mUnkD0;
        u64 v1 = At<u64>(self, 0x13C);
        u64 v2 = At<u64>(self, 0x144);
        At<void*>(frame, 0x78) = (frame + 0x58);
        f32 v3 = self->mUnk2C;
        At<u64>(frame, 0x84) = 0x5;
        u32 v4 = self->mUnk14C;
        At<u32>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x8C) = v1;
        u64 v5 = (u64)(s32)self->mUnk30;
        At<u8>(frame, 0x44) = 0x0;
        At<u64>(frame, 0x0) = 0x0;
        At<u64>(frame, 0x8) = 0x0;
        u64 t0 = (u64)(v0 + (v5 << 2));
        At<u32>(frame, 0x48) = 0x0;
        At<u8>(frame, 0x4C) = 0x0;
        At<u32>(frame, 0x50) = 0x0;
        At<u16>(frame, 0x80) = 0x0;
        At<u64>(frame, 0x94) = v2;
        At<u32>(frame, 0x9C) = v4;
        At<u32>(frame, 0xA0) = 0x0;
        At<u8>(frame, 0xA4) = 0x0;
        At<u32>(frame, 0xA8) = 0x0;
        At<void*>(frame, 0x140) = (frame + 0xAC);
        At<u64>(frame, 0x68) = 0x0;
        At<u64>(frame, 0x70) = 0x0;
        At<u64>(frame, 0x130) = 0x0;
        At<u64>(frame, 0x138) = 0x0;
        Fn_7100248D1C((frame + 0xA0), (frame + 0xAC), v0, t0);
        u64 v6 = self->mUnk118;
        u64 v7 = (u64)(s32)self->mUnkD8;
        At<u32>(frame, 0x148) = 0x0;
        At<u8>(frame, 0x14C) = 0x0;
        At<u32>(frame, 0x150) = 0x0;
        u64 t1 = (u64)(v6 + v7);
        At<void*>(frame, 0x188) = (frame + 0x154);
        At<u64>(frame, 0x178) = 0x0;
        At<u64>(frame, 0x180) = 0x0;
        Fn_71002490A4((frame + 0x148), (frame + 0x154), v6, t1);
        u64 v8 = self->mUnk128;
        u64 v9 = self->mUnk130;
        At<u8>(frame, 0x3C0) = 0x0;
        At<u64>(frame, 0x3C8) = 0x0;
        At<u64>(frame, 0x3D0) = 0x0;
        At<f32>(frame, 0x3DC) = v3;
        At<u64>(frame, 0x3E0) = 0x0;
        At<u8>(frame, 0x430) = 0x0;
        At<u8>(frame, 0x438) = 0x0;
        At<u64>(frame, 0x440) = 0x0;
        At<u64>(frame, 0x198) = v8;
        At<u64>(frame, 0x1A0) = v9;
        u64 v10 = self->mUnk150;
        u64 v11 = self->mUnk158;
        At<u64>(frame, 0x1A8) = v10;
        At<u64>(frame, 0x1B0) = v11;
        u32 v12 = self->mUnk160;
        At<u32>(frame, 0x1B8) = v12;
        At<u64>(frame, 0x1BC) = 0x2;
        At<u32>(frame, 0x3D8) = 0x3F800000;
        At<u64>(frame, 0x3E8) = 0x3F800000;
        At<u64>(frame, 0x3F0) = 0x100000000;
        At<u64>(frame, 0x3F8) = 0xFFFFFFFFFFFFFFFF;
        At<void*>(frame, 0x448) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        At<u64>(frame, 0x450) = 0x0;
        At<void*>(frame, 0x458) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        f32 v13 = At<f32>(frame, 0x3DC);
        At<u64>(frame, 0x4) = 0x0;
        At<u8>(frame, 0x460) = 0x1;
        At<u64>(frame, 0xC) = 0x0;
        At<u32>(frame, 0x461) = 0x0;
        At<u32>(frame, 0x464) = 0x0;
        At<f32>(frame, 0x0) = v13;
    }
    _ZN10DamageInfoaSEOS_((frame + 0x4A8), (frame + 0x0));
    Fn_b5_Object301C94((frame + 0x0));
    u64 v14 = At<u64>(frame, 0x528);
    u64 v15 = At<u64>(frame, 0x530);
    ret.mUnk24 = 0x0;
    ret.mUnk28 = 0x0;
    u64 v16 = At<u64>(frame, 0x5E8);
    ret.mUnkB0 = 0x0;
    ret.mUnkB8 = 0x0;
    ret.mUnk20 = 0x0;
    ret.mUnkC0 = (u8*)&ret + 0x2C;
    ret.mUnk00 = v14;
    ret.mUnk08 = v15;
    u64 v17 = At<u64>(frame, 0x538);
    u64 v18 = At<u64>(frame, 0x540);
    ret.mUnk10 = v17;
    ret.mUnk18 = v18;
    u64 v19 = (u64)(s32)At<u32>(frame, 0x548);
    u64 t10 = (u64)(v16 + (v19 << 2));
    Fn_7100248D1C((u8*)&ret + 0x20, (u8*)&ret + 0x2C, v16, t10);
    u64 v20 = At<u64>(frame, 0x630);
    u64 v21 = (u64)(s32)At<u32>(frame, 0x5F0);
    u64 t11 = (u64)(v20 + v21);
    ret.mUnkC8 = 0x0;
    ret.mUnkCC = 0x0;
    ret.mUnkD0 = 0x0;
    ret.mUnkF8 = 0x0;
    ret.mUnk100 = 0x0;
    ret.mUnk108 = (u8*)&ret + 0xD4;
    Fn_71002490A4((u8*)&ret + 0xC8, (u8*)&ret + 0xD4, v20, t11);
    u64 v22 = At<u64>(frame, 0x640);
    u64 v23 = At<u64>(frame, 0x648);
    ret.mUnk118 = v22;
    ret.mUnk120 = v23;
    u64 v24 = At<u64>(frame, 0x650);
    u64 v25 = At<u64>(frame, 0x658);
    u64 v26 = At<u64>(frame, 0x660);
    ret.mUnk138 = v26;
    ret.mUnk128 = v24;
    ret.mUnk130 = v25;
    u32 v27 = At<u32>(frame, 0x668);
    ret.mUnk140 = v27;
    Fn_b5_Object301C94((frame + 0x4A8));
    return ret;
}
