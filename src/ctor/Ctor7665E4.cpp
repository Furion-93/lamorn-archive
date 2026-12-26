// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100C28E3C[] __asm__("g_7100C28E3C");
extern u8 G_71013BE788[] __asm__("g_71013BE788") __attribute__((aligned(8)));
extern u8 kPushStep[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
extern u8 Vtable_71017D2170[] __asm__("g_71017D2170");
Pair2 ParseCodedValues57245C(u64) __asm__("_Z22ParseCodedValues57245CPKc");
f32 exp2f(f32) __asm__("exp2f");

struct Obj7665E4 {
    void* mVtable;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u16 mUnk80;  // 0x80
    u16 mUnk82;  // 0x82
    u8 mPad84[0x28];
    f32 mUnkAC;  // 0xAC
    f32 mUnkB0;  // 0xB0
    f32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
    f32 mUnkBC;  // 0xBC
    u32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x45];
    u8 mUnk111;  // 0x111
    u8 mUnk112;  // 0x112
};

struct Arg1_7665E4 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x20];
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x7];
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
    u8 mPad51[0x7];
    u64 mUnk58;  // 0x58
};

u64 Fn_71007665E4(Obj7665E4* self, Arg1_7665E4* a1) __asm__("Fn_71007665E4");

// 0x71007665E4
u64 Fn_71007665E4(Obj7665E4* self, Arg1_7665E4* a1) {
    alignas(16) u8 frame[0xB0];
    self->mVtable = Vtable_71017BDA60;
    u32 v0 = (u32)a1->mUnk40;
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    self->mUnk08 = (u8)v0;
    At<u64>(frame, 0) = 0;
    At<u64>(frame, 0x8) = 0;
    self->mUnk10 = a1->mUnk48;
    a1->mUnk40 = 0;
    self->mUnk18 = a1->mUnk18;
    self->mUnk1C = (u8)(self->mUnk1C & 0xF8u);
    u32 v4 = (u32)a1->mUnk3C;
    self->mUnk20 = 0;
    self->mUnk1C = (u8)(0xD0u | (v4 << 3));
    self->mUnk28 = (u8)((u32)a1->mUnk50);
    self->mUnk30 = a1->mUnk58;
    a1->mUnk50 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    u8* v7 = (u8*)self->mUnk30;
    self->mVtable = Vtable_71017D2170;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk70 = G_7100C28E3C;
    self->mUnk78 = 0;
    u64 v8 = (u64)(s32)At<u32>(v7, 0x28);
    if ((u32)v8 != 0) {
        u64 l0 = v8;
        u64 l1 = At<u64>(v7, 0x30);
        for (;;) {
            u32 v10 = At<u8>(l1, 0);
            u64 t2 = l0 - 1;
            u32 t3 = 1 << (v10 & 31);
            u64 t5 = ((u64)v10 >> 3) & 0x1Cull;
            u8* t6 = (u8*)((u64)(frame) + t5);
            u32 t7 = t3 | At<u32>(t6, 0);
            u8* t8 = (u8*)((u64)(frame) + t5);
            At<u32>(t8, 0) = t7;
            if (l0 == 1) {
                break;
            }
            l0 = t2;
            l1 = (u64)l1 + 0x1;
        }
    }
    f32 v12 = At<f32>(v7, 0x6C);
    f32 v13 = At<f32>(v7, 0x70);
    f32 v14 = At<f32>(v7, 0x78);
    u64 v15 = At<u64>(v7, 0x38);
    u32 v16 = At<u32>(v7, 0x68);
    u32 v17 = At<u8>(v7, 0x90);
    u32 v18 = At<u32>(v7, 0x74);
    u32 v19 = At<u8>(v7, 0x8F);
    u32 v20 = At<u8>(v7, 0x91);
    Pair2 p0 = ParseCodedValues57245C(v15);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    At<u32>(frame, 0x2C) = v20;
    u64 m11;
    u64 m10;
    if ((u32)r0 < 0xBu) {
        m11 = r0;  // cold
        m10 = y0;  // cold
    } else {
        u32 v21 = At<u32>(v7, 0x7C);
        f32 m8;
        if (((v21 >> 31) & 1) == 0) {
            f32 m6;  // cold
            if ((v21 >> 5) > 0x176u) {  // cold
                m6 = -1.0f;  // cold
            } else {
                f32 t10 = (f32)(s32)v21;  // cold
                m6 = ((200.0f - t10) >= 0.0f) ? 200.0f : t10;  // cold
            }
            m8 = m6;  // cold
        } else {
            m8 = -1.0f;
        }
        u64 t14 = (u64)(8 | ((u64)__builtin_bit_cast(u32, m8) << 32));
        u64 t15 = (u64)(((m8 > 0.0f) ? !(m8 == -1.0f) : 0) ? t14 : 0xFFFFFFFFull);
        m11 = t15;
        m10 = 0;
    }
    Pair2 p1 = ParseCodedValues57245C(At<u64>(v7, 0x50));
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    f32 v23 = At<f32>(v7, 0x88);
    f32 v24 = At<f32>(kPushStep, 0);
    f32 v25 = At<f32>(v7, 0x80);
    f32 v26 = At<f32>(v7, 0x84);
    f32 t16 = (f32)__builtin_bit_cast(s32, v23);
    f32 m12;
    u64 m15;
    if (__builtin_fabsf(t16) < v24) {
        m12 = 1.0f;  // cold
        m15 = r1;  // cold
    } else {
        f32 r2 = exp2f(t16 * At<f32>(G_71013BE788, 0));
        m12 = r2;
        m15 = 0;
    }
    self->mUnk82 = (u16)v18;
    At<u64>(self, 0x84) = 0xFFFFFFFFFFFFFFFF;
    u64 v28 = At<u64>(frame, 0);
    u64 v29 = At<u64>(frame, 0x8);
    self->mUnkAC = v12;
    self->mUnkB0 = v13;
    self->mUnkC0 = 0;
    self->mUnkC8 = FloatBits(1.0f);
    self->mUnkB4 = v14;
    self->mUnkB8 = v25;
    At<u64>(self, 0x94) = v29;
    u64 v30 = At<u64>(frame, 0x10);
    u64 v31 = At<u64>(frame, 0x18);
    At<u64>(self, 0x8C) = v28;
    u32 t19 = v16 == 0;
    self->mUnkBC = v26;
    At<u64>(self, 0xA4) = v31;
    u32 v32 = At<u32>(frame, 0x2C);
    At<u64>(self, 0x9C) = v30;
    u32 t23 = (t19 | ((v17 != 0) << 1)) | ((v19 != 0) << 2);
    self->mUnkC4 = m12;
    At<u64>(self, 0xCC) = m11;
    At<u64>(self, 0xD4) = m10;
    At<u64>(self, 0xDC) = r1;
    At<u64>(self, 0xE4) = y1;
    self->mUnk80 = (u16)(t23 | ((v32 != 0) << 3));
    At<u64>(self, 0xEC) = 0;
    u8* v33 = (u8*)self->mUnk30;
    At<u64>(self, 0x109) = 0;
    At<u64>(self, 0xF4) = 0;
    At<u64>(self, 0xFC) = 0;
    At<u64>(self, 0x104) = 0;
    u32 v34 = At<u8>(v33, 0x8C);
    self->mUnk112 = 0;
    self->mUnk111 = (u8)v34;
    return m15;
}
